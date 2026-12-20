#include "stdafx.h"
#include "resource.h"
#include "ContextMenu.h"
#include <cassert>

ContextMenu::ContextMenu() {}
ContextMenu::~ContextMenu() { DestroyAll(); }

void ContextMenu::FillMenu()
{
mainMenu        = ::CreatePopupMenu();
mainMenuPlay    = ::CreatePopupMenu();
mainMenuOpen    = ::CreatePopupMenu();
mainMenuSetting = ::CreatePopupMenu();
listMenu        = ::CreatePopupMenu();
listMenuPlay    = ::CreatePopupMenu();
listMenuJump    = ::CreatePopupMenu();
treePlayMenu    = ::CreatePopupMenu();
treeSmartMenu   = ::CreatePopupMenu();
trayMenu        = ::CreatePopupMenu();
popupMenu       = ::CreatePopupMenu();
searchMenu      = ::CreatePopupMenu();
lyricsMenu      = ::CreatePopupMenu();
lyricsMenuFont  = ::CreatePopupMenu();
lyricsMenuAlign = ::CreatePopupMenu();

FillMainMenu();
FillTrayMenu();
FillListMenu();
FillTreePlaylistMenu();
FillTreeSmartlistMenu();
FillPopupMenu();
FillSearchMenu();
FillLyricsMenu();
}

void ContextMenu::DestroyAll()
{
::DestroyMenu(mainMenu);
::DestroyMenu(listMenu);
::DestroyMenu(treePlayMenu);
::DestroyMenu(treeSmartMenu);
::DestroyMenu(trayMenu);
::DestroyMenu(popupMenu);
::DestroyMenu(searchMenu);
::DestroyMenu(lyricsMenu);
}

void ContextMenu::ReloadMenu()
{
DestroyAll();
FillMenu();
}
void ContextMenu::FillMainMenu()
{
::AppendMenu(mainMenu, MF_STRING, ID_MENU_LIBRARY, (lang->GetLineS(Lang::MainMenu, 0) + L"\t F3").c_str());
::AppendMenu(mainMenu, MF_STRING, ID_MENU_SKIN, (lang->GetLineS(Lang::MainMenu, 1) + L"\t F4").c_str());
::AppendMenu(mainMenu, MF_SEPARATOR, NULL, NULL);
::AppendMenu(mainMenu, MF_STRING, ID_MENU_MINI, (lang->GetLineS(Lang::MainMenu, 2) + L"\t F5").c_str());
::AppendMenu(mainMenu, MF_SEPARATOR, NULL, NULL);

::AppendMenu(mainMenu, MF_STRING|MF_POPUP, (UINT_PTR)mainMenuOpen, lang->GetLine(Lang::MainMenu, 3));
::AppendMenu(mainMenuOpen, MF_STRING, ID_MENU_OPEN_FILE, (lang->GetLineS(Lang::MainMenu, 4) + L"\t Ctrl+O").c_str());
::AppendMenu(mainMenuOpen, MF_STRING, ID_MENU_OPEN_FOLDER, (lang->GetLineS(Lang::MainMenu, 5) + L"\t Ctrl+L").c_str());

::AppendMenu(mainMenu, MF_STRING, ID_MENU_OPEN_PLAYLIST, lang->GetLine(Lang::MainMenu, 7));
::AppendMenu(mainMenu, MF_SEPARATOR, NULL, NULL);

::AppendMenu(mainMenu, MF_STRING|MF_POPUP, (UINT_PTR)mainMenuPlay, lang->GetLine(Lang::MainMenu, 8));
::AppendMenu(mainMenuPlay, MF_STRING, ID_MENU_PLAY, (lang->GetLineS(Lang::MainMenu, 9) + L"\t Enter").c_str());
::AppendMenu(mainMenuPlay, MF_STRING, ID_MENU_PAUSE, (lang->GetLineS(Lang::MainMenu, 10) + L"\t Space").c_str());
::AppendMenu(mainMenuPlay, MF_STRING, ID_MENU_STOP, (lang->GetLineS(Lang::MainMenu, 11) + L"\t Ctrl+Space").c_str());
::AppendMenu(mainMenuPlay, MF_STRING, ID_MENU_NEXT, (lang->GetLineS(Lang::MainMenu, 12) + L"\t Ctrl+Right").c_str());
::AppendMenu(mainMenuPlay, MF_STRING, ID_MENU_PREV, (lang->GetLineS(Lang::MainMenu, 13) + L"\t Ctrl+Left").c_str());
::AppendMenu(mainMenuPlay, MF_SEPARATOR, NULL, NULL);
::AppendMenu(mainMenuPlay, MF_STRING, ID_MENU_MUTE, (lang->GetLineS(Lang::MainMenu, 14) + L"\t Ctrl+M").c_str());
::AppendMenu(mainMenuPlay, MF_SEPARATOR, NULL, NULL);
::AppendMenu(mainMenuPlay, MF_STRING, ID_MENU_SHUFFLE, (lang->GetLineS(Lang::MainMenu, 15) + L"\t Ctrl+S").c_str());
::AppendMenu(mainMenuPlay, MF_STRING, ID_MENU_REPEAT, (lang->GetLineS(Lang::MainMenu, 16) + L"\t Ctrl+R").c_str());

::AppendMenu(mainMenu, MF_STRING, ID_MENU_EQUALIZER, (lang->GetLineS(Lang::MainMenu, 17) + L"\t F6").c_str());
::AppendMenu(mainMenu, MF_SEPARATOR, NULL, NULL);

::AppendMenu(mainMenu, MF_STRING|MF_POPUP, (UINT_PTR)mainMenuSetting, lang->GetLine(Lang::MainMenu, 18));
::AppendMenu(mainMenuSetting, MF_STRING, ID_MENU_HIDETOTRAY, lang->GetLine(Lang::MainMenu, 19));
::AppendMenu(mainMenuSetting, MF_STRING, ID_MENU_POPUP, lang->GetLine(Lang::MainMenu, 20));
::AppendMenu(mainMenuSetting, MF_STRING, ID_MENU_EFFECT, lang->GetLine(Lang::MainMenu, 21));
::AppendMenu(mainMenuSetting, MF_STRING, ID_MENU_SMOOTH, lang->GetLine(Lang::MainMenu, 22));
::AppendMenu(mainMenuSetting, MF_SEPARATOR, NULL, NULL);
::AppendMenu(mainMenuSetting, MF_STRING, ID_MENU_HOTKEY, (lang->GetLineS(Lang::MainMenu, 24) + L"\t F7").c_str());
::AppendMenu(mainMenuSetting, MF_STRING, ID_MENU_CONFIG, (lang->GetLineS(Lang::MainMenu, 25) + L"\t F8").c_str());

::AppendMenu(mainMenu, MF_STRING, ID_MENU_LANGUAGE, lang->GetLine(Lang::MainMenu, 26));
::AppendMenu(mainMenu, MF_SEPARATOR, NULL, NULL);
::AppendMenu(mainMenu, MF_STRING, ID_MENU_ABOUT, lang->GetLine(Lang::MainMenu, 27));
}
void ContextMenu::FillTrayMenu()
{
::AppendMenu(trayMenu, MF_STRING, ID_MENU_PLAY, lang->GetLine(Lang::TrayMenu, 0));
::AppendMenu(trayMenu, MF_STRING, ID_MENU_PAUSE, lang->GetLine(Lang::TrayMenu, 1));
::AppendMenu(trayMenu, MF_STRING, ID_MENU_STOP, lang->GetLine(Lang::TrayMenu, 2));
::AppendMenu(trayMenu, MF_STRING, ID_MENU_NEXT, lang->GetLine(Lang::TrayMenu, 3));
::AppendMenu(trayMenu, MF_STRING, ID_MENU_PREV, lang->GetLine(Lang::TrayMenu, 4));
::AppendMenu(trayMenu, MF_SEPARATOR, NULL, NULL);
::AppendMenu(trayMenu, MF_STRING, ID_MENU_EXIT, lang->GetLine(Lang::TrayMenu, 5));

if (!futureWin->IsVistaOrLater())
{
InitDrawTrayMenuXP(trayMenu, ID_MENU_PLAY);
InitDrawTrayMenuXP(trayMenu, ID_MENU_PAUSE);
InitDrawTrayMenuXP(trayMenu, ID_MENU_STOP);
InitDrawTrayMenuXP(trayMenu, ID_MENU_NEXT);
InitDrawTrayMenuXP(trayMenu, ID_MENU_PREV);
InitDrawTrayMenuXP(trayMenu, ID_MENU_EXIT);
}
else
{
InitDrawTrayMenuVista(trayMenu, ID_MENU_PLAY, IDI_ICON_TRAY_PLAY);
InitDrawTrayMenuVista(trayMenu, ID_MENU_PAUSE, IDI_ICON_TRAY_PAUSE);
InitDrawTrayMenuVista(trayMenu, ID_MENU_STOP, IDI_ICON_TRAY_STOP);
InitDrawTrayMenuVista(trayMenu, ID_MENU_NEXT, IDI_ICON_TRAY_NEXT);
InitDrawTrayMenuVista(trayMenu, ID_MENU_PREV, IDI_ICON_TRAY_PREV);
InitDrawTrayMenuVista(trayMenu, ID_MENU_EXIT, IDI_ICON_TRAY_EXIT);
}
InitFixDrawTrayMenu(trayMenu);
}

void ContextMenu::FillListMenu()
{
::AppendMenu(listMenu, MF_STRING, ID_MENU_LIST_PLAY, lang->GetLine(Lang::ListMenu, 0));
::AppendMenu(listMenu, MF_STRING, ID_MENU_LIST_REPEAT, lang->GetLine(Lang::ListMenu, 1));
::AppendMenu(listMenu, MF_STRING|MF_POPUP, (UINT_PTR)listMenuJump, lang->GetLine(Lang::ListMenu, 9));
::AppendMenu(listMenuJump, MF_STRING, ID_MENU_JUMPTO_ARTIST, lang->GetLine(Lang::ListMenu, 10));
::AppendMenu(listMenuJump, MF_STRING, ID_MENU_JUMPTO_ALBUM, lang->GetLine(Lang::ListMenu, 11));
::AppendMenu(listMenuJump, MF_STRING, ID_MENU_JUMPTO_GENRE, lang->GetLine(Lang::ListMenu, 13));
::AppendMenu(listMenuJump, MF_STRING, ID_MENU_JUMPTO_YEAR, lang->GetLine(Lang::ListMenu, 12));
::AppendMenu(listMenuJump, MF_STRING, ID_MENU_JUMPTO_FOLDER, lang->GetLine(Lang::ListMenu, 14));
::AppendMenu(listMenu, MF_SEPARATOR, NULL, NULL);
::AppendMenu(listMenu, MF_STRING, ID_MENU_SELECT_ALL, lang->GetLine(Lang::ListMenu, 2));
::AppendMenu(listMenu, MF_STRING|MF_POPUP, (UINT_PTR)listMenuPlay, lang->GetLine(Lang::ListMenu, 4));
::AppendMenu(listMenu, MF_STRING, ID_MENU_DELETE, lang->GetLine(Lang::ListMenu, 3));
::AppendMenu(listMenu, MF_SEPARATOR, NULL, NULL);
::AppendMenu(listMenu, MF_STRING, ID_MENU_FILELOCATION, lang->GetLine(Lang::ListMenu, 7));
::AppendMenu(listMenu, MF_STRING, ID_MENU_PROPERTIES, lang->GetLine(Lang::ListMenu, 8));
}

void ContextMenu::FillTreePlaylistMenu()
{
::AppendMenu(treePlayMenu, MF_STRING, ID_MENU_PL_NEW, lang->GetLine(Lang::TreeMenu, 0));
::AppendMenu(treePlayMenu, MF_SEPARATOR, NULL, NULL);
::AppendMenu(treePlayMenu, MF_STRING, ID_MENU_PL_RENAME, lang->GetLine(Lang::TreeMenu, 2));
::AppendMenu(treePlayMenu, MF_STRING, ID_MENU_PL_DELETE, lang->GetLine(Lang::TreeMenu, 3));
}

void ContextMenu::FillTreeSmartlistMenu()
{
::AppendMenu(treeSmartMenu, MF_STRING, ID_MENU_SM_NEW, lang->GetLine(Lang::TreeMenu, 1));
::AppendMenu(treeSmartMenu, MF_SEPARATOR, NULL, NULL);
::AppendMenu(treeSmartMenu, MF_STRING, ID_MENU_SM_UPDATE, lang->GetLine(Lang::TreeMenu, 4));
::AppendMenu(treeSmartMenu, MF_STRING, ID_MENU_SM_EDIT, lang->GetLine(Lang::TreeMenu, 5));
::AppendMenu(treeSmartMenu, MF_STRING, ID_MENU_SM_RENAME, lang->GetLine(Lang::TreeMenu, 2));
::AppendMenu(treeSmartMenu, MF_STRING, ID_MENU_SM_DELETE, lang->GetLine(Lang::TreeMenu, 3));
}
void ContextMenu::FillPopupMenu()
{
::AppendMenu(popupMenu, MF_STRING, ID_MENU_POPUP_DISABLE, lang->GetLine(Lang::PopupMenu, 0));
::AppendMenu(popupMenu, MF_SEPARATOR, NULL, NULL);
::AppendMenu(popupMenu, MF_STRING, ID_MENU_POPUP_TL, lang->GetLine(Lang::PopupMenu, 1));
::AppendMenu(popupMenu, MF_STRING, ID_MENU_POPUP_TR, lang->GetLine(Lang::PopupMenu, 2));
::AppendMenu(popupMenu, MF_STRING, ID_MENU_POPUP_BL, lang->GetLine(Lang::PopupMenu, 3));
::AppendMenu(popupMenu, MF_STRING, ID_MENU_POPUP_BR, lang->GetLine(Lang::PopupMenu, 4));
::AppendMenu(popupMenu, MF_SEPARATOR, NULL, NULL);
::AppendMenu(popupMenu, MF_STRING, ID_MENU_POPUP_CONFIG, lang->GetLine(Lang::PopupMenu, 5));
}

void ContextMenu::FillSearchMenu()
{
::AppendMenu(searchMenu, MF_STRING, ID_MENU_SEARCH_ALL, lang->GetLine(Lang::Search, 1));
::AppendMenu(searchMenu, MF_SEPARATOR, NULL, NULL);
::AppendMenu(searchMenu, MF_STRING, ID_MENU_SEARCH_TRACK, lang->GetLine(Lang::Search, 2));
::AppendMenu(searchMenu, MF_STRING, ID_MENU_SEARCH_ALBUM, lang->GetLine(Lang::Search, 3));
::AppendMenu(searchMenu, MF_STRING, ID_MENU_SEARCH_ARTIST, lang->GetLine(Lang::Search, 4));
}

void ContextMenu::FillLyricsMenu()
{
::AppendMenu(lyricsMenu, MF_STRING|MF_GRAYED, ID_MENU_LYRICS_SOURCE, L"");
::AppendMenu(lyricsMenu, MF_SEPARATOR, NULL, NULL);
::AppendMenu(lyricsMenu, MF_STRING, ID_MENU_LYRICS_COPY, lang->GetLine(Lang::LyricsMenu, 5));
::AppendMenu(lyricsMenu, MF_STRING, ID_MENU_LYRICS_SAVE, lang->GetLine(Lang::LyricsMenu, 6));
::AppendMenu(lyricsMenu, MF_SEPARATOR, NULL, NULL);
::AppendMenu(lyricsMenu, MF_STRING|MF_POPUP, (UINT_PTR)lyricsMenuAlign, lang->GetLine(Lang::LyricsMenu, 10));
::AppendMenu(lyricsMenuAlign, MF_STRING, ID_MENU_LYRICS_ALIGN_LEFT, lang->GetLine(Lang::LyricsMenu, 11));
::AppendMenu(lyricsMenuAlign, MF_STRING, ID_MENU_LYRICS_ALIGN_CENTER, lang->GetLine(Lang::LyricsMenu, 12));
::AppendMenu(lyricsMenuAlign, MF_STRING, ID_MENU_LYRICS_ALIGN_RIGHT, lang->GetLine(Lang::LyricsMenu, 13));
::AppendMenu(lyricsMenu, MF_STRING|MF_POPUP, (UINT_PTR)lyricsMenuFont, lang->GetLine(Lang::LyricsMenu, 14));
::AppendMenu(lyricsMenuFont, MF_STRING, ID_MENU_LYRICS_FONT_DEFAULT, lang->GetLine(Lang::LyricsMenu, 15));
::AppendMenu(lyricsMenuFont, MF_SEPARATOR, NULL, NULL);
::AppendMenu(lyricsMenuFont, MF_STRING, ID_MENU_LYRICS_FONT_SMALL, lang->GetLine(Lang::LyricsMenu, 16));
::AppendMenu(lyricsMenuFont, MF_STRING, ID_MENU_LYRICS_FONT_MEDIUM, lang->GetLine(Lang::LyricsMenu, 17));
::AppendMenu(lyricsMenuFont, MF_STRING, ID_MENU_LYRICS_FONT_LARGE, lang->GetLine(Lang::LyricsMenu, 18));
::AppendMenu(lyricsMenuFont, MF_STRING, ID_MENU_LYRICS_FONT_LARGEST, lang->GetLine(Lang::LyricsMenu, 19));
::AppendMenu(lyricsMenuFont, MF_SEPARATOR, NULL, NULL);
::AppendMenu(lyricsMenuFont, MF_STRING, ID_MENU_LYRICS_FONT_BOLD, lang->GetLine(Lang::LyricsMenu, 20));
}

void ContextMenu::ShowMainMenu(HWND wnd, CPoint& pt) { ::TrackPopupMenu(mainMenu, TPM_LEFTALIGN, pt.x, pt.y, 0, wnd, NULL); }
void ContextMenu::ShowSearchMenu(HWND wnd, CPoint& pt) { ::TrackPopupMenu(searchMenu, TPM_LEFTALIGN, pt.x, pt.y, 0, wnd, NULL); }
void ContextMenu::ShowLyricsMenu(HWND wnd, CPoint& pt) { ::TrackPopupMenu(lyricsMenu, TPM_LEFTALIGN, pt.x, pt.y, 0, wnd, NULL); }

void ContextMenu::ShowListMenu(HWND wnd, CPoint& pt, const std::vector<std::wstring>& playlists, bool isRadio, bool isPlaylist, int selPlaylist, bool isNowPlaying)
{
::AppendMenu(listMenuPlay, MF_STRING, 10000, lang->GetLine(Lang::ListMenu, 5));
if (isNowPlaying) ::AppendMenu(listMenuPlay, MF_STRING, 10001, lang->GetLine(Lang::ListMenu, 6));
else ::AppendMenu(listMenuPlay, MF_STRING|MF_DISABLED|MF_GRAYED, 10001, lang->GetLine(Lang::ListMenu, 6));
::AppendMenu(listMenuPlay, MF_SEPARATOR, NULL, NULL);
for (std::size_t i = 0, size = playlists.size(); i < size; ++i)
::AppendMenu(listMenuPlay, MF_STRING, 10002 + i, playlists[i].c_str());
if (isPlaylist && selPlaylist >= 0)
::EnableMenuItem(listMenuPlay, selPlaylist + 3, MF_BYPOSITION|MF_DISABLED|MF_GRAYED);
::TrackPopupMenu(listMenu, TPM_LEFTALIGN, pt.x, pt.y, 0, wnd, NULL);
while (::RemoveMenu(listMenuPlay, 0, MF_BYPOSITION));
}
void ContextMenu::ShowTreePlaylistMenu(HWND wnd, CPoint& pt, bool isEnable)
{
if (!isEnable) { ::EnableMenuItem(treePlayMenu, ID_MENU_PL_RENAME, MF_BYCOMMAND|MF_DISABLED|MF_GRAYED); ::EnableMenuItem(treePlayMenu, ID_MENU_PL_DELETE, MF_BYCOMMAND|MF_DISABLED|MF_GRAYED); }
::TrackPopupMenu(treePlayMenu, TPM_LEFTALIGN, pt.x, pt.y, 0, wnd, NULL);
if (!isEnable) { ::EnableMenuItem(treePlayMenu, ID_MENU_PL_RENAME, MF_BYCOMMAND|MF_ENABLED); ::EnableMenuItem(treePlayMenu, ID_MENU_PL_DELETE, MF_BYCOMMAND|MF_ENABLED); }
}

void ContextMenu::ShowTreeSmartlistMenu(HWND wnd, CPoint& pt, bool isEnable)
{
if (!isEnable) { ::EnableMenuItem(treeSmartMenu, ID_MENU_SM_RENAME, MF_BYCOMMAND|MF_DISABLED|MF_GRAYED); ::EnableMenuItem(treeSmartMenu, ID_MENU_SM_DELETE, MF_BYCOMMAND|MF_DISABLED|MF_GRAYED); ::EnableMenuItem(treeSmartMenu, ID_MENU_SM_EDIT, MF_BYCOMMAND|MF_DISABLED|MF_GRAYED); ::EnableMenuItem(treeSmartMenu, ID_MENU_SM_UPDATE, MF_BYCOMMAND|MF_DISABLED|MF_GRAYED); }
::TrackPopupMenu(treeSmartMenu, TPM_LEFTALIGN, pt.x, pt.y, 0, wnd, NULL);
if (!isEnable) { ::EnableMenuItem(treeSmartMenu, ID_MENU_SM_RENAME, MF_BYCOMMAND|MF_ENABLED); ::EnableMenuItem(treeSmartMenu, ID_MENU_SM_DELETE, MF_BYCOMMAND|MF_ENABLED); ::EnableMenuItem(treeSmartMenu, ID_MENU_SM_EDIT, MF_BYCOMMAND|MF_ENABLED); ::EnableMenuItem(treeSmartMenu, ID_MENU_SM_UPDATE, MF_BYCOMMAND|MF_ENABLED); }
}

void ContextMenu::ShowTrayMenu(HWND wnd) { ::SetForegroundWindow(wnd); ::SetFocus(wnd); CPoint pt; ::GetCursorPos(&pt); ::TrackPopupMenu(trayMenu, TPM_LEFTALIGN, pt.x, pt.y, 0, wnd, NULL); }
void ContextMenu::ShowPopupMenu(HWND wnd, CPoint& pt, bool isEnableConfig)
{
if (!isEnableConfig) ::EnableMenuItem(popupMenu, ID_MENU_POPUP_CONFIG, MF_BYCOMMAND|MF_DISABLED|MF_GRAYED);
::TrackPopupMenu(popupMenu, TPM_LEFTALIGN, pt.x, pt.y, 0, wnd, NULL);
if (!isEnableConfig) ::EnableMenuItem(popupMenu, ID_MENU_POPUP_CONFIG, MF_BYCOMMAND|MF_ENABLED);
}

void ContextMenu::CheckHideToTray(bool isCheck) { ::CheckMenuItem(mainMenuSetting, ID_MENU_HIDETOTRAY, MF_BYCOMMAND | (isCheck ? MF_CHECKED : MF_UNCHECKED)); }
void ContextMenu::CheckShuffle(bool isCheck) { ::CheckMenuItem(mainMenuPlay, ID_MENU_SHUFFLE, MF_BYCOMMAND | (isCheck ? MF_CHECKED : MF_UNCHECKED)); }
void ContextMenu::CheckRepeat(bool isCheck) { ::CheckMenuItem(mainMenuPlay, ID_MENU_REPEAT, MF_BYCOMMAND | (isCheck ? MF_CHECKED : MF_UNCHECKED)); }
void ContextMenu::CheckMute(bool isCheck) { ::CheckMenuItem(mainMenuPlay, ID_MENU_MUTE, MF_BYCOMMAND | (isCheck ? MF_CHECKED : MF_UNCHECKED)); }
void ContextMenu::CheckEffect(bool isCheck) { ::CheckMenuItem(mainMenuSetting, ID_MENU_EFFECT, MF_BYCOMMAND | (isCheck ? MF_CHECKED : MF_UNCHECKED)); }
void ContextMenu::CheckSmoothScroll(bool isCheck) { ::CheckMenuItem(mainMenuSetting, ID_MENU_SMOOTH, MF_BYCOMMAND | (isCheck ? MF_CHECKED : MF_UNCHECKED)); }
void ContextMenu::CheckPopup(bool isCheck) { ::CheckMenuItem(mainMenuSetting, ID_MENU_POPUP, MF_BYCOMMAND | (isCheck ? MF_CHECKED : MF_UNCHECKED)); }

void ContextMenu::CheckPopupPosition(int pos)
{
::CheckMenuItem(popupMenu, ID_MENU_POPUP_TL, MF_BYCOMMAND | (pos == 0 ? MF_CHECKED : MF_UNCHECKED));
::CheckMenuItem(popupMenu, ID_MENU_POPUP_TR, MF_BYCOMMAND | (pos == 1 ? MF_CHECKED : MF_UNCHECKED));
::CheckMenuItem(popupMenu, ID_MENU_POPUP_BL, MF_BYCOMMAND | (pos == 2 ? MF_CHECKED : MF_UNCHECKED));
::CheckMenuItem(popupMenu, ID_MENU_POPUP_BR, MF_BYCOMMAND | (pos == 3 ? MF_CHECKED : MF_UNCHECKED));
}

void ContextMenu::CheckSearch(int type)
{
::CheckMenuItem(searchMenu, ID_MENU_SEARCH_ALL, MF_BYCOMMAND | (type == 0 ? MF_CHECKED : MF_UNCHECKED));
::CheckMenuItem(searchMenu, ID_MENU_SEARCH_TRACK, MF_BYCOMMAND | (type == 1 ? MF_CHECKED : MF_UNCHECKED));
::CheckMenuItem(searchMenu, ID_MENU_SEARCH_ALBUM, MF_BYCOMMAND | (type == 2 ? MF_CHECKED : MF_UNCHECKED));
::CheckMenuItem(searchMenu, ID_MENU_SEARCH_ARTIST, MF_BYCOMMAND | (type == 3 ? MF_CHECKED : MF_UNCHECKED));
}

void ContextMenu::CheckMiniPlayer(bool isCheck) { ::CheckMenuItem(mainMenu, ID_MENU_MINI, MF_BYCOMMAND | (isCheck ? MF_CHECKED : MF_UNCHECKED)); }
void ContextMenu::EnableMiniPlayer(bool isEnable) { ::EnableMenuItem(mainMenu, ID_MENU_MINI, MF_BYCOMMAND | (isEnable ? MF_ENABLED : (MF_DISABLED|MF_GRAYED))); }
void ContextMenu::CheckLyricsAlign(int align) { ::CheckMenuItem(lyricsMenuAlign, ID_MENU_LYRICS_ALIGN_LEFT, MF_BYCOMMAND | (align == 1 ? MF_CHECKED : MF_UNCHECKED)); ::CheckMenuItem(lyricsMenuAlign, ID_MENU_LYRICS_ALIGN_CENTER, MF_BYCOMMAND | (align == 0 ? MF_CHECKED : MF_UNCHECKED)); ::CheckMenuItem(lyricsMenuAlign, ID_MENU_LYRICS_ALIGN_RIGHT, MF_BYCOMMAND | (align == 2 ? MF_CHECKED : MF_UNCHECKED)); }
void ContextMenu::CheckLyricsFontSize(int size) { ::CheckMenuItem(lyricsMenuFont, ID_MENU_LYRICS_FONT_DEFAULT, MF_BYCOMMAND | (size == 0 ? MF_CHECKED : MF_UNCHECKED)); ::CheckMenuItem(lyricsMenuFont, ID_MENU_LYRICS_FONT_SMALL, MF_BYCOMMAND | (size == 1 ? MF_CHECKED : MF_UNCHECKED)); ::CheckMenuItem(lyricsMenuFont, ID_MENU_LYRICS_FONT_MEDIUM, MF_BYCOMMAND | (size == 2 ? MF_CHECKED : MF_UNCHECKED)); ::CheckMenuItem(lyricsMenuFont, ID_MENU_LYRICS_FONT_LARGE, MF_BYCOMMAND | (size == 3 ? MF_CHECKED : MF_UNCHECKED)); ::CheckMenuItem(lyricsMenuFont, ID_MENU_LYRICS_FONT_LARGEST, MF_BYCOMMAND | (size == 4 ? MF_CHECKED : MF_UNCHECKED)); }
void ContextMenu::CheckLyricsFontBold(bool bold) { ::CheckMenuItem(lyricsMenuFont, ID_MENU_LYRICS_FONT_BOLD, MF_BYCOMMAND | (bold ? MF_CHECKED : MF_UNCHECKED)); }
void ContextMenu::CheckLyricsProvider(int provider) {}

void ContextMenu::SetLyricsSource(int source)
{
std::wstring sourceString = lang->GetLineS(Lang::LyricsMenu, 0) + L" ";
if (source == 0) sourceString += lang->GetLineS(Lang::LyricsMenu, 1);
else if (source == 1) sourceString += lang->GetLineS(Lang::LyricsMenu, 2);
else if (source == 2) sourceString += lang->GetLineS(Lang::LyricsMenu, 3);
else if (source == 3) sourceString += lang->GetLineS(Lang::LyricsMenu, 4);
::ModifyMenu(lyricsMenu, ID_MENU_LYRICS_SOURCE, MF_BYCOMMAND|MF_STRING|MF_GRAYED, ID_MENU_LYRICS_SOURCE, sourceString.c_str());
}

void ContextMenu::InitDrawTrayMenuXP(HMENU menu, int itemID) { MENUITEMINFO mii = {}; mii.cbSize = sizeof(mii); mii.fMask = MIIM_BITMAP; mii.hbmpItem = HBMMENU_CALLBACK; ::SetMenuItemInfo(menu, itemID, FALSE, &mii); }
void ContextMenu::InitDrawTrayMenuVista(HMENU menu, int itemID, int iconID)
{
int cxIcon = ::GetSystemMetrics(SM_CXSMICON), cyIcon = ::GetSystemMetrics(SM_CYSMICON);
HICON icon = (HICON)::LoadImageW(::GetModuleHandleW(NULL), MAKEINTRESOURCE(iconID), IMAGE_ICON, 16, 16, LR_DEFAULTCOLOR);
HDC dcBitmap = ::CreateCompatibleDC(NULL);
BITMAPINFO bi32 = {}; bi32.bmiHeader.biSize = sizeof(BITMAPINFOHEADER); bi32.bmiHeader.biWidth = cxIcon; bi32.bmiHeader.biHeight = cyIcon; bi32.bmiHeader.biPlanes = 1; bi32.bmiHeader.biBitCount = 32; bi32.bmiHeader.biCompression = BI_RGB;
void* bits = NULL; HBITMAP bitmap = CreateDIBSection(NULL, &bi32, DIB_RGB_COLORS, (void**)&bits, NULL, NULL);
HGDIOBJ oldBitmap = ::SelectObject(dcBitmap, bitmap);
::DrawIconEx(dcBitmap, (cxIcon > 16) ? (cxIcon - 16) / 2 : 0, (cyIcon > 16) ? (cyIcon - 16) / 2 : 0, icon, 16, 16, 0, NULL, DI_NORMAL);
::DestroyIcon(icon); ::SelectObject(dcBitmap, oldBitmap); ::DeleteDC(dcBitmap);
MENUITEMINFO mii = {}; mii.cbSize = sizeof(mii); mii.fMask = MIIM_BITMAP; mii.hbmpItem = bitmap; ::SetMenuItemInfo(menu, itemID, FALSE, &mii);
}
void ContextMenu::InitFixDrawTrayMenu(HMENU menu) { MENUINFO mi = {}; mi.cbSize = sizeof(mi); mi.fMask = MIM_STYLE; ::GetMenuInfo(menu, &mi); mi.dwStyle = (mi.dwStyle & ~MNS_NOCHECK) | MNS_CHECKORBMP; ::SetMenuInfo(menu, &mi); }
bool ContextMenu::MeasureDrawTrayMenuXP(bool isMeasure, LPARAM lParam)
{
if (isMeasure) { MEASUREITEMSTRUCT* m = (MEASUREITEMSTRUCT*)lParam; if (m && m->CtlType == ODT_MENU) { if (m->itemHeight < 16) m->itemHeight = 16; m->itemWidth = m->itemHeight; return true; } }
else { DRAWITEMSTRUCT* d = (DRAWITEMSTRUCT*)lParam; if (d && d->CtlType == ODT_MENU) {
HINSTANCE inst = ::GetModuleHandleW(NULL); HICON ic = NULL;
if (d->itemID == ID_MENU_PLAY) ic = (HICON)::LoadImageW(inst, MAKEINTRESOURCE(IDI_ICON_TRAY_PLAY), IMAGE_ICON, 16, 16, LR_DEFAULTCOLOR);
else if (d->itemID == ID_MENU_PAUSE) ic = (HICON)::LoadImageW(inst, MAKEINTRESOURCE(IDI_ICON_TRAY_PAUSE), IMAGE_ICON, 16, 16, LR_DEFAULTCOLOR);
else if (d->itemID == ID_MENU_STOP) ic = (HICON)::LoadImageW(inst, MAKEINTRESOURCE(IDI_ICON_TRAY_STOP), IMAGE_ICON, 16, 16, LR_DEFAULTCOLOR);
else if (d->itemID == ID_MENU_NEXT) ic = (HICON)::LoadImageW(inst, MAKEINTRESOURCE(IDI_ICON_TRAY_NEXT), IMAGE_ICON, 16, 16, LR_DEFAULTCOLOR);
else if (d->itemID == ID_MENU_PREV) ic = (HICON)::LoadImageW(inst, MAKEINTRESOURCE(IDI_ICON_TRAY_PREV), IMAGE_ICON, 16, 16, LR_DEFAULTCOLOR);
else if (d->itemID == ID_MENU_EXIT) ic = (HICON)::LoadImageW(inst, MAKEINTRESOURCE(IDI_ICON_TRAY_EXIT), IMAGE_ICON, 16, 16, LR_DEFAULTCOLOR);
CRect rc = d->rcItem; ::DrawIconEx(d->hDC, rc.left + (rc.Width() > 16 ? (rc.Width() - 16) / 2 : 0), rc.top + (rc.Height() > 16 ? (rc.Height() - 16) / 2 : 0), ic, 16, 16, 0, NULL, DI_NORMAL);
::DestroyIcon(ic); return true;
} } return false;
}

