// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unmapped/support/FreeFunction_148b670 (this project, CC0-1.0), whose types are used here with those of the merged FreeFunction_148bd30.h; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Function148c320, from Function148b670 (unmapped/support/FreeFunction_148b670.cpp, this project, CC0-1.0)
// 0x148c320 Function148c320
// CI hash: 0x148c320 ?Function148c320@@YAIPEBURecord148c320@@PEAUSizer_148b670@@@Z
#include "FreeFunction_148c320.h"

#include <cstring>

// Adds up the saved size of every named value of a record: the name with four bytes, then the value. A value that is an array counts four bytes and its
// elements. The elements are measured one by one for arrays of type 12; for the other arrays the first one stands for all.
std::uint32_t Function148c320(const Record148c320* a_record, Sizer_148b670* a_sizer)
{
    const std::uint32_t memberCount = a_record->length;
    for (std::uint32_t i = 0; i < memberCount; ++i) {
        const Member148c320& member = a_record->members[i];
        const std::size_t    nameLength = std::strlen(Name148bd30(member.name).data);
        a_sizer->totalBytes += static_cast<std::uint32_t>(nameLength) + 4u;

        switch (member.value.GetType()) {
        case 11:
        case 12:
        case 13:
        case 14:
        case 15: {
            a_sizer->totalBytes += 4u;
            ScrapArr_148b670 elements;
            member.value.ExtractArray(elements);
            if (member.value.GetType() == 12) {
                for (std::uint32_t j = 0; j < GetSize(elements); ++j) {
                    a_sizer->totalBytes += a_sizer->Measure(elements.data[j]);
                }
            } else if (GetSize(elements) != 0) {
                a_sizer->totalBytes += GetSize(elements) * a_sizer->Measure(elements.data[0]);
            }
            break;
        }
        default:
            a_sizer->totalBytes += a_sizer->Measure(member.value);
            break;
        }
    }
    return 1u;
}
