// Source exposure: mixed (the pinned image listing; community declarations through thirdparty/scaleform/TextFormatd403b0_d403b0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe48020 CharIterator_e48020::Function_e48020
// Adapted bodies: none.
#include "FreeFunction_e48020.h"

// Takes over the reference of a new format.
inline void TakeFormat_e48020(FormatPtr_e3b880& a_to, Format_e3b880* a_format)
{
    if (a_to.ptr != nullptr) {
        a_to.ptr->Release();
    }
    a_to.ptr = a_format;
}

// Replaces a_to with the format that a_base becomes with a_changes, as a_allocator keeps it.
inline void MergeFormat_e48020(FormatPtr_e3b880& a_to, FormatAllocator_e48020* a_allocator, const TextFormat_e48020* a_base, const TextFormat_e48020& a_changes)
{
    TakeFormat_e48020(a_to, a_allocator->MakeFormat_dfe290(a_base->Merge_dffb60(a_changes)));
}

// Works out what is shown at the iterator's place, taking composed text and password fields into account.
CharInfo_e48020& CharIterator_e48020::Function_e48020()
{
    current.index = Functione3b880(&iterator)->index08;
    if (composition != nullptr) {
        if (Functione40870(&composition->paragraph.text) != 0) {
            const std::uint64_t position = line->start + current.index;
            if (position >= composition->position) {
                if (position == composition->position && compositionPosition < Functione40870(&composition->paragraph.text)) {
                    const Iter_e3b880* const shown = Functione3b880(&iterator);
                    const Paragraph_e48020& paragraph = composition->paragraph;
                    current.index = shown->index08 + compositionPosition;
                    current.character = paragraph.text.data[compositionPosition];
                    const TextFormat_e48020* const changes = paragraph.GetFormat_e42450(compositionPosition);
                    // The run's format is the same object, seen here with the members that merge it.
                    MergeFormat_e48020(current.format, composition->allocator,
                        reinterpret_cast<const TextFormat_e48020*>(Functione3b880(&iterator)->format00.ptr), *changes);
                    return current;
                }
                const Iter_e3b880* const shown = Functione3b880(&iterator);
                current.index = Functione40870(&composition->paragraph.text) + shown->index08;
            }
        }
    }
    current.format = Functione3b880(&iterator)->format00;
    if ((owner->flags & kPassword) != 0 && Functione3b880(&iterator)->character10 != 0) {
        current.character = '*';
    } else {
        current.character = Functione3b880(&iterator)->character10;
    }
    return current;
}
