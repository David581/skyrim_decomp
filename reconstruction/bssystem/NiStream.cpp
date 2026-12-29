// Source exposure: mixed (names and declarations from community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xee6f60 NiStream::LoadObjectSizeTable
// 0xee4710 Leafee4710::Invoke
// 0xee4350 NiStream::Save1
// 0xee5ed0 NiStream::SaveHeader
// CI hash: 0xee5ed0 ?SaveHeader@NiStream@@UEAAXXZ
// 0xee9550 NiStream::~NiStream
#include "NiStream.h"

#include <cstring>

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared.
NiStream::NiStream()
{
}

// Unk_07: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
void NiStream::Unk_07()
{
}

// Save1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
void NiStream::Save1(NiBinaryStream* a_stream)
{
    oStr = a_stream;
    Unk_10();
    oStr = nullptr;
}

// SaveHeader: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); writes the NIF header line,
// the two version words, the endian flag, the object count and the three author/process/export
// strings, then restores the stream's endian setting. The field offsets come from the listing.
// Code origin: original reconstruction from the pinned image listing
void NiStream::SaveHeader()
{
    oStr->set_endian_swap(false);
    oStr->AdvanceChars(g_acNifHeaderLine);

    oStr->write(&g_unk1420CEDE4);
    oStr->write(&saveLittleEndian);
    oStr->write(&g_unk1420CEDE8);

    {
        std::uint32_t uiObjects = objects._freeIdx;
        oStr->write(&uiObjects);
    }

    if (g_unk1420CEDE8) {
        oStr->write(&header.version);

        unsigned char ucLength = static_cast<unsigned char>(std::strlen(header.author) + 1);
        oStr->write(&ucLength);
        oStr->write(header.author, ucLength);

        ucLength = static_cast<unsigned char>(std::strlen(header.processScript) + 1);
        oStr->write(&ucLength);
        oStr->write(header.processScript, ucLength);

        ucLength = static_cast<unsigned char>(std::strlen(header.exportScript) + 1);
        oStr->write(&ucLength);
        oStr->write(header.exportScript, ucLength);
    }

    oStr->set_endian_swap(saveLittleEndian ^ true);
}

// LoadObjectSizeTable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Reads one size word per object in the object list into the size table and keeps the table's used
// entry count in step with entries that become zero or leave zero.
bool NiStream::LoadObjectSizeTable()
{
    objectSizes.SetEntryCount(objects._freeIdx);

    for (std::uint32_t i = 0; i < objects._freeIdx; ++i) {
        std::uint32_t size = 0;
        iStr->read(&size, 1);

        if (i >= objectSizes._freeIdx) {
            objectSizes._freeIdx = i + 1;
            if (size != 0) {
                ++objectSizes._size;
            }
        } else {
            const std::uint32_t previous = objectSizes._data[i];
            if (size != 0) {
                if (previous == 0) {
                    ++objectSizes._size;
                }
            } else if (previous != 0) {
                --objectSizes._size;
            }
        }

        objectSizes._data[i] = size;
    }

    return true;
}
