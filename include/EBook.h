#ifndef EBOOK_H
#define EBOOK_H

#include "AbstractLibraryResource.h"

// Sach dien tu. Phan nay thuoc: Thi Thanh Dat (chuc nang 1).
class EBook : public AbstractLibraryResource {
private:
    std::string fileFormat;  // dinh dang file, vi du PDF, EPUB
    double fileSizeMB;       // dung luong file (MB)
    std::string downloadUrl; // duong dan tai

public:
    EBook();
    EBook(const std::string& id, const std::string& title, const std::string& author,
          const std::string& isbn, const std::string& genre, int totalCopies, int availableCopies,
          const std::string& fileFormat, double fileSizeMB, const std::string& downloadUrl);

    std::string getType() const override;
    void display() const override;

    std::string getFileFormat() const;
    double getFileSizeMB() const;
    std::string getDownloadUrl() const;
    void setFileFormat(const std::string& fileFormat);
    void setFileSizeMB(double fileSizeMB);
    void setDownloadUrl(const std::string& downloadUrl);
};

#endif
