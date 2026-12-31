#ifndef FILE_STORAGE_H
#define FILE_STORAGE_H

#include <string>
#include "ResourceManager.h"
#include "MemberManager.h"
#include "LoanManager.h"
#include "ReservationQueue.h"

// Doc / ghi toan bo du lieu ra file CSV va xuat bao cao ton kho.
// Phan nay thuoc: Cao Tran Tuan Kiet (chuc nang 7).
class FileStorage {
private:
    std::string dataFolder;  // thu muc chua file du lieu, mac dinh "data/"

public:
    FileStorage();
    FileStorage(const std::string& dataFolder);

    bool saveAll(const ResourceManager& resourceManager, const MemberManager& memberManager,
                 const LoanManager& loanManager, const ReservationQueue& reservationQueue) const;
    bool loadAll(ResourceManager& resourceManager, MemberManager& memberManager,
                 LoanManager& loanManager, ReservationQueue& reservationQueue) const;

    // Xuat bao cao ton kho ra file (so luong tung loai, so ban con, dang muon...)
    bool exportInventoryReport(const ResourceManager& resourceManager, const LoanManager& loanManager,
                               const std::string& reportFile) const;
};

#endif
