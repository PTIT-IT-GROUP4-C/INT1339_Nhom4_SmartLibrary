#ifndef FACULTY_MEMBER_H
#define FACULTY_MEMBER_H

#include "AbstractMember.h"

// Thanh vien giang vien: duoc muon nhieu hon, thoi gian muon lau hon.
// Phan 2.
class FacultyMember : public AbstractMember {
private:
    std::string department;  // khoa / bo mon

public:
    FacultyMember();
    FacultyMember(const std::string& id, const std::string& name, const std::string& email,
                  const std::string& department);

    std::string getType() const override;
    int getBorrowLimit() const override;
    double getFineRatePerDay() const override;
    int getLoanDurationDays() const override;
    void display() const override;

    std::string getDepartment() const;
    void setDepartment(const std::string& department);
};

#endif
