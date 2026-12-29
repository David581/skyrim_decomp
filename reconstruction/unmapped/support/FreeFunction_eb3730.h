// Source exposure: mixed (community headers; shared list header with sibling declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the list comes from bscore/BSSimpleList.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSimpleList: SIBLING(fo4-private@1b765c70, author-permission)
// Functioneb3730, g_restricted_eb3730, g_override_eb3730, Allocate_10ba30, IsListed_ec41a0, IsAccepted_eb5810: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/BSSimpleList.h"

extern bool g_restricted_eb3730;  // rva: 0x20ce981
extern bool g_override_eb3730;    // rva: 0x20ce980

void* Allocate_10ba30(std::size_t a_size);                           // callee at 0x10ba30
bool  IsListed_ec41a0(const char* a_file);                           // callee at 0xec41a0
bool  IsAccepted_eb5810(const char* a_file, std::uint32_t a_flags);  // callee at 0xeb5810

// compared: 0xeb3730
BSSimpleList<char*>* Functioneb3730(const char* a_file, const char* a_path, std::uint32_t a_flags, BSSimpleList<char*>* a_list);
