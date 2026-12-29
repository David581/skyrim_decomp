// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// BSHash::MakeDirAndFile: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); a static member there, the free function MakeDirAndFile_ec44d0 here
// MakeDirAndFile_ec44d0, a_path, a_dirHash, a_fileHash, drive, dir, file, ext, length, hash, next, end, count, c, a_character and the parameters of _splitpath_s: GUESS(low); FileNameHash_ec4350 and HashFileName_ec4350 come from FreeFunction_ec4350.h, labelled there
#pragma once

#include <cstddef>

#include "FreeFunction_ec4350.h"

extern "C" __declspec(dllimport) int tolower(int a_character);
extern "C" __declspec(dllimport) int _splitpath_s(const char* a_path, char* a_drive, std::size_t a_driveSize, char* a_dir, std::size_t a_dirSize, char* a_file, std::size_t a_fileSize, char* a_ext, std::size_t a_extSize);

void MakeDirAndFile_ec44d0(const char* a_path, FileNameHash_ec4350& a_dirHash, FileNameHash_ec4350& a_fileHash);  // compared: 0xec44d0
