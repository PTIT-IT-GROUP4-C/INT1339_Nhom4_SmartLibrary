#include "AbstractMember.h"
#include "StudentMember.h"
#include "FacultyMember.h"
#include "MemberManager.h"
#include <algorithm>
#include <cctype>
#include <cstddef>
#include <iomanip>
#include <iostream>

// Phan 2: cai dat AbstractMember, StudentMember, FacultyMember va MemberManager.

namespace {

std::string toLowerCopy(const std::string& text) {
    std::string lowered = text;
    std::transform(lowered.begin(), lowered.end(), lowered.begin(),
                   [](unsigned char ch) { return static_cast<char>(std::tolower(ch)); });
    return lowered;
}

}  // namespace

// ----- AbstractMember -----
AbstractMember::AbstractMember() : id(""), name(""), email(""), borrowedCount(0) {}

AbstractMember::AbstractMember(const std::string& id, const std::string& name, const std::string& email)
    : id(id), name(name), email(email), borrowedCount(0) {}

AbstractMember::~AbstractMember() {}

void AbstractMember::displayCommonInfo() const {
    std::ios_base::fmtflags oldFlags = std::cout.flags();
    std::streamsize oldPrecision = std::cout.precision();

    std::cout << "  [" << getType() << "] " << id << " - " << name << std::endl;
    std::cout << "    Email       : " << email << std::endl;
    std::cout << "    Dang muon   : " << borrowedCount << "/" << getBorrowLimit() << " tai lieu";
    if (!canBorrowMore()) {
        std::cout << " (da dat gioi han)";
    }
    std::cout << std::endl;
    std::cout << "    Han muon    : " << getLoanDurationDays() << " ngay" << std::endl;
    std::cout << "    Muc phat    : " << std::fixed << std::setprecision(0)
              << getFineRatePerDay() << " VND/ngay tre" << std::endl;

    std::cout.flags(oldFlags);
    std::cout.precision(oldPrecision);
}

int AbstractMember::getLoanDurationDays() const {
    return 14;
}

std::string AbstractMember::getId() const { return id; }
std::string AbstractMember::getName() const { return name; }
std::string AbstractMember::getEmail() const { return email; }
int AbstractMember::getBorrowedCount() const { return borrowedCount; }

void AbstractMember::setName(const std::string& name) {
    if (!name.empty()) {
        this->name = name;
    }
}

void AbstractMember::setEmail(const std::string& email) {
    if (!email.empty()) {
        this->email = email;
    }
}

void AbstractMember::setBorrowedCount(int count) {
    if (count < 0) {
        return;
    }
    int limit = getBorrowLimit();
    if (count > limit) {
        borrowedCount = limit;
    } else {
        borrowedCount = count;
    }
}

bool AbstractMember::canBorrowMore() const {
    return borrowedCount < getBorrowLimit();
}

void AbstractMember::increaseBorrowed() {
    if (canBorrowMore()) {
        borrowedCount++;
    }
}

void AbstractMember::decreaseBorrowed() {
    if (borrowedCount > 0) {
        borrowedCount--;
    }
}

// ----- StudentMember -----
StudentMember::StudentMember() : AbstractMember(), className("") {}

StudentMember::StudentMember(const std::string& id, const std::string& name, const std::string& email,
                             const std::string& className)
    : AbstractMember(id, name, email), className(className) {}

std::string StudentMember::getType() const {
    return "Student";
}

int StudentMember::getBorrowLimit() const {
    return 3;
}

double StudentMember::getFineRatePerDay() const {
    return 2000.0;
}

int StudentMember::getLoanDurationDays() const {
    return 14;
}

void StudentMember::display() const {
    displayCommonInfo();
    std::cout << "    Lop         : " << className << std::endl;
}

std::string StudentMember::getClassName() const { return className; }

void StudentMember::setClassName(const std::string& className) {
    if (!className.empty()) {
        this->className = className;
    }
}

// ----- FacultyMember -----
FacultyMember::FacultyMember() : AbstractMember(), department("") {}

FacultyMember::FacultyMember(const std::string& id, const std::string& name, const std::string& email,
                             const std::string& department)
    : AbstractMember(id, name, email), department(department) {}

std::string FacultyMember::getType() const {
    return "Faculty";
}

int FacultyMember::getBorrowLimit() const {
    return 10;
}

double FacultyMember::getFineRatePerDay() const {
    return 5000.0;
}

int FacultyMember::getLoanDurationDays() const {
    return 30;
}

void FacultyMember::display() const {
    displayCommonInfo();
    std::cout << "    Khoa/Bo mon : " << department << std::endl;
}

std::string FacultyMember::getDepartment() const { return department; }

void FacultyMember::setDepartment(const std::string& department) {
    if (!department.empty()) {
        this->department = department;
    }
}

// ----- MemberManager -----
MemberManager::MemberManager() {}

MemberManager::~MemberManager() {
    clear();
}

void MemberManager::addMember(AbstractMember* member) {
    if (member == nullptr) {
        return;
    }
    if (member->getId().empty()) {
        std::cout << "Ma thanh vien khong duoc de trong, khong them." << std::endl;
        delete member;
        return;
    }
    if (findById(member->getId()) != nullptr) {
        std::cout << "Ma thanh vien " << member->getId() << " da ton tai, khong them." << std::endl;
        delete member;
        return;
    }
    members.push_back(member);
}

bool MemberManager::removeMember(const std::string& id) {
    for (std::size_t i = 0; i < members.size(); i++) {
        if (members[i] != nullptr && members[i]->getId() == id) {
            if (members[i]->getBorrowedCount() > 0) {
                std::cout << "Thanh vien " << id << " dang muon tai lieu, khong the xoa." << std::endl;
                return false;
            }
            delete members[i];
            members.erase(members.begin() + static_cast<std::ptrdiff_t>(i));
            return true;
        }
    }
    std::cout << "Khong tim thay thanh vien co ma " << id << "." << std::endl;
    return false;
}

AbstractMember* MemberManager::findById(const std::string& id) const {
    std::vector<AbstractMember*>::const_iterator it = std::find_if(
        members.begin(), members.end(),
        [&id](const AbstractMember* member) {
            return member != nullptr && member->getId() == id;
        });
    return (it != members.end()) ? *it : nullptr;
}

std::vector<AbstractMember*> MemberManager::findByName(const std::string& keyword) const {
    std::vector<AbstractMember*> results;
    if (keyword.empty()) {
        return results;
    }
    std::string lowerKeyword = toLowerCopy(keyword);
    for (std::size_t i = 0; i < members.size(); i++) {
        if (members[i] != nullptr &&
            toLowerCopy(members[i]->getName()).find(lowerKeyword) != std::string::npos) {
            results.push_back(members[i]);
        }
    }
    return results;
}

void MemberManager::displayAll() const {
    if (members.empty()) {
        std::cout << "Thu vien chua co thanh vien nao." << std::endl;
        return;
    }
    std::cout << "----- DANH SACH THANH VIEN (" << members.size() << ") -----" << std::endl;
    // Goi display() qua con tro lop cha: moi loai thanh vien tu in thong tin rieng (da hinh)
    for (std::size_t i = 0; i < members.size(); i++) {
        members[i]->display();
        std::cout << std::endl;
    }
    std::cout << "Thong ke: Student = " << countByType("Student")
              << ", Faculty = " << countByType("Faculty") << std::endl;
}

int MemberManager::getCount() const {
    return static_cast<int>(members.size());
}

int MemberManager::countByType(const std::string& type) const {
    int count = 0;
    for (std::size_t i = 0; i < members.size(); i++) {
        if (members[i] != nullptr && members[i]->getType() == type) {
            count++;
        }
    }
    return count;
}

const std::vector<AbstractMember*>& MemberManager::getMembers() const {
    return members;
}

void MemberManager::clear() {
    for (std::size_t i = 0; i < members.size(); i++) {
        delete members[i];
    }
    members.clear();
}

void MemberManager::loadSampleData() {
    if (!members.empty()) {
        return;
    }
    addMember(new StudentMember("SV001", "Nguyen Van An", "an.nguyen@example.com", "D26TXCN03-N"));
    addMember(new StudentMember("SV002", "Tran Thi Binh", "binh.tran@example.com", "D26TXCN03-N"));
    addMember(new FacultyMember("GV001", "Le Van Cuong", "cuong.le@example.com", "Khoa Cong nghe thong tin"));
}
