// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// GFxValue, GFxValue::ObjectInterface, ResolveCharacter, ResolveCharacter2: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk08, unk10, unk18, ResolveCharacter2 static-ness: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxASCharacter
{
};

class GFxValue
{
public:
    class ObjectInterface
    {
    public:
        std::uint64_t unk00;  // 00
        void*         unk08;  // 08
        std::uint64_t unk10;  // 10
        std::uint64_t unk18;  // 18

        static void* ResolveCharacter2(void* a_arg, void* a_sub);

        void* ResolveCharacter(void* a_arg);
    };
};
static_assert(offsetof(GFxValue::ObjectInterface, unk08) == 0x08, "unk08 offset");
static_assert(offsetof(GFxValue::ObjectInterface, unk18) == 0x18, "unk18 offset");
