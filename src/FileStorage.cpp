#include "FileStorage.h"
#include <fstream>
#include <iostream>

// TODO (Cao Tran Tuan Kiet - chuc nang 7): cai dat doc / ghi file CSV
// (resources.csv, members.csv, loans.csv, reservations.csv) va xuat bao cao ton kho.

FileStorage::FileStorage() : dataFolder("data/") {}

FileStorage::FileStorage(const std::string& dataFolder) : dataFolder(dataFolder) {}

bool FileStorage::saveAll(const ResourceManager& resourceManager, const MemberManager& memberManager,
                          const LoanManager& loanManager, const ReservationQueue& reservationQueue) const {
    std::cout << "Chuc nang 7 (luu du lieu) chua duoc cai dat." << std::endl;
    return false;
}

bool FileStorage::loadAll(ResourceManager& resourceManager, MemberManager& memberManager,
                          LoanManager& loanManager, ReservationQueue& reservationQueue) const {
    std::cout << "Chuc nang 7 (doc du lieu) chua duoc cai dat." << std::endl;
    return false;
}

bool FileStorage::exportInventoryReport(const ResourceManager& resourceManager, const LoanManager& loanManager,
                                        const std::string& reportFile) const {
    std::cout << "Chuc nang 7 (xuat bao cao ton kho) chua duoc cai dat." << std::endl;
    return false;
}
