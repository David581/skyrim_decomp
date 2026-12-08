// Source exposure: mixed (local observations, cited community declarations, names from the 2013 linker map).
// Code origin: original reconstruction with the labelled declarations below.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript, DataFileHandleReaderWriter, BaseHandleReaderWriter, WriteFormID, ReadFormID: SYMBOLS(tesv-2013-map)
// Reader and writer class names: EXE_RTTI
// BSStorage: SYMBOLS(tesv-2013-map) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// local and parameter names: GUESS(low)
// TESFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk08: GUESS(low) STANDIN
#pragma once

#include "BaseHandleReaderWriter_9ba880.h"

class TESFile;

namespace SkyrimScript
{
    class DataFileHandleReaderWriter : public BaseHandleReaderWriter
    {
    protected:
        bool WriteFormID(BSStorage& storage, std::uint32_t formID) const override;
        bool ReadFormID(const BSStorage& storage, std::uint32_t& formID) const override;

    private:
        TESFile* unk08;  // 08
    };
}
