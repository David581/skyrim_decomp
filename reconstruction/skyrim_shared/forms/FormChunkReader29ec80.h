// Source exposure: mixed (pinned image listing and the New Vegas sibling reference through bscore/ByteOrder.h).
// Code origin: adapted from the chunk readers in drafts/sse-steam-1-7-104/include/29ec80 and 388220 in this repository.
// SPDX-License-Identifier: CC0-1.0
// FormChunkReader29ec80, ReadReference, ReadWord, ReadByte, ReadHalf, SkipByte, a_half, a_byte, begin, cursor, length, unk18, swapped, a_file, a_slot, a_word, a_number: GUESS(low); inferred chunk layout, reading one word at a time
// TESFile: GUESS(low) STANDIN; file passed through to the reader constructor
#pragma once

#include "../../bscore/ByteOrder.h"
#include <cstring>

class TESFile;
// TESForm: GUESS(low) STANDIN; an unresolved form reference
class TESForm;

// A bounded stream over the current record.
class FormChunkReader29ec80
{
public:
    explicit FormChunkReader29ec80(TESFile* a_file);  // callee at 0x1ceac0
    ~FormChunkReader29ec80();                         // callee at 0x1cec10

    // Form IDs occupy a word on disk and a pointer-sized slot until resolution.
    void ReadReference(TESForm*& a_slot)
    {
        const auto next = reinterpret_cast<std::uintptr_t>(cursor) + sizeof(std::uint32_t);
        if (next <= reinterpret_cast<std::uintptr_t>(begin) + length) {
            std::uint32_t id;
            std::memcpy(&id, cursor, sizeof(id));
            if (swapped) {
                ByteOrder::Swap(id);
            }
            a_slot = reinterpret_cast<TESForm*>(static_cast<std::uintptr_t>(id));
            cursor += sizeof(std::uint32_t);
        }
    }

    // The same for a pointer of another type.
    template <class T>
    void ReadReference(T*& a_slot)
    {
        const auto next = reinterpret_cast<std::uintptr_t>(cursor) + sizeof(std::uint32_t);
        if (next <= reinterpret_cast<std::uintptr_t>(begin) + length) {
            std::uint32_t id;
            std::memcpy(&id, cursor, sizeof(id));
            if (swapped) {
                ByteOrder::Swap(id);
            }
            a_slot = reinterpret_cast<T*>(static_cast<std::uintptr_t>(id));
            cursor += sizeof(std::uint32_t);
        }
    }

    // Leave the destination unchanged if the last word is missing.
    void ReadWord(std::uint32_t& a_word)
    {
        const auto next = reinterpret_cast<std::uintptr_t>(cursor) + sizeof(a_word);
        if (next <= reinterpret_cast<std::uintptr_t>(begin) + length) {
            std::memcpy(&a_word, cursor, sizeof(a_word));
            if (swapped) {
                ByteOrder::Swap(a_word);
            }
            cursor += sizeof(std::uint32_t);
        }
    }

    // The same for a number with a fraction.
    void ReadWord(float& a_number)
    {
        const auto next = reinterpret_cast<std::uintptr_t>(cursor) + sizeof(a_number);
        if (next <= reinterpret_cast<std::uintptr_t>(begin) + length) {
            std::memcpy(&a_number, cursor, sizeof(a_number));
            if (swapped) {
                ByteOrder::Swap(a_number);
            }
            cursor += sizeof(a_number);
        }
    }

    // The same for a number with a sign.
    void ReadWord(std::int32_t& a_number)
    {
        const auto next = reinterpret_cast<std::uintptr_t>(cursor) + sizeof(a_number);
        if (next <= reinterpret_cast<std::uintptr_t>(begin) + length) {
            std::memcpy(&a_number, cursor, sizeof(a_number));
            if (swapped) {
                ByteOrder::Swap(a_number);
            }
            cursor += sizeof(a_number);
        }
    }

    // The same for half a word.
    void ReadHalf(std::int16_t& a_half)
    {
        const auto next = reinterpret_cast<std::uintptr_t>(cursor) + sizeof(a_half);
        if (next <= reinterpret_cast<std::uintptr_t>(begin) + length) {
            std::memcpy(&a_half, cursor, sizeof(a_half));
            if (swapped) {
                ByteOrder::Swap(a_half);
            }
            cursor += sizeof(a_half);
        }
    }

    // Steps past a byte that is not kept; does nothing when the chunk is too short.
    void SkipByte()
    {
        const auto next = reinterpret_cast<std::uintptr_t>(cursor) + sizeof(std::uint8_t);
        if (next <= reinterpret_cast<std::uintptr_t>(begin) + length) {
            cursor += sizeof(std::uint8_t);
        }
    }

    // Reads one byte and steps past it; leaves the target alone when the chunk is too short.
    void ReadByte(std::uint8_t& a_byte)
    {
        const auto next = reinterpret_cast<std::uintptr_t>(cursor) + sizeof(a_byte);
        if (next <= reinterpret_cast<std::uintptr_t>(begin) + length) {
            a_byte = *cursor;
            cursor += sizeof(a_byte);
        }
    }

    const std::uint8_t* begin;   // 00
    const std::uint8_t* cursor;  // 08
    std::uint64_t length;        // 10
    std::uint8_t unk18;          // 18
    bool swapped;                // 19
};
