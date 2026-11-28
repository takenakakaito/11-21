#include "window.h"

#include<cassert>

namespace 
{
	constexpr std::string_view APP_NAME = "MyApp";
}
class Application final
{
public:
	Application() = default;
	~Application() = default;

	[[nodiscard]] HRESULT initialize(HINSTANCE instance) noexcept 
	{
		// ウィンドウの生成
		return windowInstance_.create(instance, 1280, 720, APP_NAME);
	}

	void loop() noexcept 
	{
		while (windowInstance_.messageLoop()) 
		{
			// メッセージループ内での処理をここに記述
		}

		// ループを抜けるとウィンドウを閉じる
	}
private:
	Window windowInstance_;
};
int WINAPI WinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, LPSTR lpCmdLine, int nCmdShow) 
{
	Application app;

	if (app.initialize(hInstance)) {
		assert(false && "ウィンドウの初期化に失敗しました");
	}
	app.loop();

	return 0;
}