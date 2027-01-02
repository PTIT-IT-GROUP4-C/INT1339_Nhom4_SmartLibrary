#ifndef STUDENT_MEMBER_H
#define STUDENT_MEMBER_H

#include "AbstractMember.h"

// Thanh vien sinh vien: muon it hon, phat thap hon.
// Phan 2.
class StudentMember : public AbstractMember {
private:
    std::string className;  // lop, vi du D26TXCN03-N

public:
    StudentMember();
    StudentMember(const std::string& id, const std::string& name, const std::string& email,
                  const std::string& className);

    std::string getType() const override;
    int getBorrowLimit() const override;
    double getFineRatePerDay() const override;
    int getLoanDurationDays() const override;
    void display() const override;

    std::string getClassName() const;
    void setClassName(const std::string& className);
};

#endif
