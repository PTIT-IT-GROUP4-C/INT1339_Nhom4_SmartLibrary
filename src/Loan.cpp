#include "Loan.h"

// TODO (Ho Gia Bao - chuc nang 3): cai dat lop Loan.

Loan::Loan()
    : loanId(""), memberId(""), resourceId(""), borrowDate(""), dueDate(""), returnDate(""), returned(false) {}

Loan::Loan(const std::string& loanId, const std::string& memberId, const std::string& resourceId,
           const std::string& borrowDate, const std::string& dueDate)
    : loanId(loanId), memberId(memberId), resourceId(resourceId), borrowDate(borrowDate),
      dueDate(dueDate), returnDate(""), returned(false) {}

std::string Loan::getLoanId() const { return loanId; }
std::string Loan::getMemberId() const { return memberId; }
std::string Loan::getResourceId() const { return resourceId; }
std::string Loan::getBorrowDate() const { return borrowDate; }
std::string Loan::getDueDate() const { return dueDate; }
std::string Loan::getReturnDate() const { return returnDate; }
bool Loan::isReturned() const { return returned; }

void Loan::markReturned(const std::string& returnDate) {
    this->returnDate = returnDate;
    returned = true;
}

void Loan::display() const {}
