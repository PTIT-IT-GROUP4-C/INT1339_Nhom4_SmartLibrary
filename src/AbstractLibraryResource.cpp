#include "AbstractLibraryResource.h"
#include <iostream>
#include <iomanip>

// Thi Thanh Dat - chuc nang 1: cai dat lop AbstractLibraryResource.

AbstractLibraryResource::AbstractLibraryResource()
    : id(""), title(""), author(""), isbn(""), genre(""), totalCopies(0), availableCopies(0) {}

AbstractLibraryResource::AbstractLibraryResource(const std::string& id, const std::string& title,
                                                 const std::string& author, const std::string& isbn,
                                                 const std::string& genre, int totalCopies, int availableCopies)
    : id(id), title(title), author(author), isbn(isbn), genre(genre),
      totalCopies(totalCopies), availableCopies(availableCopies) {
    // So ban khong duoc am, so ban con khong duoc lon hon tong so ban
    if (this->totalCopies < 0) {
        this->totalCopies = 0;
    }
    if (this->availableCopies < 0) {
        this->availableCopies = 0;
    }
    if (this->availableCopies > this->totalCopies) {
        this->availableCopies = this->totalCopies;
    }
}

AbstractLibraryResource::~AbstractLibraryResource() {}

std::string AbstractLibraryResource::getId() const { return id; }
std::string AbstractLibraryResource::getTitle() const { return title; }
std::string AbstractLibraryResource::getAuthor() const { return author; }
std::string AbstractLibraryResource::getIsbn() const { return isbn; }
std::string AbstractLibraryResource::getGenre() const { return genre; }
int AbstractLibraryResource::getTotalCopies() const { return totalCopies; }
int AbstractLibraryResource::getAvailableCopies() const { return availableCopies; }

void AbstractLibraryResource::setTitle(const std::string& title) {
    if (!title.empty()) {
        this->title = title;
    }
}

void AbstractLibraryResource::setAuthor(const std::string& author) {
    if (!author.empty()) {
        this->author = author;
    }
}

void AbstractLibraryResource::setIsbn(const std::string& isbn) { this->isbn = isbn; }
void AbstractLibraryResource::setGenre(const std::string& genre) { this->genre = genre; }

void AbstractLibraryResource::setTotalCopies(int totalCopies) {
    if (totalCopies < 0) {
        return;  // bo qua gia tri khong hop le
    }
    // So ban dang duoc muon = tong cu - con lai cu, giu nguyen khi doi tong so ban
    int borrowed = this->totalCopies - this->availableCopies;
    this->totalCopies = totalCopies;
    this->availableCopies = totalCopies - borrowed;
    if (this->availableCopies < 0) {
        this->availableCopies = 0;
    }
}

bool AbstractLibraryResource::isAvailable() const {
    return availableCopies > 0;
}

bool AbstractLibraryResource::borrowCopy() {
    if (!isAvailable()) {
        return false;
    }
    availableCopies--;
    return true;
}

void AbstractLibraryResource::returnCopy() {
    if (availableCopies < totalCopies) {
        availableCopies++;
    }
}

// In cac thong tin chung. Lop con goi ham nay roi in them thong tin rieng.
void AbstractLibraryResource::displayCommonInfo() const {
    std::cout << "  [" << getType() << "] " << id << " - " << title << std::endl;
    std::cout << "    Tac gia   : " << author << std::endl;
    std::cout << "    ISBN      : " << isbn << std::endl;
    std::cout << "    The loai  : " << genre << std::endl;
    std::cout << "    So ban    : " << availableCopies << "/" << totalCopies << " con trong thu vien";
    if (!isAvailable()) {
        std::cout << " (het)";
    }
    std::cout << std::endl;
}
