# ALIENTEK MiniSTM32 实验38（示例工程）

本仓库包含 ALIENTEK MiniSTM32 V3.0 的示例工程（实验38），并新增了一个简单的 GUI Hello World 页面 `APP/hello.c`。

## 目录
- `APP/`：应用代码（包含 `hello.c`）
- `GUI/`、`HARDWARE/` 等：驱动与界面库
- `USER/TEST.uvprojx`：Keil uVision 工程文件

## 依赖
- Keil uVision (建议使用 MDK-ARM)
- STM32F1xx 固件库（已包含于 `STM32F10x_FWLib`）
- 烧录器：ST-Link 或 J-Link

## 在 Keil 中编译
1. 打开 Keil uVision，选择 `USER/TEST.uvprojx`。
2. 确认项目工具链、器件（STM32F103RC）与包含路径正确（工程默认已配置）。
3. 若需显示 Hello 页面，在代码中调用 `hello_show()`：

   示例（临时测试）：在 `USER/main.c` 的初始化完成后插入：

   ```c
   #include "hello.h"

   int main(void)
   {
       // ... 系统和 LCD 初始化 ...
       hello_show();
       while(1) { }
   }
   ```

4. Build -> Rebuild Target。

## 烧录（示例）
- 使用 Keil 内置下载：在 Keil 中选择 `Flash -> Download`（或 Debug -> Start/Stop Debug Session 后使用 `Flash`）。
- 使用 ST-Link CLI（若已安装）：

```powershell
ST-LINK_CLI.exe -c SWD -p 0x08000000 -v TEST.axf
# 或使用 st-flash (openocd / stlink tools):
st-flash write <path/to/firmware.bin> 0x8000000
```

- 使用 J-Link：

```powershell
JLink.exe -device STM32F103RC -if SWD -speed 4000 -CommanderScript flash.jlink
```

（具体命令根据你本地工具版本调整）

## 已做的修改
- 新增 `APP/hello.c`、`APP/hello.h`，实现 `hello_show()`，用于在 LCD 居中显示 "Hello World"。
- 将 `APP/hello.c` 添加到 `USER/TEST.uvprojx`。
- 初始化本地 Git 仓库并推送到 `https://github.com/1621388556/stm32.git`。

## 其他说明
- 若你需要我在仓库中自动将 `hello_show()` 完整集成到 `USER/main.c` 并提交，我可以继续操作。

欢迎告诉我你要我接下来做的步骤。 
