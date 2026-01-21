#pragma once
#include <windows.h> 
#include <string>
#include "DirectXTex/DirectXTex.h"

// テクスチャコンバーター
class TextureConverter
{
public:

	void ConvertTextureWICToDDS(const std::string& filsePath);
private:

	void LoadWICTextureFromFile(const std::string& filePath);

	void SeparateFilePath(const std::wstring& filePath);

	static std::wstring ConvertMultiByteStringToWideString(const std::string& mString);

	// 画像の情報
	DirectX::TexMetadata metadata_;
	// 画像イメージのコンテナ
	DirectX::ScratchImage scratchImage_;

	// ディレクトリパス
	std::wstring directoryPath_;
	// ファイル名
	std::wstring fileName_;
	// ファイル拡張子
	std::wstring fileExt_;
};

