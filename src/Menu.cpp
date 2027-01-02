#include "Menu.h"
#include <iostream>
#include <limits>

// TODO (Phần 6): hoan thien menu, menu con va kiem tra du lieu nhap.
// Hien tai menu da chay duoc, moi muc goi toi phan khung cua chuc nang tuong ung.

Menu::Menu() {}

void Menu::showMainMenu() const {
    std::cout << std::endl;
    std::cout << "========== THU VIEN THONG MINH - NHOM 4 ==========" << std::endl;
    std::cout << " 1. Quan ly tai lieu (xem danh sach)" << std::endl;
    std::cout << " 2. Quan ly thanh vien" << std::endl;
    std::cout << " 3. Muon tai lieu" << std::endl;
    std::cout << " 4. Tra tai lieu" << std::endl;
    std::cout << " 5. Tinh tien phat tre han" << std::endl;
    std::cout << " 6. Dat truoc tai lieu" << std::endl;
    std::cout << " 7. Tim kiem tai lieu" << std::endl;
    std::cout << " 8. Luu / doc du lieu, xuat bao cao" << std::endl;
    std::cout << " 0. Thoat" << std::endl;
    std::cout << "==================================================" << std::endl;
}

int Menu::readChoice(int minChoice, int maxChoice) const {
    int choice;
    while (true) {
        std::cout << "Nhap lua chon (" << minChoice << "-" << maxChoice << "): ";
        if (std::cin >> choice && choice >= minChoice && choice <= maxChoice) {
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            return choice;
        }
        if (std::cin.eof()) {
            return 0;  // het du lieu nhap thi thoat
        }
        std::cout << "Lua chon khong hop le, vui long nhap lai." << std::endl;
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}

std::string Menu::readLine(const std::string& prompt) const {
    std::string value;
    std::cout << prompt;
    std::getline(std::cin, value);
    return value;
}

void Menu::handleResourceMenu() {
    resourceManager.displayAll();
}

void Menu::handleMemberMenu() {
    memberManager.displayAll();
}

void Menu::handleBorrow() {
    std::string memberId = readLine("Ma thanh vien: ");
    std::string resourceId = readLine("Ma tai lieu: ");
    std::string date = readLine("Ngay muon (yyyy-mm-dd): ");
    loanManager.borrowResource(memberId, resourceId, date, resourceManager, memberManager);
}

void Menu::handleReturn() {
    std::string memberId = readLine("Ma thanh vien: ");
    std::string resourceId = readLine("Ma tai lieu: ");
    std::string date = readLine("Ngay tra (yyyy-mm-dd): ");
    loanManager.returnResource(memberId, resourceId, date, resourceManager, memberManager);
}

void Menu::handleFine() {
    std::string today = readLine("Ngay hom nay (yyyy-mm-dd): ");
    fineCalculator.displayOverdueFines(loanManager, memberManager, today);
}

void Menu::handleReservation() {
    std::string resourceId = readLine("Ma tai lieu: ");
    std::string memberId = readLine("Ma thanh vien: ");
    reservationQueue.reserve(resourceId, memberId);
}

void Menu::handleSearch() {
    std::string keyword = readLine("Nhap ten tai lieu can tim: ");
    std::vector<AbstractLibraryResource*> results = searchEngine.searchByTitle(resourceManager.getResources(), keyword);
    searchEngine.displayResults(results);
}

void Menu::handleFileMenu() {
    std::cout << " 1. Luu du lieu   2. Doc du lieu   3. Xuat bao cao ton kho" << std::endl;
    int choice = readChoice(1, 3);
    if (choice == 1) {
        fileStorage.saveAll(resourceManager, memberManager, loanManager, reservationQueue);
    } else if (choice == 2) {
        fileStorage.loadAll(resourceManager, memberManager, loanManager, reservationQueue);
    } else {
        fileStorage.exportInventoryReport(resourceManager, loanManager, "data/inventory_report.txt");
    }
}

void Menu::run() {
    resourceManager.loadSampleData();
    memberManager.loadSampleData();
    int choice;
    do {
        showMainMenu();
        choice = readChoice(0, 8);
        switch (choice) {
        case 1: handleResourceMenu(); break;
        case 2: handleMemberMenu(); break;
        case 3: handleBorrow(); break;
        case 4: handleReturn(); break;
        case 5: handleFine(); break;
        case 6: handleReservation(); break;
        case 7: handleSearch(); break;
        case 8: handleFileMenu(); break;
        case 0: std::cout << "Tam biet!" << std::endl; break;
        }
    } while (choice != 0);
}
