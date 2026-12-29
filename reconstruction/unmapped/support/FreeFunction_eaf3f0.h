// Source exposure: mixed (pinned image, community declarations and sibling names through NiFile_eadb20.h, sibling adaptation in Globals_eaf720.cpp).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functioneaf3f0, g_fileProbe20ce968: GUESS(low); callback slot and default function identify the operation.
// NiFile, NiFile::OpenMode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through NiFile_eadb20.h
#pragma once

#include "../../bssystem/NiFile_eadb20.h"

// FreeFunction_eaf400.h leaves this slot opaque. Its default function
// at 0xeaf720 takes a path and mode (gamebryo/nimain/Globals_eaf720.h).
extern bool (*g_fileProbe20ce968)(const char*, NiFile::OpenMode);

bool Functioneaf3f0(const char* a_path, NiFile::OpenMode a_mode);
