// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation named in the .cpp; stand-in declarations come from it too.
// SPDX-License-Identifier: CC0-1.0
// UnitTest_BSStreamParserStream, UnitTest_BSStreamParserStream::~UnitTest_BSStreamParserStream: CRASHLOGGER_PDB(59818@2026.10.24)
// Tile__Extra::pTile, Tile__Extra::pNode: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
#pragma once

#include "../skyrim/interface/Tile.h"

struct UnitTest_BSStreamParserStream : NiExtraData
{
    Tile* pTile;
    NiNode* pNode;
    UnitTest_BSStreamParserStream();
    static void* operator new(size_t size);
};
