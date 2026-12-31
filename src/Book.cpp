#include "Book.h"

// TODO (Thi Thanh Dat - chuc nang 1): cai dat lop Book.

Book::Book() : AbstractLibraryResource(), publisher(""), publishYear(0), pageCount(0) {}

Book::Book(const std::string& id, const std::string& title, const std::string& author,
           const std::string& isbn, const std::string& genre, int totalCopies, int availableCopies,
           const std::string& publisher, int publishYear, int pageCount)
    : AbstractLibraryResource(id, title, author, isbn, genre, totalCopies, availableCopies),
      publisher(publisher), publishYear(publishYear), pageCount(pageCount) {}

std::string Book::getType() const { return "Book"; }
void Book::display() const {}

std::string Book::getPublisher() const { return publisher; }
int Book::getPublishYear() const { return publishYear; }
int Book::getPageCount() const { return pageCount; }
void Book::setPublisher(const std::string& publisher) { this->publisher = publisher; }
void Book::setPublishYear(int publishYear) { this->publishYear = publishYear; }
void Book::setPageCount(int pageCount) { this->pageCount = pageCount; }
