// Source exposure: mixed (local observations, the cited community declaration name, names from the 2013 linker map).
// Code origin: original reconstruction with the labelled declarations below.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ErrorCode, Read, Write, QEndianSwap, EndianSwap, GetSize, GetPosition, Seek: SYMBOLS(tesv-2013-map)
// BSStorage: SYMBOLS(tesv-2013-map) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// WriteBytes, Ok, ReserveWrite, WriteBuffer, WriteWord, cursor, buffer, buffered: GUESS(low)
// unk00, unk08, unk0D, unk19: GUESS(low) STANDIN; independently named unknown regions, not the community field declarations
// swapBytes: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// local and parameter names: GUESS(low)
#pragma once

#include <cstdint>
#include <cstring>
#include <stdlib.h>

class BSStorage
{
public:
    enum class ErrorCode { Ok };

    virtual ~BSStorage();
    virtual std::uint32_t GetSize() const = 0;
    virtual std::uint32_t GetPosition() const = 0;
    virtual ErrorCode Seek(std::uint32_t position) = 0;
    virtual ErrorCode Read(std::uint32_t a_size, void* a_data) const;
    virtual ErrorCode WriteBytes(std::uint32_t a_size, const void* a_data);

    // Reads a word and converts it to host byte order on success.
    template <class T>
    ErrorCode Read(T& a_value) const
    {
        T value;
        const ErrorCode error = Read(sizeof(value), &value);
        if (error == ErrorCode::Ok) {
            a_value = value;
            EndianSwap(a_value);
        }
        return error;
    }

    // Writes a word through the stream or its reserved buffer.
    template <class T>
    ErrorCode Write(T a_value)
    {
        EndianSwap(a_value);
        ErrorCode error;
        if (buffered && buffer) {
            error = ReserveWrite(sizeof(a_value));
            if (error == ErrorCode::Ok) {
                buffer->WriteWord(a_value);
            }
        } else {
            error = WriteBytes(sizeof(a_value), &a_value);
        }
        return error;
    }

protected:
    void EndianSwap(std::uint16_t& value) const
    {
        if (QEndianSwap()) {
            value = static_cast<std::uint16_t>((value >> 8) | (value << 8));
        }
    }

    // Converts an integral storage word in place when the stream uses opposite byte order.
    template <class T>
    void EndianSwap(T& a_value) const
    {
        static_assert(sizeof(T) == sizeof(std::uint32_t), "32-bit storage word");
        if (QEndianSwap()) {
            std::uint32_t word;
            std::memcpy(&word, &a_value, sizeof(word));
            // Reverse the serialized word before copying it back.
            word = _byteswap_ulong(word);
            std::memcpy(&a_value, &word, sizeof(word));
        }
    }

private:
    // Reports whether scalar I/O requires an endian conversion.
    bool QEndianSwap() const { return swapBytes; }
    ErrorCode ReserveWrite(std::uint32_t a_size);

    struct WriteBuffer
    {
        // Copies into the reserved span and advances the write cursor.
        template <class T>
        void WriteWord(const T& a_value)
        {
            std::memcpy(cursor, &a_value, sizeof(T));
            cursor += sizeof(T);
        }

        std::uint8_t unk00[0x10];
        std::uint8_t* cursor;  // 10
    };

    std::uint32_t unk08;    // 08
    bool swapBytes;         // 0C
    std::uint8_t unk0D[3];  // 0D
    WriteBuffer* buffer;    // 10
    bool buffered;          // 18
    std::uint8_t unk19[7];  // 19
};
static_assert(sizeof(BSStorage) == 0x20, "BSStorage size");

template <>
BSStorage::ErrorCode BSStorage::Write(std::uint16_t a_value);
