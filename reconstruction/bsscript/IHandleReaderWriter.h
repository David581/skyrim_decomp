// Source exposure: mixed (local observations, names from the 2013 linker map).
// Code origin: original reconstruction with the labelled declarations below.
// SPDX-License-Identifier: CC0-1.0
// BSScript, IHandleReaderWriter, GetHandleVersion, WriteHandle, ReadHandle, BSStorage: SYMBOLS(tesv-2013-map)
// local and parameter names: GUESS(low)
#pragma once

#include "bsscript/IObjectHandlePolicy.h"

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
