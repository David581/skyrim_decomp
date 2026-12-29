// Source exposure: mixed (the pinned image listing; the sources of the included header, named there).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged unmapped/support/FreeFunction_603d10.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function6040c0, FileFinder6040c0, Function647570, Functioneb3a20, Functionec0250, g_fileFinder33016a0, kText_18f38e4: GUESS(low)
// a_key, a_version, a_unused, a_format, a_result, a_path, a_out, a_flags, a_limit: GUESS(low)
// BSPlatform::TextPairKey, IdText_97f40, String603d10: from FreeFunction_603d10.h and the headers it includes, labelled there
#pragma once

#include <cstdint>

#include "FreeFunction_603d10.h"

extern const char kText_18f38e4[];  // the name of the folder that the path starts with

// Finds the files of the game.
class FileFinder6040c0
{
public:
    std::int32_t Functioneb3a20(const char* a_path, char* a_out, std::uint32_t a_flags, std::int32_t a_limit);  // callee at 0xeb3a20; not 0 when there is such a file
};

extern FileFinder6040c0* g_fileFinder33016a0;  // data at 0x33016a0

void Function647570(TextPairKey a_key, IdText_97f40 a_version, const char* a_format, String603d10& a_result);  // callee at 0x647570
void Functionec0250(const char* a_path);                                                                       // callee at 0xec0250; presumably removes the file

// Looks for the file of one version of a content; the last value is not used.
void Function6040c0(TextPairKey a_key, IdText_97f40 a_version, IdText_97f40 a_unused);  // compared: 0x6040c0
