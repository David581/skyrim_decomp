// Source exposure: mixed (local observations, cited community declarations, names from the 2013 linker map).
// Code origin: original reconstruction with the labelled declarations below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript, BaseHandleReaderWriter, BSStorage, IHandleReaderWriter, GetHandleVersion, WriteHandle, ReadHandle, WriteFormID, ReadFormID: SYMBOLS(tesv-2013-map)
// VMHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// local and parameter names: GUESS(low)
#pragma once

#include "bsscript/IHandleReaderWriter.h"

namespace SkyrimScript
{
    class BaseHandleReaderWriter : public BSScript::IHandleReaderWriter
    {
    public:
        std::uint16_t GetHandleVersion() const override;
        bool WriteHandle(BSStorage& a_storage, VMHandle a_handle) const override;
        bool ReadHandle(const BSStorage& a_storage, VMHandle& a_handle) const override;

    protected:
        virtual bool WriteFormID(BSStorage& a_storage, std::uint32_t a_formID) const = 0;
        virtual bool ReadFormID(const BSStorage& a_storage, std::uint32_t& a_formID) const = 0;
    };
}
