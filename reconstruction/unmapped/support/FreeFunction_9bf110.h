// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSStorage9bf110: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a view of BSStorage, whose merged views do not declare its virtual functions. GetSize, GetPosition, Seek and Read are NG's names for the slots
// ReadTwoStrings_9bf110, ReadString_9c13a0, kStorageContext, a_storage, a_first, a_second, a_string, a_offset, a_origin, a_byteCount, a_buffer, unread: GUESS(low)
#pragma once

#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"

class BSStorage9bf110
{
public:
    virtual ~BSStorage9bf110();                                                 // 00
    virtual std::uint32_t GetSize() const;                                      // 01
    virtual std::uint32_t GetPosition() const;                                  // 02
    virtual std::uint32_t Seek(std::uint32_t a_offset, std::uint32_t a_origin);  // 03
    virtual std::uint32_t Read(std::uint32_t a_byteCount, void* a_buffer);       // 04
};

// Allocations made while a stored state is read are booked under this context.
constexpr std::uint32_t kStorageContext = 0x18;

bool ReadString_9c13a0(BSStorage9bf110* a_storage, BSFixedString* a_string);  // callee at 0x9c13a0

// Skips one byte of the storage and reads two strings from it.
void ReadTwoStrings_9bf110(BSStorage9bf110* a_storage, BSFixedString* a_first, BSFixedString* a_second);  // compared: 0x9bf110
