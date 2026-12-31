#include "FineCalculator.h"
#include <iostream>

// TODO (Tran Tien Dat - chuc nang 4): cai dat tinh so ngay tre va tien phat
// theo tung loai thanh vien (da hinh).

FineCalculator::FineCalculator() {}

int FineCalculator::calculateOverdueDays(const std::string& dueDate, const std::string& returnDate) const {
    return 0;
}

double FineCalculator::calculateFine(const AbstractMember& member, int overdueDays) const {
    return 0;
}

void FineCalculator::displayOverdueFines(const LoanManager& loanManager, const MemberManager& memberManager,
                                         const std::string& today) const {
    std::cout << "Chuc nang 4 (tinh tien phat) chua duoc cai dat." << std::endl;
}
