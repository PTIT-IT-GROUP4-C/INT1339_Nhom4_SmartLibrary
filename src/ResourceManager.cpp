#include "ResourceManager.h"
#include <iostream>

// TODO (Thi Thanh Dat - chuc nang 1): cai dat lop ResourceManager.

ResourceManager::ResourceManager() {}

ResourceManager::~ResourceManager() {
    for (size_t i = 0; i < resources.size(); i++) {
        delete resources[i];
    }
    resources.clear();
}

void ResourceManager::addResource(AbstractLibraryResource* resource) {
    if (resource != nullptr) {
        resources.push_back(resource);
    }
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
    std::cout << "Chuc nang 1 (quan ly tai lieu) chua duoc cai dat." << std::endl;
}

int ResourceManager::getCount() const { return static_cast<int>(resources.size()); }

const std::vector<AbstractLibraryResource*>& ResourceManager::getResources() const { return resources; }

void ResourceManager::loadSampleData() {}
