/**
 * hello.c
 * Simple Hello World GUI page implementation
 */

#include "hello.h"
#include "gui.h"
#include "guix.h"
#include "lcd.h"
#include "string.h"

// 显示居中的 Hello World
void hello_show(void)
{
    const u8 *msg = (u8*)"Hello World";
    u8 fsize = 16; // 字体大小（示例中常用16）
    u16 len = strlen((char*)msg);
    u16 text_w = len * (fsize/2); // LCD_ShowString 每字符宽为 size/2
    u16 x = 0, y = 0;
    if(lcddev.width > text_w) x = (lcddev.width - text_w) / 2;
    else x = 0;
    if(lcddev.height > fsize) y = (lcddev.height - fsize) / 2;
    else y = 0;

    BACK_COLOR = BLACK;
    POINT_COLOR = WHITE;
    LCD_Fill(0, 0, lcddev.width, lcddev.height, BLACK); // 清屏
    LCD_ShowString(x, y, lcddev.width, lcddev.height, fsize, (u8*)msg);
}
