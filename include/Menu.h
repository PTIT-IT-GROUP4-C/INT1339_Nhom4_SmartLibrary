#ifndef MENU_H
#define MENU_H

#include <string>
#include "ResourceManager.h"
#include "MemberManager.h"
#include "LoanManager.h"
#include "FineCalculator.h"
#include "ReservationQueue.h"
#include "SearchEngine.h"
#include "FileStorage.h"

// Menu console cua chuong trinh.
// Phan nay thuoc: Vu Le Huy (menu chinh).
class Menu {
private:
    ResourceManager resourceManager;
    MemberManager memberManager;
    LoanManager loanManager;
    FineCalculator fineCalculator;
    ReservationQueue reservationQueue;
    SearchEngine searchEngine;
    FileStorage fileStorage;

    void showMainMenu() const;
    int readChoice(int minChoice, int maxChoice) const;  // doc so, bat nhap sai
    std::string readLine(const std::string& prompt) const;

    void handleResourceMenu();
    void handleMemberMenu();
    void handleBorrow();
    void handleReturn();
    void handleFine();
    void handleReservation();
    void handleSearch();
    void handleFileMenu();

public:
    Menu();
    void run();  // vong lap menu chinh
};

#endif
