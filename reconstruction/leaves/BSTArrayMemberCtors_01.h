// Source exposure: binary-analysis
// BSTArrayMemberCtors_01: GUESS(low); standin BSExtraData, static, NiRefObject, and multi-BSTArray ctor EH shard
#pragma once

#include <cstdint>
#include <intrin.h>
#include <new>

struct BSTArrayMemberCtors_01 {};

namespace BSTArrayMemberCtors_01_ns {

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

struct BSExtraData {
    virtual ~BSExtraData();
    BSExtraData* next;
    BSExtraData() : next(nullptr) {}
};
extern volatile long g_niObjCount;
struct NiRefObjectBase {
    virtual ~NiRefObjectBase();
    volatile long refCount;
    NiRefObjectBase() : refCount(0) { _InterlockedIncrement(&g_niObjCount); } // atomic refcount increment
};
struct NiRefObject5E : NiRefObjectBase {
    std::uint64_t f10;
    std::uint32_t f18;
    float f1C, f20, f24;
    std::uint64_t f28;
    std::uint8_t pad30[0xEA0];
    std::uint64_t fED0;
    std::uint64_t padED8;
    NiRefObject5E() : f10(0), f18(0), f1C(1.0f), f20(0.5f), f24(1.0f), f28(0), fED0(0) {}
    ~NiRefObject5E() override;
};
struct NiRefObject7C : NiRefObjectBase {
    ~NiRefObject7C() override;
};
struct Arr39 : BSTArrayHeapAlloc, BSTArrayBase { ~Arr39(); };
struct Arr4E : BSTArrayHeapAlloc, BSTArrayBase { ~Arr4E(); };
struct Arr62 : BSTArrayHeapAlloc, BSTArrayBase { ~Arr62(); };
struct Arr7E : BSTArrayHeapAlloc, BSTArrayBase { ~Arr7E(); };

struct ExtraArr_17b260 : BSExtraData { BSTArray arr; ExtraArr_17b260(); ~ExtraArr_17b260() override; };
struct ExtraArr_17b2c0 : BSExtraData { BSTArray arr; ExtraArr_17b2c0(); ~ExtraArr_17b2c0() override; };
struct ExtraArr_17b320 : BSExtraData { BSTArray arr; ExtraArr_17b320(); ~ExtraArr_17b320() override; };
struct ExtraArr_17b380 : BSExtraData { BSTArray arr; ExtraArr_17b380(); ~ExtraArr_17b380() override; };
struct ExtraArr_17b3e0 : BSExtraData { BSTArray arr; ExtraArr_17b3e0(); ~ExtraArr_17b3e0() override; };
struct ExtraArr_17b440 : BSExtraData { BSTArray arr; ExtraArr_17b440(); ~ExtraArr_17b440() override; };
struct ExtraArr_17b4a0 : BSExtraData { BSTArray arr; ExtraArr_17b4a0(); ~ExtraArr_17b4a0() override; };
struct ExtraArr_17b1f0 : BSExtraData { BSTArray arr; std::uint64_t f28; std::uint8_t f30; ExtraArr_17b1f0(); ~ExtraArr_17b1f0() override; };
struct ExtraArr_18c200 : BSExtraData { BSTArray arr; std::uint64_t f28; ExtraArr_18c200(); ~ExtraArr_18c200() override; };
struct ExtraArr_180520 : BSExtraData { std::uint16_t f10; std::uint8_t f12; std::uint32_t f14; std::uint64_t f18; BSTArray arr; std::uint32_t f38; ExtraArr_180520(); ~ExtraArr_180520() override; };
struct NiObj_4d2980 : NiRefObjectBase { std::uint32_t f10; BSTArray arr; NiObj_4d2980(); ~NiObj_4d2980() override; };
struct NiObj_5e1910 : NiRefObject5E { BSTArray arr; NiObj_5e1910(); ~NiObj_5e1910() override; };
struct NiObj_7c4d10 : NiRefObject7C { BSTArray arr; std::uint32_t f28; std::uint32_t f2C; explicit NiObj_7c4d10(std::uint32_t v); ~NiObj_7c4d10() override; };
struct Multi_398d80 { std::uint32_t f0; Arr39 a1; Arr39 a2; std::uint16_t f38; std::uint8_t f3A; Multi_398d80(); };
struct Multi_398e00 { std::uint32_t f0; Arr39 a1; Arr39 a2; std::uint16_t f38; std::uint8_t f3A; explicit Multi_398e00(std::uint32_t v); };
struct Multi_4e6a50 { Arr4E a1; Arr4E a2; std::uint64_t f30, f38, f40; Multi_4e6a50(); };
struct Multi_62b9d0 { Arr62 a1; Arr62 a2; Arr62 a3; Multi_62b9d0(); };
} // namespace BSTArrayMemberCtors_01_ns
