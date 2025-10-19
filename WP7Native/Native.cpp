// Native.cpp : Implementation of CNative

#include "stdafx.h"
#include "Native.h"

const wchar_t str_len[] = L"Length of string is: ";

STDMETHODIMP CNative::TestMethod1() {
	// This will fail due to insufficient privileges. This is expected behavior to show how errors can be handled.
    BOOL result = ::CopyFile(L"\\Windows\\0000_System.Windows.xaml", L"\\Windows\\Test.xaml", TRUE); 
    if (result)
        return S_OK;
    else
        return 0x80070000 | ::GetLastError();
}

STDMETHODIMP CNative::TestMethod2(BSTR InputString, BSTR* OutputString) {
    int size = wcslen(InputString);
	wchar_t* buf = (wchar_t*)alloca(size * 2 + 70);
	wchar_t len[8] = L"";

	memcpy(buf, str_len, sizeof(str_len));
	_itow(size, len, 10);

	wcscat(buf, len);
	wcscat(buf, L"\n");
	wcscat(buf, InputString);

    *OutputString = SysAllocString(buf);
    return S_OK;
}