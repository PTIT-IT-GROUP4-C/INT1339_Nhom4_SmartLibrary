#ifndef RESOURCE_MANAGER_H
#define RESOURCE_MANAGER_H

#include <string>
#include <vector>
#include "AbstractLibraryResource.h"

// Quan ly danh sach tai lieu (dung con tro lop cha de the hien da hinh).
// Phan nay thuoc: Thi Thanh Dat (chuc nang 1).
class ResourceManager {
private:
    std::vector<AbstractLibraryResource*> resources;

public:
    ResourceManager();
    ~ResourceManager();  // giai phong bo nho cua cac tai lieu

    void addResource(AbstractLibraryResource* resource);
    AbstractLibraryResource* findById(const std::string& id) const;
    void displayAll() const;
    int getCount() const;
    int countByType(const std::string& type) const;  // dem so tai lieu theo loai
    const std::vector<AbstractLibraryResource*>& getResources() const;

    // Tao san vai tai lieu mau de chay thu khi chua co chuc nang doc file
    void loadSampleData();
};

#endif
