#pragma once

class QModule
{
public:
    static inline HMODULE Core = GetModuleHandle(L"Qt6Core");
    static inline HMODULE Widgets = GetModuleHandle(L"Qt6Widgets");
};
