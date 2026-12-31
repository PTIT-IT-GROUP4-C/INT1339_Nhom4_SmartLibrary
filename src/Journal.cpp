#include "Journal.h"
#include <iostream>

// Thi Thanh Dat - chuc nang 1: cai dat lop Journal (tap chi hoc thuat).

Journal::Journal() : AbstractLibraryResource(), volume(0), issue(0), field("") {}

Journal::Journal(const std::string& id, const std::string& title, const std::string& author,
                 const std::string& isbn, const std::string& genre, int totalCopies, int availableCopies,
                 int volume, int issue, const std::string& field)
    : AbstractLibraryResource(id, title, author, isbn, genre, totalCopies, availableCopies),
      volume(volume), issue(issue), field(field) {
    if (this->volume < 0) {
        this->volume = 0;
    }
    if (this->issue < 0) {
        this->issue = 0;
    }
}

std::string Journal::getType() const {
    return "Journal";
}

void Journal::display() const {
    displayCommonInfo();
    std::cout << "    Tap / So    : tap " << volume << ", so " << issue << std::endl;
    std::cout << "    Linh vuc    : " << field << std::endl;
}

int Journal::getVolume() const { return volume; }
int Journal::getIssue() const { return issue; }
std::string Journal::getField() const { return field; }

void Journal::setVolume(int volume) {
    if (volume >= 0) {
        this->volume = volume;
    }
}

void Journal::setIssue(int issue) {
    if (issue >= 0) {
        this->issue = issue;
    }
}

void Journal::setField(const std::string& field) { this->field = field; }
