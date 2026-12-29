// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xead8a0 NiPath::GetCurrentWorkingDirectory
// CI hash: 0xead8a0 ?GetCurrentWorkingDirectory@NiPath@@SA_NPEAD_K@Z
// Adapted bodies: none
#include "NiPath_ead8a0.h"

extern "C" __declspec(dllimport) char* __cdecl _getcwd(char* a_buffer, int a_size);

// Writes the current directory into the buffer; tells whether that worked.
bool NiPath::GetCurrentWorkingDirectory(char* a_path, std::size_t a_size)
{
    return _getcwd(a_path, static_cast<int>(a_size)) != nullptr;
}
