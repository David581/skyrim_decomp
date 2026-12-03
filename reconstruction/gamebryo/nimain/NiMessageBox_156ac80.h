// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// NiMessageBox, NiMessageBox::DefaultMessageBox: CRASHLOGGER_PDB(59818@2026.10.24)
// MessageBoxA: GUESS(low) STANDIN
#pragma once

#include <cstdint>

extern "C" __declspec(dllimport) int __stdcall MessageBoxA(void* a_hWnd, const char* a_text, const char* a_caption, std::uint32_t a_type);

class NiMessageBox
{
public:
    static int DefaultMessageBox(const char* a_text, const char* a_caption);
};
