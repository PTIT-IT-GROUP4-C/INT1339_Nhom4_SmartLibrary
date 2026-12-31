#include "Book.h"
#include <iostream>

// Thi Thanh Dat - chuc nang 1: cai dat lop Book (sach giay).

Book::Book() : AbstractLibraryResource(), publisher(""), publishYear(0), pageCount(0) {}

Book::Book(const std::string& id, const std::string& title, const std::string& author,
           const std::string& isbn, const std::string& genre, int totalCopies, int availableCopies,
           const std::string& publisher, int publishYear, int pageCount)
    : AbstractLibraryResource(id, title, author, isbn, genre, totalCopies, availableCopies),
      publisher(publisher), publishYear(publishYear), pageCount(pageCount) {
    if (this->pageCount < 0) {
        this->pageCount = 0;
    }
}

std::string Book::getType() const {
    return "Book";
}

void Book::display() const {
    displayCommonInfo();
    std::cout << "    Nha xuat ban: " << publisher << std::endl;
    std::cout << "    Nam xuat ban: " << publishYear << std::endl;
    std::cout << "    So trang    : " << pageCount << std::endl;
}

std::string Book::getPublisher() const { return publisher; }
int Book::getPublishYear() const { return publishYear; }
int Book::getPageCount() const { return pageCount; }

void Book::setPublisher(const std::string& publisher) { this->publisher = publisher; }

void Book::setPublishYear(int publishYear) {
    if (publishYear > 0) {
        this->publishYear = publishYear;
    }
}

void Book::setPageCount(int pageCount) {
    if (pageCount >= 0) {
        this->pageCount = pageCount;
    }
}
