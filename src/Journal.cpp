#include "Journal.h"

// TODO (Thi Thanh Dat - chuc nang 1): cai dat lop Journal.

Journal::Journal() : AbstractLibraryResource(), volume(0), issue(0), field("") {}

Journal::Journal(const std::string& id, const std::string& title, const std::string& author,
                 const std::string& isbn, const std::string& genre, int totalCopies, int availableCopies,
                 int volume, int issue, const std::string& field)
    : AbstractLibraryResource(id, title, author, isbn, genre, totalCopies, availableCopies),
      volume(volume), issue(issue), field(field) {}

std::string Journal::getType() const { return "Journal"; }
void Journal::display() const {}

int Journal::getVolume() const { return volume; }
int Journal::getIssue() const { return issue; }
std::string Journal::getField() const { return field; }
void Journal::setVolume(int volume) { this->volume = volume; }
void Journal::setIssue(int issue) { this->issue = issue; }
void Journal::setField(const std::string& field) { this->field = field; }
