# INT1339 - Nhóm 4 - Hệ thống quản lý thư viện thông minh

Đồ án giữa kỳ môn **INT1339** (GV: Hieu Le Ngoc). Đề tài 4: **Smart Library & Resource Management System**.

Repo: https://github.com/thithanhdat-2007/INT1339_Nhom4_SmartLibrary

## Thành viên nhóm 4

| STT | Họ tên | Mã SV | GitHub |
|---|---|---|---|
| 1 | Trần Hoàng Ân | N26DTCN039 | (chưa có) |
| 2 | Hồ Gia Bảo | N26DTCN040 | (chưa có) |
| 3 | Thi Thành Đạt | N26DTCN041 | thithanhdat-2007 |
| 4 | Trần Tiến Đạt | N26DTCN074 | (chưa có) |
| 5 | Dương Ngọc Hoàn | N26DTCN044 | (chưa có) |
| 6 | Vũ Lê Huy | N26DTCN046 | (chưa có) |
| 7 | Cao Trần Tuấn Kiệt | N26DTCN050 | (chưa có) |

## 1. Đề tóm tắt

Xây dựng chương trình **console C++** quản lý thư viện: tài liệu, thành viên, mượn/trả, tiền phạt, đặt trước, tìm kiếm và lưu file.

### 7 chức năng của đề tài 4

| # | Yêu cầu | Cách làm theo đề |
|---|---|---|
| 1 | Tài liệu đa hình: Book, EBook, Journal | Kế thừa từ lớp `AbstractLibraryResource` |
| 2 | Thành viên: StudentMember, FacultyMember | Kế thừa từ `AbstractMember`, khác nhau về giới hạn mượn và mức phạt |
| 3 | Quy trình mượn và trả | Kiểm tra tài liệu còn bản không, thành viên còn được mượn không |
| 4 | Tính tiền phạt trễ hạn | Hàm đa hình `calculateFine(int overdueDays)` |
| 5 | Đặt trước tài liệu | Mỗi tài liệu hết bản có một hàng chờ thành viên |
| 6 | Tìm kiếm theo tên, tác giả, ISBN, thể loại | Dùng `std::find_if` |
| 7 | Lưu / đọc dữ liệu và xuất báo cáo tồn kho | Lưu toàn bộ trạng thái ra file, đọc lại được |

### Quy định chung cho mọi đề tài

- Chỉ dùng `class`, **không dùng `struct`**.
- Đóng gói: dữ liệu để `private` hoặc `protected`, truy cập qua getter/setter.
- Kế thừa và đa hình: lớp cha có hàm `virtual`, lớp con viết lại (`override`).
- Dùng STL: `std::vector`, `std::map`, `std::string`, `std::queue`/`std::stack`, `std::algorithm`.
- Lưu và đọc file bằng `std::ifstream` / `std::ofstream`, định dạng CSV.
- Menu console có kiểm tra dữ liệu nhập, báo trạng thái rõ ràng.
- Git: **mỗi người commit bằng tài khoản GitHub của chính mình**, commit đều đặn. Thầy chấm theo lịch sử commit của từng người, nhóm chỉ có một người commit sẽ bị trừ điểm.
- Mỗi chức năng làm trên **branch riêng**, đưa vào `main` bằng **Pull Request**. **Cấm push thẳng lên `main`**.

### Cách tính điểm

| Tiêu chí | Tỷ lệ |
|---|---|
| Chạy ổn định, không crash | 25% |
| Đủ chức năng | 25% |
| Thiết kế OOP | 25% |
| Git: commit cá nhân, dùng PR | 15% |
| Báo cáo và demo | 10% |

Mỗi người phải tự giải thích được phần code của mình khi demo.

Nộp bài: 1 link repo vào dòng nhóm 4 trong sheet "Project". Repo đang để public nên thầy xem được luôn.

## 2. Phân chia công việc

| Thành viên | Phần việc | File phụ trách | Branch |
|---|---|---|---|
| **Thi Thành Đạt** | Lớp cơ sở `AbstractLibraryResource` + chức năng 1: Book, EBook, Journal, `ResourceManager` | `include/AbstractLibraryResource.h`, `Book.h`, `EBook.h`, `Journal.h`, `ResourceManager.h` và các file `.cpp` tương ứng | `feature/tai-lieu` |
| **Trần Hoàng Ân** | Chức năng 2: `AbstractMember`, StudentMember, FacultyMember, `MemberManager` | `include/AbstractMember.h`, `StudentMember.h`, `FacultyMember.h`, `MemberManager.h`, `src/Member.cpp` | `feature/thanh-vien` |
| **Hồ Gia Bảo** | Chức năng 3: mượn và trả, kiểm tra còn bản và giới hạn mượn | `include/Loan.h`, `LoanManager.h`, `src/Loan.cpp`, `src/LoanManager.cpp` | `feature/muon-tra` |
| **Trần Tiến Đạt** | Chức năng 4: tính tiền phạt trễ hạn | `include/FineCalculator.h`, `src/FineCalculator.cpp` | `feature/tien-phat` |
| **Dương Ngọc Hoàn** | Chức năng 5: hàng chờ đặt trước | `include/ReservationQueue.h`, `src/ReservationQueue.cpp` | `feature/dat-truoc` |
| **Vũ Lê Huy** | Chức năng 6: tìm kiếm bằng `std::find_if` + menu chính | `include/SearchEngine.h`, `src/SearchEngine.cpp`, `include/Menu.h`, `src/Menu.cpp`, `main.cpp` | `feature/tim-kiem`, `feature/menu` |
| **Cao Trần Tuấn Kiệt** | Chức năng 7: lưu / đọc file CSV, xuất báo cáo tồn kho | `include/FileStorage.h`, `src/FileStorage.cpp`, `data/*.csv` | `feature/luu-file` |

Trong code, chỗ nào chưa làm đã có dòng `// TODO (...)` ghi tên người phụ trách. Khung hiện tại đã biên dịch và chạy được, mỗi mục menu sẽ báo "chưa được cài đặt" cho tới khi phần đó làm xong.

## 3. Cấu trúc thư mục

```
INT1339_Nhom4_SmartLibrary/
├── include/        # file .h: khai báo các class
├── src/            # file .cpp: cài đặt các class
├── data/           # file CSV mẫu: resources, members, loans, reservations
├── main.cpp        # hàm main, gọi menu
├── README.md
├── CONTRIBUTING.md
└── .gitignore
```

## 4. Quy trình Git cho người mới (từng bước)

### Bước 0: Nhận lời mời vào repo
1. Gửi **username GitHub** của bạn cho Đạt.
2. Đạt sẽ mời bạn làm **collaborator** (quyền ghi) của repo.
3. Kiểm tra **email** GitHub của bạn, hoặc mở https://github.com/notifications, tìm lời mời từ `thithanhdat-2007`.
4. Bấm **Accept invitation**. Từ giờ bạn push được lên repo.

### Bước 1: Tải repo về máy (chỉ làm 1 lần)
```bash
git clone https://github.com/thithanhdat-2007/INT1339_Nhom4_SmartLibrary.git
cd INT1339_Nhom4_SmartLibrary
```

Lần đầu dùng Git, khai báo tên để commit hiện đúng tài khoản của bạn:
```bash
git config user.name "username-github-cua-ban"
git config user.email "email-github-cua-ban"
```

### Bước 2: Lấy code mới nhất của main
```bash
git checkout main
git pull origin main
```

### Bước 3: Tạo branch riêng cho phần việc của mình
```bash
git checkout -b feature/<ten-phan-viec>
```
Ví dụ: `git checkout -b feature/thanh-vien`. Tên branch xem ở bảng phân công.

### Bước 4: Viết code, rồi commit
```bash
git status                 # xem file nào đã sửa
git add .                  # chọn các file sẽ commit
git commit -m "feat: them lop StudentMember"
```
Commit nhiều lần, mỗi lần xong một phần nhỏ. Đừng dồn hết vào một commit cuối cùng.

### Bước 5: Đẩy branch lên GitHub
```bash
git push origin feature/<ten-phan-viec>
```
**Không** chạy `git push origin main`.

### Bước 6: Mở Pull Request (PR)
1. Vào trang repo trên GitHub, sẽ thấy nút **Compare & pull request** (hoặc tab **Pull requests** -> **New pull request**).
2. Chọn base: `main`, compare: branch của bạn.
3. Đặt tiêu đề và mô tả ngắn: đã làm gì, cách chạy thử.
4. Bấm **Create pull request**.

### Bước 7: Một bạn khác review và merge
- Nhờ một bạn trong nhóm vào PR, xem tab **Files changed**, bấm **Review changes** -> **Approve**.
- Khi đã có ít nhất 1 Approve và code biên dịch được, bấm **Merge pull request** -> **Confirm merge**.
- `main` đã được khóa: không có PR và không có Approve thì không merge được, và không ai push thẳng lên `main` được.

### Bước 8: Cập nhật main về máy
```bash
git checkout main
git pull origin main
```
Sau đó tạo branch mới cho phần tiếp theo (quay lại Bước 2).

Xem thêm: [CONTRIBUTING.md](CONTRIBUTING.md).

## 5. Quy ước commit message

Viết theo dạng `<loại>: <mô tả ngắn>`:

| Loại | Khi nào dùng | Ví dụ |
|---|---|---|
| `feat` | Thêm chức năng mới | `feat: them hang cho dat truoc` |
| `fix` | Sửa lỗi | `fix: sua loi tra sach khi chua muon` |
| `docs` | Sửa README, tài liệu | `docs: cap nhat bang phan cong` |
| `refactor` | Sắp xếp lại code, không đổi chức năng | `refactor: tach ham kiem tra gioi han muon` |
| `test` | Thêm dữ liệu hoặc code chạy thử | `test: them du lieu mau members.csv` |

## 6. Biên dịch và chạy

Cần cài g++ (MinGW trên Windows). Đứng trong thư mục repo:

```bash
g++ -std=c++17 src/*.cpp main.cpp -Iinclude -o library
```

Chạy:
```bash
./library        # Linux / Git Bash
library.exe      # Windows CMD / PowerShell: .\library.exe
```

Chạy từ thư mục gốc của repo để chương trình thấy thư mục `data/`.
