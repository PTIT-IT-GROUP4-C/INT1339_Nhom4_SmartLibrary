#ifndef BOOK_H
#define BOOK_H

#include "AbstractLibraryResource.h"

// Sach giay. Phan nay thuoc: Thi Thanh Dat (chuc nang 1).
class Book : public AbstractLibraryResource {
private:
    std::string publisher;  // nha xuat ban
    int publishYear;        // nam xuat ban
    int pageCount;          // so trang

public:
    Book();
    Book(const std::string& id, const std::string& title, const std::string& author,
         const std::string& isbn, const std::string& genre, int totalCopies, int availableCopies,
         const std::string& publisher, int publishYear, int pageCount);

    std::string getType() const override;
    void display() const override;

    std::string getPublisher() const;
    int getPublishYear() const;
    int getPageCount() const;
    void setPublisher(const std::string& publisher);
    void setPublishYear(int publishYear);
    void setPageCount(int pageCount);
};

#endif
