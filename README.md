# Qt Table Widget 示例項目

這個項目演示了如何使用Qt框架創建一個帶有自定義委托的表格視圖，並實現特定的鍵盤事件處理。

## 功能特點

- 創建一個2x2的表格視圖(QTableWidget)
- 實現自定義的ItemDelegate類來處理事件過濾
- 捕獲並響應空格鍵按壓事件
- 使用Qt的事件系統處理鍵盤輸入

## 技術細節

- 使用Qt框架進行GUI開發
- 繼承QStyledItemDelegate實現自定義委托
- 重寫eventFilter方法處理特定鍵盤事件
- 在控制台輸出空格鍵按壓的日誌信息

## 如何構建和運行

1. 打開Visual Studio
2. 加載testQT.sln解決方案文件
3. 選擇適當的構建配置(Debug/Release)和平台(Win32/x64)
4. 構建項目
5. 運行生成的可執行文件

## 依賴項

- Qt框架
- Visual Studio開發環境
- Windows SDK