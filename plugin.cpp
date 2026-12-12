#include <windows.h>
#include <cstdlib>
#include <cstring>
extern "C" {
__declspec(dllexport) const char* ts3plugin_name(){return "Modern Blue & Gold Soundboard";}
__declspec(dllexport) const char* ts3plugin_version(){return "0.1";}
__declspec(dllexport) int ts3plugin_apiVersion(){return 26;}
__declspec(dllexport) const char* ts3plugin_author(){return "Modern Blue & Gold";}
__declspec(dllexport) const char* ts3plugin_description(){return "Soundboard loader test; no channel audio yet.";}
__declspec(dllexport) int ts3plugin_init(){return 0;}
__declspec(dllexport) void ts3plugin_shutdown(){}
__declspec(dllexport) int ts3plugin_offersConfigure(){return 1;}
__declspec(dllexport) void ts3plugin_configure(void*,void*){MessageBoxW(nullptr,L"Plugin loaded successfully. Audio engine not implemented yet.",L"Modern Blue & Gold",MB_OK);}
__declspec(dllexport) void ts3plugin_registerPluginID(const char*){}
}
#include "ts3_functions.h"
extern "C" __declspec(dllexport) void ts3plugin_setFunctionPointers(const struct TS3Functions funcs){(void)funcs;}
