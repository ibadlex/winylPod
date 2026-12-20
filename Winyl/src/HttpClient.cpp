#include "stdafx.h"
#include "HttpClient.h"

HttpClient::HttpClient(void) {}
HttpClient::~HttpClient(void) {}

int HttpClient::proxyType = 0;
std::wstring HttpClient::proxyHost;
std::wstring HttpClient::proxyPort;
std::wstring HttpClient::proxyLogin;
std::wstring HttpClient::proxyPass;

void HttpClient::SetProxy(int proxy, const std::wstring& host, const std::wstring& port, const std::wstring& login, const std::wstring& pass)
{
proxyType = 0;
}

bool HttpClient::GetHttpPage(const std::string& url, std::string& outPage)
{
outPage.clear();
return false;
}

bool HttpClient::GetHttpPage(const std::wstring& url, std::string& outPage)
{
outPage.clear();
return false;
}