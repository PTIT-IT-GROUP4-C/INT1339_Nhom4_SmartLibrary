#ifndef MEMBER_MANAGER_H
#define MEMBER_MANAGER_H

#include <string>
#include <vector>
#include "AbstractMember.h"

// Quan ly danh sach thanh vien (dung con tro lop cha de the hien da hinh).
// Phan 2.
class MemberManager {
private:
    std::vector<AbstractMember*> members;

public:
    MemberManager();
    ~MemberManager();

    // Khong cho sao chep truc tiep de tranh trung con tro va giai phong bo nho hai lan
    MemberManager(const MemberManager&) = delete;
    MemberManager& operator=(const MemberManager&) = delete;

    void addMember(AbstractMember* member);
    bool removeMember(const std::string& id);
    AbstractMember* findById(const std::string& id) const;
    std::vector<AbstractMember*> findByName(const std::string& keyword) const;
    void displayAll() const;
    int getCount() const;
    int countByType(const std::string& type) const;  // dem so thanh vien theo loai
    const std::vector<AbstractMember*>& getMembers() const;

    void clear();
    // Tao san vai thanh vien mau de chay thu khi chua co chuc nang doc file
    void loadSampleData();
};

#endif
