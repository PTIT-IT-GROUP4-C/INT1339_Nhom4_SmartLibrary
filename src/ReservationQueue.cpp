#include "ReservationQueue.h"
#include <iostream>

// TODO (Duong Ngoc Hoan - chuc nang 5): cai dat hang cho dat truoc cho tung tai lieu.

ReservationQueue::ReservationQueue() {}

bool ReservationQueue::reserve(const std::string& resourceId, const std::string& memberId) {
    std::cout << "Chuc nang 5 (dat truoc) chua duoc cai dat." << std::endl;
    return false;
}

bool ReservationQueue::hasReservation(const std::string& resourceId) const { return false; }

std::string ReservationQueue::nextMember(const std::string& resourceId) const { return ""; }

std::string ReservationQueue::popNextMember(const std::string& resourceId) { return ""; }

int ReservationQueue::countWaiting(const std::string& resourceId) const { return 0; }

void ReservationQueue::displayQueue(const std::string& resourceId) const {
    std::cout << "Chuc nang 5 (xem hang cho) chua duoc cai dat." << std::endl;
}

void ReservationQueue::displayAll() const {
    std::cout << "Chuc nang 5 (xem hang cho) chua duoc cai dat." << std::endl;
}

const std::map<std::string, std::queue<std::string> >& ReservationQueue::getWaitingLists() const {
    return waitingLists;
}
