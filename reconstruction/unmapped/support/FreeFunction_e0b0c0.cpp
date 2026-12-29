// Source exposure: mixed (community headers; names from the sibling momusdigital/f4_decomp@ac7151ed and CrashLogger PDB names, through merged units; the pinned image listing).
// Code origin: written from the pinned image listing after the merged unmapped/support/FreeFunction_e0af10, the loader of a similar tag.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe0b0c0 Functione0b0c0
// CI hash: 0xe0b0c0 ?Functione0b0c0@@YAXPEAVGFxLoadProcess@@AEBVGFxTagInfo@@@Z
// Adapted bodies: Functione0b0c0 follows the merged unmapped/support/FreeFunction_e0af10.cpp (CC0-1.0)
// characterId, tagStream, picture, jpegSupport, heap, file: GUESS(low)
#include "FreeFunction_e0b0c0.h"

// Reads a tag with a JPEG picture that has its own tables: unpacks the picture and adds it to the movie under its number.
// Without a JPEG service it writes a message and adds the number without a picture.
void Functione0b0c0(GFxLoadProcess* a_process, const GFxTagInfo&)
{
    const std::uint16_t    characterId = ReadU16_d4faa0(a_process);
    const GFxStream* const tagStream = GetStream_e0b0c0(a_process);
    LogParse_d2b8b0(a_process, g_text1a3cf18, characterId, Tell_e0b0c0(tagStream));

    GPtr<GImage>              picture;
    GFxJpegSupportBase* const jpegSupport = static_cast<GFxJpegSupportBase*>(a_process->loadStates->jpegSupport.pObject);
    if (!jpegSupport) {
        LogWarning_e0ebb0(a_process, g_text1a3cf50);
    } else {
        ScaleformHeape43af0* const heap = GetLoadImageHeap_e0b0c0(a_process);
        GFile* const               file = TakeFile_e0b0c0(GetStream_e0b0c0(a_process));
        picture.Reset(jpegSupport->ReadJpegWithOwnTables(file, heap));
    }
    AddImage_e0b0c0(a_process, characterId, picture.pObject);
}
