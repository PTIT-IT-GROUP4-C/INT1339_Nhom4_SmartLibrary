#ifndef LOAN_H
#define LOAN_H

#include <string>

// Mot phieu muon: ai muon tai lieu nao, ngay muon, han tra, da tra chua.
// Phan nay thuoc: Ho Gia Bao (chuc nang 3).
class Loan {
private:
    std::string loanId;
    std::string memberId;
    std::string resourceId;
    std::string borrowDate;  // dang yyyy-mm-dd
    std::string dueDate;     // han tra
    std::string returnDate;  // rong neu chua tra
    bool returned;

public:
    Loan();
    Loan(const std::string& loanId, const std::string& memberId, const std::string& resourceId,
         const std::string& borrowDate, const std::string& dueDate);

    std::string getLoanId() const;
    std::string getMemberId() const;
    std::string getResourceId() const;
    std::string getBorrowDate() const;
    std::string getDueDate() const;
    std::string getReturnDate() const;
    bool isReturned() const;

    void markReturned(const std::string& returnDate);
    void display() const;
};

#endif
