// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// GetType_861130, GetType_89d9c0, SubInterface, marker, PrimaryBase_1f0, unk_0, PrimaryBase_1f8, PrimaryBase_200, PrimaryBase_208, PrimaryBase_220, PrimaryBase_230, PrimaryBase_238, Host_1f0, Host_1f8, Host_200, Host_208, Host_220, Host_230, Host_238, TypeCheckedCast, Op88acc0, Op88ad10, Op88fbb0, Op895690, Op896390, Op8a28e0, Op8a3560, Op8be180, Op8bef90, Op8ca440, Op8cb0e0, Op8d2770, Op8e8560: GUESS(low) STANDIN; partial stand-in helper layouts and declarations
#pragma once
#include <cstddef>
#include <cstdint>

std::uint32_t GetType_861130(void* self);
std::uint32_t GetType_89d9c0(void* self);

struct SubInterface { std::uint64_t marker; };
struct PrimaryBase_1f0 { std::uint8_t unk_0[0x1f0]; };
struct PrimaryBase_1f8 { std::uint8_t unk_0[0x1f8]; };
struct PrimaryBase_200 { std::uint8_t unk_0[0x200]; };
struct PrimaryBase_208 { std::uint8_t unk_0[0x208]; };
struct PrimaryBase_220 { std::uint8_t unk_0[0x220]; };
struct PrimaryBase_230 { std::uint8_t unk_0[0x230]; };
struct PrimaryBase_238 { std::uint8_t unk_0[0x238]; };

struct Host_1f0 : PrimaryBase_1f0, SubInterface {};
struct Host_1f8 : PrimaryBase_1f8, SubInterface {};
struct Host_200 : PrimaryBase_200, SubInterface {};
struct Host_208 : PrimaryBase_208, SubInterface {};
struct Host_220 : PrimaryBase_220, SubInterface {};
struct Host_230 : PrimaryBase_230, SubInterface {};
struct Host_238 : PrimaryBase_238, SubInterface {};

struct TypeCheckedCast {
    static SubInterface* Op88acc0(Host_1f8* self, std::uint32_t expected);
    static SubInterface* Op88ad10(Host_208* self, std::uint32_t expected);
    static SubInterface* Op88fbb0(Host_238* self, std::uint32_t expected);
    static SubInterface* Op895690(Host_208* self, std::uint32_t expected);
    static SubInterface* Op896390(Host_220* self, std::uint32_t expected);
    static SubInterface* Op8a28e0(Host_200* self, std::uint32_t expected);
    static SubInterface* Op8a3560(Host_1f0* self, std::uint32_t expected);
    static SubInterface* Op8be180(Host_200* self, std::uint32_t expected);
    static SubInterface* Op8bef90(Host_220* self, std::uint32_t expected);
    static SubInterface* Op8ca440(Host_220* self, std::uint32_t expected);
    static SubInterface* Op8cb0e0(Host_230* self, std::uint32_t expected);
    static SubInterface* Op8d2770(Host_1f0* self, std::uint32_t expected);
    static SubInterface* Op8e8560(Host_208* self, std::uint32_t expected);
};
