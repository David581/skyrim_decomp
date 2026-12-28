// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ChunkNumbers, HasBytes, ReadNumber, ReadFormID, ReadByte, a_reader, a_size, a_value, a_form, formID: GUESS(low)
// ChunkReader, FormIDStorage: from the included headers, labelled there. The members of ChunkReader copy a number out
// first; these read it in place. ReadByte does the same as the member of ChunkReader and belongs to the set.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/ByteOrder.h"
#include "skyrim_shared/forms/FormIDStorage.h"
#include "unmapped/support/ChunkReader.h"

// Reads numbers from the contents of a subrecord.
struct ChunkNumbers
{
    // Tells whether so many bytes are left in the contents.
    static bool HasBytes(const ChunkReader& a_reader, std::size_t a_size)
    {
        return a_reader.next + a_size <= a_reader.data + a_reader.size;
    }

    // Reads one four-byte number. It stays as it was when too few bytes are left.
    template <class T>
    static void ReadNumber(ChunkReader& a_reader, T& a_value)
    {
        static_assert(sizeof(T) == sizeof(std::uint32_t), "only four-byte numbers are read");
        if (HasBytes(a_reader, sizeof(a_value))) {
            a_value = *reinterpret_cast<const T*>(a_reader.next);
            if (a_reader.swapBytes) {
                ByteOrder::Swap(a_value);
            }
            a_reader.next += sizeof(a_value);
        }
    }

    // Reads the ID of a form into the place of the pointer to the form.
    template <class Form>
    static void ReadFormID(ChunkReader& a_reader, Form*& a_form)
    {
        if (HasBytes(a_reader, sizeof(std::uint32_t))) {
            std::uint32_t formID = *reinterpret_cast<const std::uint32_t*>(a_reader.next);
            if (a_reader.swapBytes) {
                ByteOrder::Swap(formID);
            }
            FormIDStorage::Store(a_form, formID);
            a_reader.next += sizeof(formID);
        }
    }

    // Reads one byte. It stays as it was when none is left.
    static void ReadByte(ChunkReader& a_reader, std::uint8_t& a_value)
    {
        if (HasBytes(a_reader, sizeof(a_value))) {
            a_value = *a_reader.next;
            a_reader.next += sizeof(a_value);
        }
    }
};
