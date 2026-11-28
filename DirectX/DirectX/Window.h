#pragma once

#include <Windows.h>
#include <string>
class Window final
{
public:
	Window() = default;
	~Window() = default;
	[[nodiscard]] HRESULT create(HINSTANCE instance, int width, int height, std::string_view name)noexcept;
	[[nodiscard]] bool messageLoop() const noexcept;
private:
	HWND handle_{};
};