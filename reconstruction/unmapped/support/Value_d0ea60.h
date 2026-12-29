// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FuncObject_d0ea60, FuncRefFlags_d0ea60, FuncRef_d0ea60, Value_d0ea60, AddRef, Clear, IsWeak, Assign, SetLocalFrame, Functiond0ea60, unk00, unk08, refCount, value, function, localFrame, flags, type, a_function, a_frame, a_isLocal, kFunctionType, kWeakFlag, kLocalFlag, kAddRefMask: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct FuncObject_d0ea60
{
    static constexpr std::uint32_t kAddRefMask = 0x8FFFFFFFu;

    // Increments the masked reference count.
    void AddRef()
    {
        refCount = (refCount + 1u) & kAddRefMask;
    }

    std::uint64_t unk00;     // 00
    std::uint64_t unk08;     // 08
    std::uint32_t refCount;  // 10
};
static_assert(offsetof(FuncObject_d0ea60, refCount) == 0x10, "FuncObject_d0ea60::refCount offset");

struct FuncRefFlags_d0ea60
{
    static constexpr std::uint8_t kLocalFlag = 0x01u;
    static constexpr std::uint8_t kWeakFlag = 0x02u;

    // Initializes the flags byte to zero.
    FuncRefFlags_d0ea60()
    {
        Clear();
    }

    // Clears all flag bits.
    void Clear()
    {
        value = 0u;
    }

    // Returns whether the weak-reference flag is set.
    bool IsWeak() const
    {
        return (value & kWeakFlag) != 0u;
    }

    std::uint8_t value;  // 00
};
static_assert(sizeof(FuncRefFlags_d0ea60) == 0x01, "FuncRefFlags_d0ea60 size");

struct FuncRef_d0ea60
{
    void SetLocalFrame(void* a_frame, bool a_isLocal);  // callee at 0xd17890

    // Stores a_function and retains a reference unless this handle is marked weak.
    void Assign(FuncObject_d0ea60* a_function)
    {
        function = a_function;
        if (!flags.IsWeak() && function) {
            function->AddRef();
        }
    }

    FuncObject_d0ea60*  function;    // 00
    void*               localFrame;  // 08
    FuncRefFlags_d0ea60 flags;       // 10
};
static_assert(offsetof(FuncRef_d0ea60, localFrame) == 0x08, "FuncRef_d0ea60::localFrame offset");
static_assert(offsetof(FuncRef_d0ea60, flags) == 0x10, "FuncRef_d0ea60::flags offset");

class Value_d0ea60
{
public:
    static constexpr std::uint8_t kFunctionType = 12u;

    FuncRef_d0ea60 Functiond0ea60() const;  // compared: 0xd0ea60

    std::uint8_t       type;        // 00
    FuncObject_d0ea60* function;    // 08
    void*              localFrame;  // 10
    std::uint8_t       flags;       // 18
};
static_assert(offsetof(Value_d0ea60, function) == 0x08, "Value_d0ea60::function offset");
static_assert(offsetof(Value_d0ea60, localFrame) == 0x10, "Value_d0ea60::localFrame offset");
static_assert(offsetof(Value_d0ea60, flags) == 0x18, "Value_d0ea60::flags offset");
