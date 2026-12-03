// Near miss: 35.1% | register-schedule
// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x2c4c60 TESObjectCELL::Function2c4c60
// Adapted bodies: none
#include "include/2c4c60/TESObjectCELL_2c4c60.h"

namespace
{
    // Header ids 6, 8 and 9 of the file header record.
    bool IsCellChildHeaderId(std::uint32_t a_id)
    {
        return a_id == 6 || a_id - 8 <= 1;
    }

    // Form types 0x3d to 0x46, 0x48 and 0x49.
    bool IsCellChildFormType(std::uint8_t a_formType)
    {
        if (a_formType < 0x3d) {
            return false;
        }
        return a_formType <= 0x46 || static_cast<std::uint8_t>(a_formType - 0x48) <= 1;
    }
}

// Reports whether a record belongs to the cell's child records.
bool TESObjectCELL::Function2c4c60(const RecordHeader2c4c60* a_header)
{
    if (!a_header) {
        return false;
    }
    if (a_header->type == g_tes4RecordType) {
        return IsCellChildHeaderId(a_header->id);
    }
    return IsCellChildFormType(ConvertFormType(a_header->type));
}
