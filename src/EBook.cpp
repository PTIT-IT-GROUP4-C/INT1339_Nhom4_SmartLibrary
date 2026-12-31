#include "EBook.h"

// TODO (Thi Thanh Dat - chuc nang 1): cai dat lop EBook.

EBook::EBook() : AbstractLibraryResource(), fileFormat(""), fileSizeMB(0), downloadUrl("") {}

EBook::EBook(const std::string& id, const std::string& title, const std::string& author,
             const std::string& isbn, const std::string& genre, int totalCopies, int availableCopies,
             const std::string& fileFormat, double fileSizeMB, const std::string& downloadUrl)
    : AbstractLibraryResource(id, title, author, isbn, genre, totalCopies, availableCopies),
      fileFormat(fileFormat), fileSizeMB(fileSizeMB), downloadUrl(downloadUrl) {}

std::string EBook::getType() const { return "EBook"; }
void EBook::display() const {}

std::string EBook::getFileFormat() const { return fileFormat; }
double EBook::getFileSizeMB() const { return fileSizeMB; }
std::string EBook::getDownloadUrl() const { return downloadUrl; }
void EBook::setFileFormat(const std::string& fileFormat) { this->fileFormat = fileFormat; }
void EBook::setFileSizeMB(double fileSizeMB) { this->fileSizeMB = fileSizeMB; }
void EBook::setDownloadUrl(const std::string& downloadUrl) { this->downloadUrl = downloadUrl; }
