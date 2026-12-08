// Source exposure: mixed (local observations, names from the 2013 linker map).
// Code origin: original reconstruction with the labelled declarations below.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript, IHandleReaderWriter, GetHandleVersion, WriteHandle, ReadHandle: SYMBOLS(tesv-2013-map)
// Reader and writer class names: EXE_RTTI
// BSStorage: SYMBOLS(tesv-2013-map) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// local and parameter names: GUESS(low)
#pragma once

#include "IObjectHandlePolicy.h"

class BSStorage;

namespace BSScript
{
    struct IHandleReaderWriter
    {
        virtual ~IHandleReaderWriter();
        virtual std::uint16_t GetHandleVersion() const = 0;
        virtual bool WriteHandle(BSStorage& a_storage, VMHandle a_handle) const = 0;
        virtual bool ReadHandle(const BSStorage& a_storage, VMHandle& a_handle) const = 0;
    };
}
