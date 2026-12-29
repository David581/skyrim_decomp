// Source exposure: mixed (community headers; names from the sibling momusdigital/f4_decomp@ac7151ed and CrashLogger PDB names, through merged units; the pinned image listing).
// Code origin: written from the pinned image listing after the merged unmapped/support/FreeFunction_e0af10, the loader of a similar tag.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxLoadProcess, GFxLoadStates, GFxStream, GPtr, GFxLogBase, GFxMovieDataDef, LoadTaskData, GFxState, GFile, GFxJpegTables, ScaleformHeape43af0, GRefCountImplCore: from thirdparty/scaleform/GFxLoadProcess_df6fd0.h and its includes, labelled there
// GFxJpegSupportBase: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that header only names it, the order of its functions is from the listing
// GImage, GRefCountNTSImpl, GRefCountNTSImpl::Release: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Slot01, Slot03, ReadJpeg, ReadJpegWithTables, ReadJpegWithOwnTables, a_file, a_heap, a_tables: GUESS(low); the second and third function as in the merged unmapped/support/FreeFunction_e0af10.h
// ResourceId_e0b0c0, ResourceId_e0b0c0::ResourceId_e0b0c0, id, a_id, a_other: GUESS(low) STANDIN; as in the merged unmapped/support/FreeFunction_e0af10.h
// GFxTagInfo: GUESS(low); as in thirdparty/scaleform/FreeFunction_d918c0.h
// ReadU16_d4faa0, LogParse_d2b8b0, LogWarning_e0ebb0, GetImageCreator_df9620, GetImageHeap_d80510, SyncFile_d79d80, AddImageResource_df8400: GUESS(low); members in the game, declared as functions because the included header does not have them
// GetStream_e0b0c0, Tell_e0b0c0, TakeFile_e0b0c0, GetLoadImageHeap_e0b0c0, AddImage_e0b0c0, Functione0b0c0, g_text1a3cf18, g_text1a3cf50, a_process, a_stream, a_states, a_loadFlags, a_data, a_log, a_format, a_image: GUESS(low)
// Adapted bodies: GetStream_e0b0c0, TakeFile_e0b0c0, GetLoadImageHeap_e0b0c0, AddImage_e0b0c0 and ResourceId_e0b0c0 follow the merged unmapped/support/FreeFunction_e0af10.h (CC0-1.0)
#pragma once

#include "../../thirdparty/scaleform/GFxLoadProcess_df6fd0.h"

#include <cstddef>
#include <cstdint>

extern const char g_text1a3cf18[];  // data at 0x1a3cf18
extern const char g_text1a3cf50[];  // data at 0x1a3cf50

// Counts references with plain, not interlocked, steps; partial view.
class GRefCountNTSImpl : public GRefCountImplCore
{
public:
    void Release();  // callee at 0xcf3270
};

// The pixels of a picture; partial view, only its count is used.
class GImage : public GRefCountNTSImpl
{
};

// The service that unpacks JPEG pictures; partial view.
class GFxJpegSupportBase : public GFxState
{
public:
    virtual void    Slot01();                                                                // 01
    virtual GImage* ReadJpeg(GFile* a_file, ScaleformHeape43af0* a_heap);                     // 02
    virtual void    Slot03();                                                                // 03
    virtual GImage* ReadJpegWithOwnTables(GFile* a_file, ScaleformHeape43af0* a_heap);        // 04; guess, from the tag that uses it: the file has the tables of the picture in front of it
    virtual GImage* ReadJpegWithTables(GFxJpegTables* a_tables, ScaleformHeape43af0* a_heap);  // 05
};

// The number that the file gives a resource.
struct ResourceId_e0b0c0
{
    // Wraps a number.
    explicit ResourceId_e0b0c0(std::uint32_t a_id) : id(a_id) {}
    // Copies the number.
    ResourceId_e0b0c0(const ResourceId_e0b0c0& a_other) : id(a_other.id) {}

    std::uint32_t id;  // 00
};

class GFxTagInfo;

std::uint16_t        ReadU16_d4faa0(GFxLoadProcess* a_process);                                                                     // callee at 0xd4faa0
void                 LogParse_d2b8b0(const GFxLogBase<GFxLoadProcess>* a_log, const char* a_format, ...);                           // callee at 0xd2b8b0
void                 LogWarning_e0ebb0(const GFxLogBase<GFxLoadProcess>* a_log, const char* a_format, ...);                         // callee at 0xe0ebb0
void*                GetImageCreator_df9620(const GFxLoadStates* a_states, std::uint32_t a_loadFlags);                              // callee at 0xdf9620
ScaleformHeape43af0* GetImageHeap_d80510(GFxMovieDataDef::LoadTaskData* a_data);                                                    // callee at 0xd80510
void                 SyncFile_d79d80(GFxStream* a_stream);                                                                          // callee at 0xd79d80
void                 AddImageResource_df8400(GFxLoadProcess* a_process, const ResourceId_e0b0c0& a_id, GImage* a_image);            // callee at 0xdf8400

// The reader of the tag at hand: the other one if one is set, else the one of the file.
inline GFxStream* GetStream_e0b0c0(GFxLoadProcess* a_process)
{
    return a_process->streamEx == nullptr ? &a_process->processInfo.stream : a_process->streamEx;
}

// The place in the file that the reader has reached.
inline std::uint32_t Tell_e0b0c0(const GFxStream* a_stream)
{
    return a_stream->filePosition - a_stream->bufferedSize + a_stream->bufferPosition;
}

// Moves the file to the place that the reader has reached, marks the reader and hands out the file.
inline GFile* TakeFile_e0b0c0(GFxStream* a_stream)
{
    SyncFile_d79d80(a_stream);
    GFile* const file = a_stream->file;
    a_stream->unk58 = true;
    return file;
}

// The heap for the pixels: the shared one when an image creator takes them over, else the one of the movie.
inline ScaleformHeape43af0* GetLoadImageHeap_e0b0c0(GFxLoadProcess* a_process)
{
    if (GetImageCreator_df9620(a_process->loadStates, a_process->loadFlags)) {
        return g_scaleformHeap3275ae0;
    }
    return GetImageHeap_d80510(a_process->loadTaskData);
}

// Adds the picture to the movie under its number.
inline void AddImage_e0b0c0(GFxLoadProcess* a_process, std::uint32_t a_id, GImage* a_image)
{
    const ResourceId_e0b0c0 id(a_id);
    AddImageResource_df8400(a_process, id, a_image);
}

// The loader for one kind of tag. A table of loaders holds its address, so it takes the tag header although it does not read it.
void Functione0b0c0(GFxLoadProcess* a_process, const GFxTagInfo&);  // compared: 0xe0b0c0
