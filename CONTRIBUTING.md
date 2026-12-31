# Hướng dẫn đóng góp - Nhóm 4 INT1339

## Luật bắt buộc
- Mỗi người commit bằng **tài khoản GitHub của chính mình**.
- Mỗi phần việc làm trên **branch riêng**, ví dụ `feature/muon-tra`.
- Đưa code vào `main` **chỉ bằng Pull Request**, cần **1 bạn khác Approve**.
- **Không push thẳng lên `main`**, không force push.

## Vòng làm việc ngắn gọn
```bash
git checkout main
git pull origin main
git checkout -b feature/<ten-phan-viec>

# ... viet code ...
git add .
git commit -m "feat: mo ta viec vua lam"
git push origin feature/<ten-phan-viec>
# Mo Pull Request tren GitHub, nho ban khac review va merge

git checkout main
git pull origin main
```

## Trước khi mở PR
- Biên dịch thử: `g++ -std=c++17 src/*.cpp main.cpp -Iinclude -o library`
- Chạy thử menu, kiểm tra phần của mình không làm hỏng phần khác.
- Chỉ sửa file thuộc phần của mình. Nếu cần sửa file chung (ví dụ `Menu.cpp`), báo trong nhóm trước.

## Khi review PR của bạn khác
- Kéo code về xem: `git fetch origin pull/<so-PR>/head:pr-<so-PR>` rồi `git checkout pr-<so-PR>`.
- Biên dịch và chạy thử.
- Có góp ý thì ghi vào PR. Ổn thì **Approve**.
