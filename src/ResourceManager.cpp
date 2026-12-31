#include "ResourceManager.h"
#include "Book.h"
#include "EBook.h"
#include "Journal.h"
#include <iostream>

// Thi Thanh Dat - chuc nang 1: quan ly danh sach tai lieu.

ResourceManager::ResourceManager() {}

ResourceManager::~ResourceManager() {
    for (size_t i = 0; i < resources.size(); i++) {
        delete resources[i];
    }
    resources.clear();
}

void ResourceManager::addResource(AbstractLibraryResource* resource) {
    if (resource == nullptr) {
        return;
    }
    // Khong them trung ma tai lieu
    if (findById(resource->getId()) != nullptr) {
        std::cout << "Ma tai lieu " << resource->getId() << " da ton tai, khong them." << std::endl;
        delete resource;
        return;
    }
    resources.push_back(resource);
}

AbstractLibraryResource* ResourceManager::findById(const std::string& id) const {
    for (size_t i = 0; i < resources.size(); i++) {
        if (resources[i]->getId() == id) {
            return resources[i];
        }
    }
    return nullptr;
}

void ResourceManager::displayAll() const {
    if (resources.empty()) {
        std::cout << "Thu vien chua co tai lieu nao." << std::endl;
        return;
    }
    std::cout << "----- DANH SACH TAI LIEU (" << resources.size() << ") -----" << std::endl;
    // Goi display() qua con tro lop cha: moi loai tai lieu tu in thong tin rieng (da hinh)
    for (size_t i = 0; i < resources.size(); i++) {
        resources[i]->display();
        std::cout << std::endl;
    }
    std::cout << "Thong ke: Book = " << countByType("Book")
              << ", EBook = " << countByType("EBook")
              << ", Journal = " << countByType("Journal") << std::endl;
}

int ResourceManager::countByType(const std::string& type) const {
    int count = 0;
    for (size_t i = 0; i < resources.size(); i++) {
        if (resources[i]->getType() == type) {
            count++;
        }
    }
    return count;
}

int ResourceManager::getCount() const {
    return static_cast<int>(resources.size());
}

const std::vector<AbstractLibraryResource*>& ResourceManager::getResources() const {
    return resources;
}

void ResourceManager::loadSampleData() {
    if (!resources.empty()) {
        return;
    }
    addResource(new Book("B001", "Lap trinh C++ co ban", "Nguyen Van A", "978-604-1-0001",
                         "Lap trinh", 5, 5, "NXB Giao duc", 2021, 320));
    addResource(new Book("B002", "Cau truc du lieu va giai thuat", "Tran Van B", "978-604-1-0002",
                         "Lap trinh", 3, 2, "NXB Khoa hoc", 2020, 410));
    addResource(new EBook("E001", "Huong dan thiet ke web", "Le Thi C", "978-604-1-0003",
                          "Web", 10, 10, "PDF", 12.5, "https://thuvien.example/e001"));
    addResource(new EBook("E002", "Nhap mon tri tue nhan tao", "Pham Van D", "978-604-1-0004",
                          "AI", 8, 8, "EPUB", 6.2, "https://thuvien.example/e002"));
    addResource(new Journal("J001", "Tap chi Khoa hoc May tinh", "Hoi Tin hoc", "978-604-1-0005",
                            "Nghien cuu", 2, 0, 15, 3, "Cong nghe thong tin"));
    addResource(new Journal("J002", "Tap chi Cong nghe Phan mem", "Hoi Phan mem", "978-604-1-0006",
                            "Nghien cuu", 4, 4, 9, 1, "Ky thuat phan mem"));
}
