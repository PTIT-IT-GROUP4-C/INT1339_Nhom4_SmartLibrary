#ifndef FINE_CALCULATOR_H
#define FINE_CALCULATOR_H

#include "AbstractMember.h"
#include "LoanManager.h"

// Tinh tien phat tre han. Dung da hinh: moi loai thanh vien co muc phat rieng
// thong qua getFineRatePerDay().
// Phan nay thuoc: Tran Tien Dat (chuc nang 4).
class FineCalculator {
public:
    FineCalculator();

    // So ngay tre = ngay tra - han tra (0 neu tra dung han)
    int calculateOverdueDays(const std::string& dueDate, const std::string& returnDate) const;

    // Tien phat = so ngay tre * muc phat moi ngay cua loai thanh vien do
    double calculateFine(const AbstractMember& member, int overdueDays) const;

    // In danh sach cac phieu muon bi tre va tien phat tuong ung
    void displayOverdueFines(const LoanManager& loanManager, const MemberManager& memberManager,
                             const std::string& today) const;
};

#endif
