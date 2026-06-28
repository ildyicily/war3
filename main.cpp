#include <windows.h>

int main()
{
    ShellExecute(NULL, "open",
        "F:\\魔兽争霸3冰封王座\\魔兽争霸3冰封王座\\Frozen Throne.exe",
        "-window", NULL, SW_SHOW);

    HWND hwnd = NULL;
    for (int i = 0; i < 50; i++)
    {
        hwnd = FindWindowA(NULL, "Warcraft III");
        if (hwnd) break;
        Sleep(200);
    }

    if (!hwnd) return 0;

    LONG style = GetWindowLong(hwnd, GWL_STYLE);
    style &= ~(WS_CAPTION | WS_THICKFRAME);
    SetWindowLong(hwnd, GWL_STYLE, style);

    SetWindowPos(hwnd, NULL, 0, 0,
        GetSystemMetrics(SM_CXSCREEN),
        GetSystemMetrics(SM_CYSCREEN),
        SWP_NOZORDER | SWP_FRAMECHANGED);

    return 0;
}
