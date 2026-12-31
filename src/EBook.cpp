#include "EBook.h"
#include <iostream>
#include <iomanip>

// Thi Thanh Dat - chuc nang 1: cai dat lop EBook (sach dien tu).

EBook::EBook() : AbstractLibraryResource(), fileFormat(""), fileSizeMB(0), downloadUrl("") {}

EBook::EBook(const std::string& id, const std::string& title, const std::string& author,
             const std::string& isbn, const std::string& genre, int totalCopies, int availableCopies,
             const std::string& fileFormat, double fileSizeMB, const std::string& downloadUrl)
    : AbstractLibraryResource(id, title, author, isbn, genre, totalCopies, availableCopies),
      fileFormat(fileFormat), fileSizeMB(fileSizeMB), downloadUrl(downloadUrl) {
    if (this->fileSizeMB < 0) {
        this->fileSizeMB = 0;
    }
}

std::string EBook::getType() const {
    return "EBook";
}

void EBook::display() const {
    displayCommonInfo();
    std::cout << "    Dinh dang   : " << fileFormat << std::endl;
    std::cout << "    Dung luong  : " << std::fixed << std::setprecision(1) << fileSizeMB << " MB" << std::endl;
    std::cout << "    Link tai    : " << downloadUrl << std::endl;
}

std::string EBook::getFileFormat() const { return fileFormat; }
double EBook::getFileSizeMB() const { return fileSizeMB; }
std::string EBook::getDownloadUrl() const { return downloadUrl; }

void EBook::setFileFormat(const std::string& fileFormat) { this->fileFormat = fileFormat; }

void EBook::setFileSizeMB(double fileSizeMB) {
    if (fileSizeMB >= 0) {
        this->fileSizeMB = fileSizeMB;
    }
}

void EBook::setDownloadUrl(const std::string& downloadUrl) { this->downloadUrl = downloadUrl; }
