#pragma once
#include <string>

// テクスチャコンバーター
class TextureConverter
{
public:
	void ConvertTextureWICToDDS(const std::string& filsePath);
private:
	void LoadWICTextureFromFile(const std::string& filePath);

	static std::wstring ConvertMultiByteStringToWideString(const std::string& mString);
};

