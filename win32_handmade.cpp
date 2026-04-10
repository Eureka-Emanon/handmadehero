#include <windows.h>

int CALLBACK WinMain(
    HINSTANCE hInstance,
    HINSTANCE hPrevInstance,
    LPSTR     lpCmdLine,
    int       nShowCmd
)
{
    /*
    int MessageBox(
  HWND    hWnd,      // 父窗口句柄，0 表示无父窗口
  LPCTSTR lpText,   // 显示的消息文本
  LPCTSTR lpCaption,// 对话框标题栏文字
  UINT    uType     // 按钮和图标样式
);
    */
    MessageBox(0,"Gravity Reverse","Warning",MB_OK|MB_ICONINFORMATION);
        return(0);
}
