// Source exposure: mixed (the pinned image listing, its run-time type information and strings; community declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TitleStorageBuffers127b3a0, BufferCallback127b3a0, RequestBuffer, uploadBufferSize, downloadBufferSize, unkNN, a_owner, a_kind, a_unk2, a_unk3, a_callback, kDefaultUploadBufferSize, kDefaultDownloadBufferSize: GUESS(low) STANDIN; the class is not identified
// uUploadBufferSize, uDownloadBufferSize: OBSERVED; the names are the strings the two settings hold
// The base stands for the view of this same class in the merged BufferCapture0953dfb8_1285470.h, which has the two functions that receive the replies and no members.
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <memory>

#include "../../bscore/BSTArray_ce0cb0.h"
#include "../../bsmain/SettingT.h"
#include "BufferCapture0953dfb8_1285470.h"
#include "BufferCapture34224247_1285500.h"
#include "ContentSelector_605370.h"

using BufferCallback127b3a0 = std::function<void(BSPlatform::BNetResult, std::shared_ptr<unsigned char>)>;

constexpr std::uint64_t kDefaultUploadBufferSize = 50 * 1024 * 1024;
constexpr std::uint64_t kDefaultDownloadBufferSize = 1024 * 1024;

// Asks the online service for two stored files and keeps what it needs to move data to and from it.
class TitleStorageBuffers127b3a0 : public BufferRequest1285470
{
public:
    explicit TitleStorageBuffers127b3a0(void* a_owner);  // compared: 0x127b3a0

    // Asks for one kind of stored data; the callback gets the buffer.
    void RequestBuffer(std::uint32_t a_kind, std::uint64_t a_unk2, std::uint64_t a_unk3, BufferCallback127b3a0 a_callback);  // callee at 0x127bbb0

    void*                   unk00;               // 00
    String125ac80           unk08;               // 08
    std::uint64_t           uploadBufferSize;    // 18
    std::uint64_t           downloadBufferSize;  // 20
    std::int32_t            unk28;               // 28
    std::function<void()>   unk30;               // 30; what it is called with is unknown
    String125ac80           unk70;               // 70
    bool                    unk80;               // 80
    BSTArray_ce0cb0<void*>  unk88;               // 88; what it holds is unknown
};
static_assert(offsetof(TitleStorageBuffers127b3a0, unk30) == 0x30, "TitleStorageBuffers127b3a0::unk30 offset");
static_assert(offsetof(TitleStorageBuffers127b3a0, unk88) == 0x88, "TitleStorageBuffers127b3a0::unk88 offset");

extern Setting uUploadBufferSize;    // rva: 0x20d4fa8
extern Setting uDownloadBufferSize;  // rva: 0x20d4fc0
