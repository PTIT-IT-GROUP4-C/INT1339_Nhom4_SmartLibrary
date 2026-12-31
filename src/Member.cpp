#include "AbstractMember.h"
#include "StudentMember.h"
#include "FacultyMember.h"
#include "MemberManager.h"
#include <iostream>

// TODO (Tran Hoang An - chuc nang 2): cai dat AbstractMember, StudentMember,
// FacultyMember va MemberManager. Hien tai chi la khung de project bien dich duoc.

// ----- AbstractMember -----
AbstractMember::AbstractMember() : id(""), name(""), email(""), borrowedCount(0) {}

AbstractMember::AbstractMember(const std::string& id, const std::string& name, const std::string& email)
    : id(id), name(name), email(email), borrowedCount(0) {}

AbstractMember::~AbstractMember() {}

std::string AbstractMember::getId() const { return id; }
std::string AbstractMember::getName() const { return name; }
std::string AbstractMember::getEmail() const { return email; }
int AbstractMember::getBorrowedCount() const { return borrowedCount; }
void AbstractMember::setName(const std::string& name) { this->name = name; }
void AbstractMember::setEmail(const std::string& email) { this->email = email; }
bool AbstractMember::canBorrowMore() const { return borrowedCount < getBorrowLimit(); }
void AbstractMember::increaseBorrowed() { borrowedCount++; }
void AbstractMember::decreaseBorrowed() { if (borrowedCount > 0) borrowedCount--; }

// ----- StudentMember -----
StudentMember::StudentMember() : AbstractMember(), className("") {}

StudentMember::StudentMember(const std::string& id, const std::string& name, const std::string& email,
                             const std::string& className)
    : AbstractMember(id, name, email), className(className) {}

std::string StudentMember::getType() const { return "Student"; }
int StudentMember::getBorrowLimit() const { return 3; }          // TODO: chot lai gioi han
double StudentMember::getFineRatePerDay() const { return 2000; } // TODO: chot lai muc phat
void StudentMember::display() const {}
std::string StudentMember::getClassName() const { return className; }
void StudentMember::setClassName(const std::string& className) { this->className = className; }

// ----- FacultyMember -----
FacultyMember::FacultyMember() : AbstractMember(), department("") {}

FacultyMember::FacultyMember(const std::string& id, const std::string& name, const std::string& email,
                             const std::string& department)
    : AbstractMember(id, name, email), department(department) {}

std::string FacultyMember::getType() const { return "Faculty"; }
int FacultyMember::getBorrowLimit() const { return 10; }         // TODO: chot lai gioi han
double FacultyMember::getFineRatePerDay() const { return 1000; } // TODO: chot lai muc phat
void FacultyMember::display() const {}
std::string FacultyMember::getDepartment() const { return department; }
void FacultyMember::setDepartment(const std::string& department) { this->department = department; }

// ----- MemberManager -----
MemberManager::MemberManager() {}

MemberManager::~MemberManager() {
    for (size_t i = 0; i < members.size(); i++) {
        delete members[i];
    }
    members.clear();
}

void MemberManager::addMember(AbstractMember* member) {
    if (member != nullptr) {
        members.push_back(member);
    }
}

AbstractMember* MemberManager::findById(const std::string& id) const {
    for (size_t i = 0; i < members.size(); i++) {
        if (members[i]->getId() == id) {
            return members[i];
        }
    }
    return nullptr;
}

void MemberManager::displayAll() const {
    std::cout << "Chuc nang 2 (quan ly thanh vien) chua duoc cai dat." << std::endl;
}

int MemberManager::getCount() const { return static_cast<int>(members.size()); }
const std::vector<AbstractMember*>& MemberManager::getMembers() const { return members; }
