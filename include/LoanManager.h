#ifndef LOAN_MANAGER_H
#define LOAN_MANAGER_H

#include <string>
#include <vector>
#include "Loan.h"
#include "ResourceManager.h"
#include "MemberManager.h"

// Xu ly nghiep vu muon / tra.
// Phan nay thuoc: Ho Gia Bao (chuc nang 3).
class LoanManager {
private:
    std::vector<Loan> loans;
    int nextLoanNumber;

public:
    LoanManager();

    // Kiem tra tai lieu con ban khong, thanh vien con duoc muon khong, roi tao phieu muon
    bool borrowResource(const std::string& memberId, const std::string& resourceId,
                        const std::string& borrowDate, ResourceManager& resourceManager,
                        MemberManager& memberManager);

    // Tra tai lieu: danh dau phieu da tra, tang lai so ban con
    bool returnResource(const std::string& memberId, const std::string& resourceId,
                        const std::string& returnDate, ResourceManager& resourceManager,
                        MemberManager& memberManager);

    void displayAllLoans() const;
    const std::vector<Loan>& getLoans() const;
    void addLoan(const Loan& loan);  // dung khi doc du lieu tu file
};

#endif
