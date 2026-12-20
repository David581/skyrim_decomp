// Source exposure: mixed (executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x108c600 bhkPackedNiTriStripsShape::Unk_36
// Adapted bodies: none
#include "bhkPackedNiTriStripsShape_108c600.h"

// Looks up entry.unk08 by the high byte of id, returning fallback if out of range or -1.
std::uint32_t bhkPackedNiTriStripsShape::Unk_36(std::uint32_t id) const
{
    const std::uint32_t index = id >> 24;
    if (id != 0xFFFFFFFFu) {
        const Function108c600Table* table = inner->table;
        if (index < table->count) {
            return table->entries[index].unk08;
        }
    }
    return fallback;
}
