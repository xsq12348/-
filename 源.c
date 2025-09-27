#include"star.h"
int main()
{
	int x1 = 0,
		y1 = 0,
		x2 = 0,
		y2 = 0;
	CMDwindow(TEXT("桌面绘图工具1.0"), 50, 20, 8, 20);
	HWND hwnd = WindowA((HWND)0x11223344, TEXT("桌面绘图工具1.0"), 100, 100, 0, 0, 100);
	WinTitleBar(hwnd, YES);
	WinFullScreen(hwnd);
	COLORREF color = NULL;
	Mouse(OFF);
	HideFLASE(OFF);
	int mode = 0;
	while (GetAsyncKeyState(VK_ESCAPE) != -32767)
	{
		ClearWindow();
		Text("桌面绘图工具1.0\n", 0, 0, 0x07);
		Text("鼠标左键绘制\n回车键清屏", 0, 1, 0x07);
		Text("鼠标右键选择第一点     左键选择第二点来绘制直线\nEsc键退出\n数字0 黑色\n数字1 红色\n数字2 绿色\n数字3 蓝色\n数字4 白色", 0, 3, 0x07);
		if (GetAsyncKeyState(1) && mode == FALSE)
		{
			if (WinMouseX(hwnd) == x2 && WinMouseY(hwnd) == y2) { continue; }
			WinLine(hwnd, x2, y2, WinMouseX(hwnd), WinMouseY(hwnd), color);
			WinLine(hwnd, x2 - 1, y2, WinMouseX(hwnd) - 1, WinMouseY(hwnd), color);
			WinLine(hwnd, x2 + 1, y2, WinMouseX(hwnd) + 1, WinMouseY(hwnd), color);
			WinLine(hwnd, x2, y2 - 1, WinMouseX(hwnd), WinMouseY(hwnd) - 1, color);
			WinLine(hwnd, x2, y2 + 1, WinMouseX(hwnd), WinMouseY(hwnd) + 1, color);
			WinLine(hwnd, x2 - 2, y2, WinMouseX(hwnd) - 2, WinMouseY(hwnd), color);
			WinLine(hwnd, x2 + 2, y2, WinMouseX(hwnd) + 2, WinMouseY(hwnd), color);
			WinLine(hwnd, x2, y2 - 2, WinMouseX(hwnd), WinMouseY(hwnd) - 2, color);
			WinLine(hwnd, x2, y2 + 2, WinMouseX(hwnd), WinMouseY(hwnd) + 2, color);
		}
		else
			if (GetAsyncKeyState(13))
			{
				WinClear(hwnd);
				x1 = WinMouseX(hwnd);
				y1 = WinMouseY(hwnd);
			}
			else
				if (GetAsyncKeyState(2))
				{
					x1 = WinMouseX(hwnd);
					y1 = WinMouseY(hwnd);
					mode = TRUE;
				}
				else
					if (GetAsyncKeyState(1) && mode == TRUE)
					{
						WinLine(hwnd, x2, y2, WinMouseX(hwnd), WinMouseY(hwnd), color);
						WinLine(hwnd, x2 - 1, y2, x1 - 1, y1, color);
						WinLine(hwnd, x2 + 1, y2, x1 + 1, y1, color);
						WinLine(hwnd, x2, y2 - 1, x1, y1 - 1, color);
						WinLine(hwnd, x2, y2 + 1, x1, y1 + 1, color);
						WinLine(hwnd, x2 - 2, y2, x1 - 2, y1, color);
						WinLine(hwnd, x2 + 2, y2, x1 + 2, y1, color);
						WinLine(hwnd, x2, y2 - 2, x1, y1 - 2, color);
						WinLine(hwnd, x2, y2 + 2, x1, y1 + 2, color);
						mode = FALSE;
					}
		if (GetAsyncKeyState(48)) { color = RGB(0, 0, 0); }
		if (GetAsyncKeyState(49)) { color = RGB(255, 0, 0); }
		if (GetAsyncKeyState(50)) { color = RGB(0, 255, 0); }
		if (GetAsyncKeyState(51)) { color = RGB(0, 0, 255); }
		if (GetAsyncKeyState(52)) { color = RGB(255, 255, 255); }
		x2 = WinMouseX(hwnd);
		y2 = WinMouseY(hwnd);
	}
	return 0;
}