#include "LoanManager.h"
#include <iostream>

// TODO (Ho Gia Bao - chuc nang 3): cai dat quy trinh muon / tra,
// kiem tra tai lieu con ban va thanh vien chua vuot gioi han muon.

LoanManager::LoanManager() : nextLoanNumber(1) {}

bool LoanManager::borrowResource(const std::string& memberId, const std::string& resourceId,
                                 const std::string& borrowDate, ResourceManager& resourceManager,
                                 MemberManager& memberManager) {
    std::cout << "Chuc nang 3 (muon tai lieu) chua duoc cai dat." << std::endl;
    return false;
}

bool LoanManager::returnResource(const std::string& memberId, const std::string& resourceId,
                                 const std::string& returnDate, ResourceManager& resourceManager,
                                 MemberManager& memberManager) {
    std::cout << "Chuc nang 3 (tra tai lieu) chua duoc cai dat." << std::endl;
    return false;
}

void LoanManager::displayAllLoans() const {
    std::cout << "Chuc nang 3 (danh sach phieu muon) chua duoc cai dat." << std::endl;
}

const std::vector<Loan>& LoanManager::getLoans() const { return loans; }

void LoanManager::addLoan(const Loan& loan) { loans.push_back(loan); }
