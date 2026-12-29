// Source exposure: mixed (the pinned image listing; the image's run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSBethesdaPlatform: EXE_RTTI; the table the constructor at 0x1251f60 stores is that of BSPlatform::BSBethesdaPlatform
// BSBethesdaPlatform::Create, BSBethesdaPlatform::instance, BSBethesdaPlatform::unk08, a_unk0B, g_platformStorage3351210, Function12b42f0, BSBethesdaPlatform::Function1256c10, a_key: GUESS(low)
// TextPairKey: from bscore/BSUserContent_584ba0.h, labelled there; only named here
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

namespace BSPlatform
{
    struct TextPairKey;

    class BSBethesdaPlatform
    {
    public:
        explicit BSBethesdaPlatform(bool a_unk0B);  // compared callee: 0x1251f60
        virtual ~BSBethesdaPlatform();              // 00

        static void Create(bool a_unk0B);

        bool Function1256c10(TextPairKey a_key);  // callee at 0x1256c10

        static BSBethesdaPlatform* instance;  // global: 0x31e0138

        std::uint64_t unk08;  // 08
    };
}

// The memory the one platform object lives in; only its start is declared.
extern std::uint64_t g_platformStorage3351210[];

void Function12b42f0();  // compared callee: 0x12b42f0
