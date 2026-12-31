#ifndef MEMBER_MANAGER_H
#define MEMBER_MANAGER_H

#include <string>
#include <vector>
#include "AbstractMember.h"

// Quan ly danh sach thanh vien.
// Phan nay thuoc: Tran Hoang An (chuc nang 2).
class MemberManager {
private:
    std::vector<AbstractMember*> members;

public:
    MemberManager();
    ~MemberManager();

    void addMember(AbstractMember* member);
    AbstractMember* findById(const std::string& id) const;
    void displayAll() const;
    int getCount() const;
    const std::vector<AbstractMember*>& getMembers() const;
};

#endif
