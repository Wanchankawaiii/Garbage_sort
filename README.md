# 🛸 Garbage Sort

**Garbage Sort** 是一款使用 C 語言開發的終端機垃圾分類小遊戲。

玩家將扮演外星基地的垃圾分類機，面對各種來自不同星球的物品，必須在有限的題數內正確分類垃圾，累積分數並挑戰更高的紀錄！

## 🎮 Game Features

- **6 種垃圾分類**：紙類、塑膠類、金屬類、玻璃類、有害廢棄物及一般垃圾。
- **29 種物品**：包含一般垃圾與具有特殊效果的物品。
- **10 題挑戰**：每局隨機抽取 10 個物品進行分類。
- **Combo System**：連續答對可以提高得分。
- **Special Items**：特殊物品具有不同的分數倍率及額外效果。
- **Score System**：根據答題表現計算最終分數。

## 🗑️ Garbage Categories

| Input | Category        |
| :---: | --------------- |
|   0   | Paper           |
|   1   | Plastic         |
|   2   | Metal           |
|   3   | Glass           |
|   4   | Hazardous Waste |
|   5   | General Waste   |

## ⭐ Special Items

| Item   | Effect                  |
| ------ | ----------------------- |
| 超新星包裝紙 | 提高本次得分倍率                |
| 史萊姆金屬罐 | Combo 增加 2              |
| 星星漂流瓶  | Combo 增加 3，並提高得分倍率      |
| 輻射蘋果   | 答對額外獲得 200 分；答錯扣除 200 分 |

## 🛠️ Development

- Language: C
- Standard: C17
- Compiler: GCC
- IDE: Visual Studio Code
- Platform: Windows

## 📥 Installation & Execution

### Method 1: Download Executable

如果只想遊玩，不需要自行編譯：

1. 下載專案提供的 `Garbage_sort.exe`。
2. 將檔案放到任意資料夾。
3. 雙擊 `Garbage_sort.exe` 即可開始遊戲。

### Method 2: Compile from Source Code

如果想自行編譯或修改程式：

**1. Install GCC**

建議透過 [MSYS2](https://www.msys2.org/) 安裝 GCC UCRT64 工具鏈。

確認 GCC 安裝成功：

```powershell
gcc --version
```

**2. Download Source Code**

下載並解壓縮專案原始碼 ZIP，進入包含 `Garbage_sort.c` 的資料夾。

**3. Compile**

在該資料夾開啟 PowerShell：

```powershell
gcc Garbage_sort.c -o Garbage_sort.exe -std=c17 -Wall -Wextra -Wpedantic
```

**4. Run**

```powershell
.\Garbage_sort.exe
```

## 📌 Notes

- 本專案使用 Windows Console API 處理 UTF-8 編碼及終端機畫面清除。
- 使用 MSYS2 GCC 時，請確保編譯環境的 PATH 設定正確，避免與其他 MinGW 工具鏈發生衝突。

---

*Have fun sorting garbage across the galaxy! 🚀*
