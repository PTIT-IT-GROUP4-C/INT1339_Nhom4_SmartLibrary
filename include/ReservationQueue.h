#ifndef RESERVATION_QUEUE_H
#define RESERVATION_QUEUE_H

#include <map>
#include <queue>
#include <string>

// Hang cho dat truoc: moi tai lieu (theo ma) co mot hang doi thanh vien dang cho.
// Ai dat truoc thi duoc muon truoc (FIFO).
// Phan nay thuoc: Duong Ngoc Hoan (chuc nang 5).
class ReservationQueue {
private:
    std::map<std::string, std::queue<std::string> > waitingLists;  // ma tai lieu -> hang doi ma thanh vien

public:
    ReservationQueue();

    bool reserve(const std::string& resourceId, const std::string& memberId);
    bool hasReservation(const std::string& resourceId) const;
    std::string nextMember(const std::string& resourceId) const;  // nguoi dau hang, rong neu khong co
    std::string popNextMember(const std::string& resourceId);     // lay nguoi dau hang ra khoi hang
    int countWaiting(const std::string& resourceId) const;
    void displayQueue(const std::string& resourceId) const;
    void displayAll() const;

    const std::map<std::string, std::queue<std::string> >& getWaitingLists() const;
};

#endif
