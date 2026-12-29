// Source exposure: mixed (local observations, names from the 2013 linker map).
// Code origin: original reconstruction with the labelled declarations below.
// SPDX-License-Identifier: CC0-1.0
// SkyrimScript, SaveFileHandleReaderWriter, BaseHandleReaderWriter, WriteFormID, ReadFormID, BSStorage: SYMBOLS(tesv-2013-map)
// WriteFormIDToSave: GUESS(low)
// local and parameter names: GUESS(low)
#pragma once

#include "bsscript/BaseHandleReaderWriter_9ba880.h"

namespace SkyrimScript
{
    class SaveFileHandleReaderWriter : public BaseHandleReaderWriter
    {
    protected:
        bool WriteFormID(BSStorage& storage, std::uint32_t formID) const override;
        bool ReadFormID(const BSStorage& storage, std::uint32_t& formID) const override;
    };

    bool WriteFormIDToSave(BSStorage& storage, std::uint32_t formID);
}
