#ifndef ABSTRACT_MEMBER_H
#define ABSTRACT_MEMBER_H

#include <string>

// Lop truu tuong cho thanh vien thu vien.
// Cac lop con: StudentMember, FacultyMember.
// Phan nay thuoc: Tran Hoang An (chuc nang 2).
class AbstractMember {
protected:
    std::string id;       // ma thanh vien, vi du SV001
    std::string name;     // ho ten
    std::string email;
    int borrowedCount;    // so tai lieu dang muon

public:
    AbstractMember();
    AbstractMember(const std::string& id, const std::string& name, const std::string& email);
    virtual ~AbstractMember();

    // Ham thuan ao: moi loai thanh vien co gioi han muon va muc phat khac nhau
    virtual std::string getType() const = 0;       // "Student" hoac "Faculty"
    virtual int getBorrowLimit() const = 0;        // so tai lieu duoc muon toi da
    virtual double getFineRatePerDay() const = 0;  // tien phat moi ngay tre
    virtual void display() const = 0;

    std::string getId() const;
    std::string getName() const;
    std::string getEmail() const;
    int getBorrowedCount() const;
    void setName(const std::string& name);
    void setEmail(const std::string& email);

    bool canBorrowMore() const;
    void increaseBorrowed();
    void decreaseBorrowed();
};

#endif
