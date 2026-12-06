// Source exposure: binary-analysis
// BSTArrayMemberCtors_02: GUESS(low); standin single-BSTArray game class ctor EH shard
#pragma once

#include <cstdint>
#include <intrin.h>
#include <new>

struct BSTArrayMemberCtors_02 {};

namespace BSTArrayMemberCtors_02_ns {

struct BSTArrayHeapAlloc {
    void* data;
    std::uint32_t capacity;
    BSTArrayHeapAlloc();
    ~BSTArrayHeapAlloc();
};
struct BSTArrayBase {
    std::uint32_t size;
    BSTArrayBase();
};
struct BSTArray : BSTArrayHeapAlloc, BSTArrayBase {};

extern std::uint8_t g_byte_20780f8;
extern std::uint8_t g_sentinel_207b758[];
extern std::uint32_t g_invalidHandle;
struct Vec3 { std::uint32_t x, y, z; };
struct Base146400 { virtual ~Base146400(); };
struct Base205DB0 { static Base205DB0* s_inst; Base205DB0() { s_inst = this; } ~Base205DB0(); };
struct Base32C850 { virtual ~Base32C850(); std::uint64_t f8; std::uint32_t f10; Base32C850() : f8(0), f10(0) {} };
struct Base45CD20 { virtual ~Base45CD20(); };
struct Base467B50 { virtual ~Base467B50(); std::uint64_t f8; Base467B50() : f8(0) {} };
struct Base6E0FE0 { virtual ~Base6E0FE0(); std::uint32_t f8; std::uint32_t padC; std::uint32_t f10; Base6E0FE0() : f10(0) {} };
struct Base7D8F80 { static Base7D8F80* s_inst; std::uint64_t pad0; Base7D8F80() { s_inst = this; } ~Base7D8F80(); };
struct Base4F8730 { std::uint64_t f0; Base4F8730() : f0(0) {} ~Base4F8730(); };
struct Base8DD770 { std::uint64_t f0; Base8DD770() : f0(0) {} ~Base8DD770(); };
struct Base8DD6E0 { std::uint64_t f0; Base8DD6E0() : f0(0) {} ~Base8DD6E0(); };
struct Sub32CA8 { virtual ~Sub32CA8(); };

struct Cls_1dc4c0 : Base146400 { std::uint64_t f8; std::uint32_t f10, f14; std::uint16_t f18, f1A, f1C, f1E; std::uint64_t f20, f28, f30; std::uint32_t f38; BSTArray arr; Cls_1dc4c0(); ~Cls_1dc4c0() override; };
struct Cls_1ec530 : Base146400 { BSTArray arr; Cls_1ec530(); ~Cls_1ec530() override; };
struct Cls_204360 : Base205DB0 { BSTArray arr; std::uint64_t f18; std::uint32_t f20; Cls_204360(); };
struct Cls_29c6e0 { BSTArray arr; std::uint32_t pad18, pad1C, pad20, f24, f28, f2C; void* f30; std::uint64_t pad38; std::uint64_t f40; Cls_29c6e0(); };
struct Cls_6026c0 { float f0; Vec3 v1; Vec3 v2; BSTArray arr; Cls_6026c0(float a, const Vec3& b, const Vec3& c); };
struct Cls_71b590 : BSTArray { std::uint32_t f18; Cls_71b590(); };
struct Cls_73e750 { BSTArray arr; std::uint64_t f18, f20, f28, f30; std::uint32_t f38; Cls_73e750(); };
struct Cls_7d7ce0 : Base7D8F80 { BSTArray arr; std::uint32_t f20; Cls_7d7ce0(); };
struct Cls_85aa80 { std::uint32_t f0; BSTArray arr; explicit Cls_85aa80(std::uint32_t v); };
struct Cls_8b79e0 { std::uint64_t pad0; std::uint64_t f8; std::uint64_t f10; BSTArray arr; std::uint32_t f30; float f34; std::uint64_t f38; Cls_8b79e0(); };
struct Cls_8ce5c0 { std::uint32_t f0; Base4F8730 sub; BSTArray arr; std::uint64_t f28; std::uint32_t f30; std::uint64_t f38; Cls_8ce5c0(); };
struct Cls_8da690 : Base8DD770 { BSTArray arr; Cls_8da690(); };
struct Cls_8db2c0 : Base8DD6E0 { BSTArray arr; Cls_8db2c0(); };
} // namespace BSTArrayMemberCtors_02_ns
