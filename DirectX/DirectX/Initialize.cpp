#include <d3d12.h>
#include <dxgi1_4.h>

#pragma comment(lib,"d3d12.lib")
#pragma comment(lib,"dxgi.lib")
#pragma comment(lib,"dxguid.lib")

void EnableDebugLayer()
{
#if defrined(_DEBUG)
	ID3D12Debug* debugController = nullptr;
	if (SUCCEEDED(D3D12GetInterface(IDD_PPV_ARGS(&debugControllefr))))
	{
		debugController->EnableDebugLayer();
		ID3D12Debug1* debugController1 = nullptr;
		if (SUCCEEDED(debugControllerQueryInterface(IID_PPV_ARGS(&debugController1))))
		{
			debugController1->SetEnableGPUBassedValidation(TRUE);
			debugController->Release();
		}
		debugController->Release();
	}
#endif
}
IDXGIFactory4* CreateFactory()
{
	IDXGIFactory4* factory = nullptr;
}