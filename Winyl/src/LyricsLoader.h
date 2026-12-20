#pragma once
#include <string>

class LyricsLoader
{
public:
LyricsLoader() {}
~LyricsLoader() {}
bool LoadLyrics(const std::wstring& artist, const std::wstring& title, std::wstring& outLyrics, int& outSource) { return false; }
void SetProvider(int provider) {}
};
