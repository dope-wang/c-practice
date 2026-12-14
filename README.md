# c-practice

我是非資工本科的在職工程師（目前做 Java Web 全端開發）。2026 年 10 月起，我利用下班時間自學 C 語言與計算機系統，目標是 Linux 系統層的資安研究：在作業系統層監控程式對個人資料的存取。

這個 repo 收錄 [CS50x](https://cs50.harvard.edu/x/) 與 K&R《The C Programming Language》的練習程式，還有每週的學習筆記。

## 學習路線

- [x] CS50x Week 1：C 語言基礎
- [x] CS50x Week 2：陣列與字串
- [x] CS50x Week 3：演算法
- [ ] CS50x Week 4：記憶體與指標（進行中）
- [ ] K&R 第 1 章（範例 1.2–1.10、習題 1-3 至 1-20 的程式題已完成）
- [ ] K&R 第 2 章（進行中）
- [ ] CS:APP、OSTEP：資料在機器層的表示、行程、系統呼叫、虛擬記憶體
- [ ] Linux 核心設計課程 lab0：核心風格的 linked list
- [ ] bpftrace／eBPF：追蹤 `open`、`read` 等系統呼叫

## 目錄

| 資料夾 | 內容 |
| --- | --- |
| `week1/` | CS50x Week 1：mario、cash（貪婪演算法）、credit（Luhn 檢查碼），以及整數溢位、型別轉換、浮點精度練習。K&R 第 1 章的範例（`sec1_*`）和習題（`ex1_*`）也在這裡 |
| `week2/` | CS50x Week 2：scrabble、readability、caesar、substitution，以及字串、命令列參數、結束狀態練習 |
| `week3/` | CS50x Week 3：線性搜尋、phonebook（從平行陣列改寫成 struct）、時間複雜度、排序與遞迴，以及遞迴練習 R1–R6 |
| `week4/` | CS50x Week 4（進行中） |
| `kr/ch2/` | K&R 第 2 章：各型別範圍、常數、`htoi` |

`additional_practice/` 是講座之外自己加做的延伸練習。

## 建置

需要 `clang` 和 [CS50 函式庫](https://github.com/cs50/libcs50)（`libcs50`）。

```sh
cd week2
make caesar        # 編譯 caesar.c，輸出到 bin/caesar
./bin/caesar 13
make clean         # 刪除 bin/
```

編譯設定集中在 `common.mk`，與 CS50 線上環境相同，並以 `-Wall -Wextra -Werror` 把所有警告當成錯誤處理。各資料夾的 `Makefile` 引用這份設定，例如 `week2/Makefile` 只有一行 `include ../common.mk`。

## 筆記

每個資料夾的 `notes.md` 記錄觀念、踩過的坑和待解問題。幾篇比較有代表性的：

- [`week1/notes.md`](week1/notes.md)：Ctrl+D 與 EOF 的三層關係（終端機、`read` 系統呼叫、C 函式庫）、stdout 緩衝、終端機的 canonical mode
- [`week2/notes.md`](week2/notes.md)：字串在記憶體的哪裡、越界讀到隔壁字串、計數陣列忘記歸零（Java 習慣帶來的盲點）
- [`kr/ch2/notes.md`](kr/ch2/notes.md)：各平台的型別範圍、二補數

## 提交習慣

一題一個 commit，訊息寫明做了什麼，例如 `Add credit: Luhn checksum and type-check`。
