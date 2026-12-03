// Source exposure: mixed (the sibling decompilation; the pinned image listing).
// Code origin: the helpers SetSize and SetAt and the compared grow-and-store function are adapted from the
// sibling array template listed below; stand-in types and other names are ours. Stamped as a twin of exemplar 0x1c9540 (unmapped/support/FreeFunction_1c9540).
// Sibling source: momusdigital/fnv_decomp@91e1b6e8 include/NiTArray.h:93
// Sibling source: momusdigital/fnv_decomp@91e1b6e8 include/NiTArray.h:114
// Sibling source: momusdigital/fnv_decomp@91e1b6e8 src/staging/blk_00bc0000_o2.cpp:7575
// Labels: v2
// SetSize, SetAt: SIBLING(momusdigital/fnv_decomp@91e1b6e8, no-licence)
// 0x318540 Function318540
// CI hash: 0x318540 ?Function318540@@YAIPEAUArray318540@@IAEBQEAX@Z
#include "FreeFunction_318540.h"

namespace
{
    // guess: reallocates the slot array to the new capacity and drops slots past it.
    inline void SetSize(Array318540* a_this, std::uint32_t a_newSize)
    {
        if (a_newSize == a_this->maxSize) {
            return;
        }
        std::uint16_t i;
        if (a_newSize < a_this->size) {
            for (i = static_cast<std::uint16_t>(a_newSize); i < a_this->size; ++i) {
                if (a_this->base[i] != nullptr) {
                    a_this->base[i] = nullptr;
                    --a_this->elemCount;
                }
            }
            a_this->size = static_cast<std::uint16_t>(a_newSize);
        }

        void** oldBase = a_this->base;
        a_this->maxSize = static_cast<std::uint16_t>(a_newSize);
        if (a_newSize != 0) {
            a_this->base = static_cast<void**>(Functioneac790(a_this->maxSize * sizeof(void*)));
            for (i = 0; i < a_this->size; ++i) {
                a_this->base[i] = oldBase[i];
            }
            for (i = a_this->size; i < a_this->maxSize; ++i) {
                a_this->base[i] = nullptr;
            }
        } else {
            a_this->base = nullptr;
        }
        Functioneaca30(oldBase);
    }

    // guess: writes one slot and keeps the used and occupied counts.
    inline std::uint32_t SetAt(Array318540* a_this, std::uint32_t a_index, void* const& a_element)
    {
        if (a_index >= a_this->size) {
            a_this->size = static_cast<std::uint16_t>(a_index + 1);
            if (a_element != nullptr) {
                ++a_this->elemCount;
            }
        } else {
            if (a_element != nullptr) {
                if (a_this->base[a_index] == nullptr) {
                    ++a_this->elemCount;
                }
            } else {
                if (a_this->base[a_index] != nullptr) {
                    --a_this->elemCount;
                }
            }
        }
        a_this->base[a_index] = a_element;
        return a_index;
    }
}

// guess: same compiled code as exemplar 0x318540 apart from relocated fields; its role here is not established.
std::uint32_t Function318540(Array318540* a_this, std::uint32_t a_index, void* const& a_element)
{
    if (a_index >= a_this->maxSize) {
        SetSize(a_this, a_index + a_this->growBy);
    }
    return SetAt(a_this, a_index, a_element);
}
