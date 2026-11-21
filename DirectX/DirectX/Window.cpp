#include <Windows.h>

int WINAPI WinMain
(
	HINSTANCE hInstance,
	HINSTANCE hPrevInstance,
	LPSTR lpComdLine,
	int nComdShow
)
{
	WNDCLASS wc{};
	wc.lpfnWndProc = WindowProc;           // ウィンドウプロシージャを指定
	wc.hInstance = hInstance;              // アプリケーションインスタンス
	wc.lpszClassName = "GameWindow";      // ウィンドウクラス名
	wc.hCursor = LoadCursor(NULL, IDC_ARROW);  // マウスカーソル
	wc.hbrBackground = (HBRUSH)(COLOR_WINDOW + 1);  // 背景色

	RegisterClass(&wc);  // Windowsに登録

	HWND hwnd = CreateWindow
	(
		"GameWindow",
		"My Game",
		WS_OVERLAPPEDWINDOW,
		CW_USEDEFAULT, CW_USEDEFAULT,
		800, 600,
		NULL, NULL,
		hInstance, NULL
	);

	MSG msg{};
	while (GetMessage(&msg, NULL, 0, 0))
	{
		TranslateMessage(&msg);
		DispatchMessage(&msg);
	}
	return 0;
}
LRESULT CALLBACK WindowProc(HWND hwnd, UINT uMsg, WPARAM wParam, LPARAM lParam)
{
	switch (uMsg)
	{
	case WM_DESTROY:  // ×ボタンが押された時
		PostQuitMessage(0);  // 「アプリを終了します」とWindowsに通知
		return 0;
	case WM_PAINT:    // ウィンドウの再描画が必要な時
		// 画面を更新する処理をここに書く
		return 0;
	case WM_KEYDOWN:  // キーが押された時
		// キー入力の処理をここに書く
		return 0;
	}
	// 自分で処理しないメッセージはWindowsに任せる
	return DefWindowProc(hwnd, uMsg, wParam, lParam);
}