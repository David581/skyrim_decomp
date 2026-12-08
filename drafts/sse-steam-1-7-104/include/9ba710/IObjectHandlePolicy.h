// Source exposure: mixed (local observations and the labelled sources below).
// Code origin: original reconstruction with the labelled declarations below.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript, SkyrimScript: SYMBOLS(tesv-2013-map)
// GetFlags, HandleIsAliasOrForm, HandleIsInventoryID, HandleIsActiveEffectID, GetAliasID, GetFormID, GetUniqueInventoryID, GetContainerID, GetActiveEffectID, GetEffectTargetID: SYMBOLS(tesv-2013-map)
// IObjectHandlePolicy class key (struct): SYMBOLS(tesv-2013-map)
// IObjectHandlePolicy, VMHandle, VMTypeID, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the IObjectHandlePolicy class label covers the virtual prototypes.
// IObjectHandlePolicy::IsHandleObjectAvailable: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HandlePolicy::IsHandleLoaded: SYMBOLS(tesv-2013-map); historical name of the corresponding override in slot 02.
// kBit0, kBit1, kShift32, kShift48, kAllBits16, kMask32To47: GUESS(low); neutral names for the observed bit positions and masks.
// Handle constants: OBSERVED; (values and bit positions only).
// local and parameter names: GUESS(low)
#pragma once

#include <cstdint>

using VMHandle = std::uint64_t;
using VMTypeID = std::uint32_t;
class BSFixedString;

namespace BSScript
{
    struct IObjectHandlePolicy
    {
        virtual ~IObjectHandlePolicy();
        virtual bool HandleIsType(VMTypeID type, VMHandle handle) const = 0;
        virtual bool IsHandleObjectAvailable(VMHandle handle) const = 0;
        virtual VMHandle EmptyHandle() const = 0;
        virtual VMHandle GetHandleForObject(VMTypeID type, const void* object) const = 0;
        virtual bool HasParent(VMHandle handle) const = 0;
        virtual VMHandle GetParentHandle(VMHandle handle) const = 0;
        virtual VMHandle GetHandleScriptsMovedFrom(VMHandle handle) const = 0;
        virtual void* GetObjectForHandle(VMTypeID type, VMHandle handle) const = 0;
        virtual void PersistHandle(VMHandle handle) = 0;
        virtual void ReleaseHandle(VMHandle handle) = 0;
        virtual void ConvertHandleToString(VMHandle handle, BSFixedString& result) const = 0;
    };
}

namespace SkyrimScript
{
    namespace
    {
        constexpr unsigned kShift32 = 32;
        constexpr unsigned kShift48 = 48;
        constexpr auto kAllBits16 = static_cast<std::uint16_t>(-1);
        constexpr VMHandle kMask32To47 = VMHandle{kAllBits16} << kShift32;
        constexpr unsigned kBit0 = 0;
        constexpr unsigned kBit1 = 1;

        // Extract the handle category flags.
        inline std::uint16_t GetFlags(VMHandle handle)
        {
            return static_cast<std::uint16_t>(handle >> kShift48);
        }

        // Check for an untagged form or quest alias.
        inline bool HandleIsAliasOrForm(VMHandle handle)
        {
            return GetFlags(handle) == 0;
        }

        // Check the inventory handle flag.
        inline bool HandleIsInventoryID(VMHandle handle)
        {
            return (GetFlags(handle) & (1u << kBit0)) != 0;
        }

        // Check the active-effect handle flag.
        inline bool HandleIsActiveEffectID(VMHandle handle)
        {
            return (GetFlags(handle) & (1u << kBit1)) != 0;
        }

        // Extract the alias ID of an alias or form handle, or the all-bits value otherwise.
        inline std::uint16_t GetAliasID(VMHandle handle)
        {
            return HandleIsAliasOrForm(handle) ? static_cast<std::uint16_t>(handle >> kShift32) : kAllBits16;
        }

        // Extract the form ID of an alias or form handle, or zero otherwise.
        inline std::uint32_t GetFormID(VMHandle handle)
        {
            return HandleIsAliasOrForm(handle) ? static_cast<std::uint32_t>(handle) : 0;
        }

        // Extract the unique inventory ID of an inventory handle, or zero otherwise.
        inline std::uint16_t GetUniqueInventoryID(VMHandle handle)
        {
            return HandleIsInventoryID(handle) ? static_cast<std::uint16_t>(handle >> kShift32) : 0;
        }

        // Extract the container form ID of an inventory handle, or zero otherwise.
        inline std::uint32_t GetContainerID(VMHandle handle)
        {
            return HandleIsInventoryID(handle) ? static_cast<std::uint32_t>(handle) : 0;
        }

        // Extract the active effect ID field.
        inline std::uint16_t GetActiveEffectID(VMHandle handle)
        {
            return static_cast<std::uint16_t>(handle >> kShift32);
        }

        // Extract the effect target ID field.
        inline std::uint32_t GetEffectTargetID(VMHandle handle)
        {
            return static_cast<std::uint32_t>(handle);
        }
    }
}
