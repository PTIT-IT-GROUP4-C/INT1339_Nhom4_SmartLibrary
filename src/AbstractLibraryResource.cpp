#include "AbstractLibraryResource.h"

// TODO (Thi Thanh Dat - chuc nang 1): cai dat lop AbstractLibraryResource.
// Hien tai chi la khung de project bien dich duoc.

AbstractLibraryResource::AbstractLibraryResource()
    : id(""), title(""), author(""), isbn(""), genre(""), totalCopies(0), availableCopies(0) {}

AbstractLibraryResource::AbstractLibraryResource(const std::string& id, const std::string& title,
                                                 const std::string& author, const std::string& isbn,
                                                 const std::string& genre, int totalCopies, int availableCopies)
    : id(id), title(title), author(author), isbn(isbn), genre(genre),
      totalCopies(totalCopies), availableCopies(availableCopies) {}

AbstractLibraryResource::~AbstractLibraryResource() {}

std::string AbstractLibraryResource::getId() const { return id; }
std::string AbstractLibraryResource::getTitle() const { return title; }
std::string AbstractLibraryResource::getAuthor() const { return author; }
std::string AbstractLibraryResource::getIsbn() const { return isbn; }
std::string AbstractLibraryResource::getGenre() const { return genre; }
int AbstractLibraryResource::getTotalCopies() const { return totalCopies; }
int AbstractLibraryResource::getAvailableCopies() const { return availableCopies; }

void AbstractLibraryResource::setTitle(const std::string& title) { this->title = title; }
void AbstractLibraryResource::setAuthor(const std::string& author) { this->author = author; }
void AbstractLibraryResource::setIsbn(const std::string& isbn) { this->isbn = isbn; }
void AbstractLibraryResource::setGenre(const std::string& genre) { this->genre = genre; }
void AbstractLibraryResource::setTotalCopies(int totalCopies) { this->totalCopies = totalCopies; }

bool AbstractLibraryResource::isAvailable() const { return availableCopies > 0; }
bool AbstractLibraryResource::borrowCopy() { return false; }
void AbstractLibraryResource::returnCopy() {}
