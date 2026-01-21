#include <windows.h>
#include <cstdio>
#include <cstdlib>
#include <cassert>

#include "TextureConverter.h"

// コマンドライン引数
enum Argument {
	kApplicationPath, // アプリケーションのパス
	kFilePath,        // 渡されたファイルのパス

	NumArgment
};

int main(int argc, char*argv[]) {

	assert(argc >= NumArgment);

	// Com ライブラリの初期化
	HRESULT hr = CoInitializeEx(NULL, COINIT_MULTITHREADED);
	assert(SUCCEEDED(hr));

	// テクスチャコンバータ
	TextureConverter converter;

	// テクスチャ変数
	converter.ConvertTextureWICToDDS(argv[kFilePath]);

	// COM ライブラリの終了
	CoUninitialize();

	system("pause");
	return 0;
}

