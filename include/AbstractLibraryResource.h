#ifndef ABSTRACT_LIBRARY_RESOURCE_H
#define ABSTRACT_LIBRARY_RESOURCE_H

#include <string>

// Lop truu tuong cho moi loai tai lieu trong thu vien.
// Cac lop con: Book, EBook, Journal.
// Phan nay thuoc: Thi Thanh Dat (chuc nang 1).
class AbstractLibraryResource {
protected:
    std::string id;        // ma tai lieu, vi du B001
    std::string title;     // ten tai lieu
    std::string author;    // tac gia
    std::string isbn;      // ma ISBN
    std::string genre;     // the loai
    int totalCopies;       // tong so ban
    int availableCopies;   // so ban con trong thu vien

    // In cac thong tin chung cua tai lieu, lop con goi lai khi display()
    void displayCommonInfo() const;

public:
    AbstractLibraryResource();
    AbstractLibraryResource(const std::string& id, const std::string& title,
                            const std::string& author, const std::string& isbn,
                            const std::string& genre, int totalCopies, int availableCopies);
    virtual ~AbstractLibraryResource();

    // Ham thuan ao: lop con bat buoc phai viet lai
    virtual std::string getType() const = 0;   // "Book", "EBook" hoac "Journal"
    virtual void display() const = 0;          // in thong tin tai lieu ra man hinh

    // Getter
    std::string getId() const;
    std::string getTitle() const;
    std::string getAuthor() const;
    std::string getIsbn() const;
    std::string getGenre() const;
    int getTotalCopies() const;
    int getAvailableCopies() const;

    // Setter
    void setTitle(const std::string& title);
    void setAuthor(const std::string& author);
    void setIsbn(const std::string& isbn);
    void setGenre(const std::string& genre);
    void setTotalCopies(int totalCopies);

    // Kiem tra va cap nhat so ban con (dung khi muon / tra)
    bool isAvailable() const;
    bool borrowCopy();   // giam 1 ban con, tra ve false neu het ban
    void returnCopy();   // tang 1 ban con
};

#endif
