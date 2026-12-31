#ifndef JOURNAL_H
#define JOURNAL_H

#include "AbstractLibraryResource.h"

// Tap chi hoc thuat. Phan nay thuoc: Thi Thanh Dat (chuc nang 1).
class Journal : public AbstractLibraryResource {
private:
    int volume;             // tap (volume)
    int issue;              // so (issue)
    std::string field;      // linh vuc nghien cuu

public:
    Journal();
    Journal(const std::string& id, const std::string& title, const std::string& author,
            const std::string& isbn, const std::string& genre, int totalCopies, int availableCopies,
            int volume, int issue, const std::string& field);

    std::string getType() const override;
    void display() const override;

    int getVolume() const;
    int getIssue() const;
    std::string getField() const;
    void setVolume(int volume);
    void setIssue(int issue);
    void setField(const std::string& field);
};

#endif
