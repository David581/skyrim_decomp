// Source exposure: mixed (local observations and the labelled sources below).
// Code origin: original reconstruction with the labelled declarations below.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSStorage: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24) SYMBOLS(tesv-2013-map) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetSize, GetPosition, Seek, Read, Write: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSStorage::Read, BSStorage::Write: SYMBOLS(tesv-2013-map); scalar templates.
// BSStorage::Write attribution to this RVA: GUESS(low); CrashLogger names SaveStorageWrapper instead.
// SaveStorageWrapper: CRASHLOGGER_PDB(59818@2026.10.24); the owner name the CrashLogger output gives this RVA.
// ErrorCode names, WriteBuffer, size, startPtr, curPtr, buffer, bWriteToBuffer, swapBytes: CRASHLOGGER_PDB(59818@2026.10.24)
// BSStorageDefs::ErrorCode, BSStorageDefs::SeekMode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// QEndianSwap, EndianSwap: SYMBOLS(tesv-2013-map)
// Function2fec00: OBSERVED; (bound callee); member name and owner remain open.
// BSStorage::unk0D, BSStorage::unk0E: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); unknown field meanings.
// unk19: GUESS(low) STANDIN
// local and parameter names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <stdlib.h>

#include "BSIntrusiveRefCounted.h"

namespace BSStorageDefs
{
    enum class ErrorCode : int
    {
        kNone = 0,
        kNotExist = 1,
        kInvalidPath = 2,
        kFileError = 3,
        kInvalidType = 4,
        kMemoryError = 5,
        kBusy = 6,
        kInvalidParam = 7,
        kUnsupported = 8
    };

    enum class SeekMode;
}

struct WriteBuffer
{
    std::uint64_t size;
    void* startPtr;
    void* curPtr;
};

class BSStorage : public BSIntrusiveRefCounted
{
public:
    using ErrorCode = BSStorageDefs::ErrorCode;

    virtual ~BSStorage();
    virtual std::size_t GetSize() const = 0;
    virtual std::size_t GetPosition() const = 0;
    virtual ErrorCode Seek(std::size_t offset, BSStorageDefs::SeekMode mode) const = 0;
    virtual ErrorCode Read(std::size_t size, std::uint8_t* data) const = 0;
    virtual ErrorCode Write(std::size_t size, const std::uint8_t* data) = 0;

    // Read one scalar and convert its byte order on success.
    template <class T>
    ErrorCode Read(T& value) const
    {
        auto error = Read(sizeof(value), reinterpret_cast<std::uint8_t*>(&value));
        if (error == ErrorCode::kNone) {
            EndianSwap(value);
        }
        return error;
    }

    template <class T>
    ErrorCode Write(T value);

protected:
    bool QEndianSwap() const { return swapBytes; }

    template <class T>
    void EndianSwap(T& value) const;

private:
    ErrorCode Function2fec00(std::uint32_t size);

    bool swapBytes;
    bool unk0D;
    std::uint16_t unk0E;
    WriteBuffer* buffer;
    bool bWriteToBuffer;
    std::uint8_t unk19[7];
};
static_assert(sizeof(BSStorage) == 0x20, "BSStorage size");

template <>
inline void BSStorage::EndianSwap(std::uint16_t& value) const
{
    if (QEndianSwap()) {
        value = _byteswap_ushort(value);
    }
}

template <>
inline void BSStorage::EndianSwap(std::uint32_t& value) const
{
    if (QEndianSwap()) {
        value = _byteswap_ulong(value);
    }
}

// Write one scalar to the stream or to its active write buffer.
template <class T>
BSStorage::ErrorCode BSStorage::Write(T value)
{
    EndianSwap(value);
    if (bWriteToBuffer && buffer) {
        auto error = Function2fec00(sizeof(value));
        if (error == ErrorCode::kNone) {
            std::memcpy(buffer->curPtr, &value, sizeof(value));
            buffer->curPtr = static_cast<std::uint8_t*>(buffer->curPtr) + sizeof(value);
        }
        return error;
    }
    return Write(sizeof(value), reinterpret_cast<const std::uint8_t*>(&value));
}

// This extern template declaration corresponds to the explicit instantiation disclosed in the Write draft.
extern template BSStorage::ErrorCode BSStorage::Write<std::uint16_t>(std::uint16_t);
