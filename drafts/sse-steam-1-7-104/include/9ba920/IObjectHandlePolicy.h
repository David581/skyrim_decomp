// Source exposure: mixed (local observations, cited community declarations, names from the 2013 linker map).
// Code origin: original reconstruction with the labelled declarations below.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GetFlags, HandleIsAliasOrForm, HandleIsInventoryID, HandleIsActiveEffectID, IsAliasType, IsActiveEffectType, BSScript, SkyrimScript, HandleIsType, IsHandleLoaded, EmptyHandle, GetHandleForObject, HasParent, GetParentHandle, GetHandleScriptsMovedFrom, GetObjectForHandle, PersistHandle, ReleaseHandle, ConvertHandleToString: SYMBOLS(tesv-2013-map)
// GetLocalID, GetOwnerID, PackFormID, handle constants: GUESS(low)
// IObjectHandlePolicy, VMHandle, VMTypeID, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kReferenceType, TestFlagBit: GUESS(low)
// GetAliasID, GetFormID, GetUniqueInventoryID, GetContainerID, GetActiveEffectID: GUESS(low); draft accessor names
// Slot 02 is IsHandleObjectAvailable in reconstruction/bsscript/IVirtualMachine.h, following CommonLibSSE-NG.
// local and parameter names: GUESS(low)
#pragma once

#include <cstdint>

using VMHandle = std::uint64_t;
using VMTypeID = std::uint32_t;
class BSFixedString;

namespace BSScript
{
    class IObjectHandlePolicy
    {
    public:
        virtual ~IObjectHandlePolicy();
        virtual bool HandleIsType(VMTypeID type, VMHandle handle) const = 0;
        virtual bool IsHandleLoaded(VMHandle handle) const = 0;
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
        constexpr unsigned kHandleIDShift = 32;
        constexpr unsigned kHandleFlagShift = 48;
        constexpr VMHandle kHandleFlagsMask = VMHandle{0xffff} << kHandleFlagShift;
        constexpr auto kNoAlias = static_cast<std::uint16_t>(-1);
        constexpr VMHandle kFormHandle = VMHandle{kNoAlias} << kHandleIDShift;
        constexpr auto kAliasType = VMTypeID{139};
        constexpr auto kReferenceAliasType = VMTypeID{140};
        constexpr auto kLocationAliasType = VMTypeID{141};
        constexpr auto kActiveEffectType = VMTypeID{142};
        constexpr auto kReferenceType = VMTypeID{61};
        constexpr std::uint16_t kInventoryFlag = 1;
        constexpr std::uint16_t kActiveEffectFlag = 2;

        // Test a bit index in a flag word.
        inline bool TestFlagBit(std::uint32_t flags, unsigned bit)
        {
            return ((flags >> bit) & 1u) != 0;
        }

        // Check whether the requested script type is an alias type.
        inline bool IsAliasType(VMTypeID typeID)
        {
            return typeID - kAliasType <= kLocationAliasType - kAliasType;
        }

        // Check whether the requested script type is an active effect.
        inline bool IsActiveEffectType(VMTypeID typeID)
        {
            return typeID == kActiveEffectType;
        }

        // Extract the handle category flags.
        inline std::uint16_t GetFlags(VMHandle handle)
        {
            return static_cast<std::uint16_t>(handle >> kHandleFlagShift);
        }

        // Check for an untagged form or quest alias.
        inline bool HandleIsAliasOrForm(VMHandle handle)
        {
            return GetFlags(handle) == 0;
        }

        // Check the inventory handle flag.
        inline bool HandleIsInventoryID(VMHandle handle)
        {
            return (GetFlags(handle) & kInventoryFlag) != 0;
        }

        // Check the active-effect handle flag.
        inline bool HandleIsActiveEffectID(VMHandle handle)
        {
            return (GetFlags(handle) & kActiveEffectFlag) != 0;
        }

        // Extract the ID local to the handle's owner.
        inline std::uint16_t GetLocalID(VMHandle handle)
        {
            return static_cast<std::uint16_t>(handle >> kHandleIDShift);
        }

        // Extract the owner form ID.
        inline std::uint32_t GetOwnerID(VMHandle handle)
        {
            return static_cast<std::uint32_t>(handle);
        }

        inline VMHandle PackFormID(std::uint32_t formID)
        {
            return formID | kFormHandle;
        }

        inline std::uint16_t GetAliasID(const VMHandle& handle)
        {
            std::uint16_t id = kNoAlias;
            if (GetFlags(handle) == 0) {
                id = GetLocalID(handle);
            }
            return id;
        }

        inline std::uint32_t GetFormID(const VMHandle& handle)
        {
            return GetFlags(handle) == 0 ? GetOwnerID(handle) : 0;
        }

        inline std::uint16_t GetUniqueInventoryID(const VMHandle& handle)
        {
            std::uint16_t id = 0;
            if (GetFlags(handle) & kInventoryFlag) {
                id = GetLocalID(handle);
            }
            return id;
        }

        inline std::uint32_t GetContainerID(const VMHandle& handle)
        {
            return (GetFlags(handle) & kInventoryFlag) ? GetOwnerID(handle) : 0;
        }

        inline std::uint16_t GetActiveEffectID(const VMHandle& handle)
        {
            return GetLocalID(handle);
        }
    }
}
