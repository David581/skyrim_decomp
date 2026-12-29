// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Buffer63fa50, Effect63fa50, Storage63fa50, Length63fa50, Effects63fa50, Form63fa50, Changes63fa50, Saved63fa50: GUESS(low) STANDIN
// ReadID, ReadValue, ReadCount, Read, Different, Free, Move, Resize, Remove, SameEffects, SetID, EffectAt, Lookup63fa50, g_changes63fa50, Forget, ForgetID, Keep: GUESS(low)
// unk*, base, items, size, capacity, id, type, effects, count, i, form, same, buffer, Unk_*: GUESS(low)
#pragma once

#include <cstdint>

struct Buffer63fa50
{
    void ReadID(unsigned&);                    // callee at 0x637ab0
    void ReadValue(void*, unsigned, unsigned);  // callee at 0x637e70
    unsigned ReadCount();                      // callee at 0x637e10
};

struct Effect63fa50
{
    ~Effect63fa50();                        // callee at 0x148380
    void Read(Buffer63fa50*);               // callee at 0x1487e0
    bool Different(const Effect63fa50*);     // callee at 0x148680

    std::uint8_t unk00[0x10];
    void* base;
    std::uint8_t unk18[0x10];
};
static_assert(sizeof(Effect63fa50) == 0x28, "effect size");

struct Storage63fa50
{
    Storage63fa50();   // callee at 0xce0cb0
    ~Storage63fa50();  // callee at 0xce0f30
    void Free();       // callee at 0xce0ed0

    Effect63fa50* items;
    unsigned capacity;
};

struct Length63fa50
{
    Length63fa50();   // callee at 0xce0970
    ~Length63fa50();  // callee at 0xce0ca0
    void Move(void*, unsigned, unsigned, unsigned, unsigned);  // callee at 0xce0980

    unsigned size;
};

struct Effects63fa50 : Storage63fa50, Length63fa50
{
    void Resize(unsigned);  // callee at 0x6417f0

    // Destroy the loaded effects and release their storage.
    ~Effects63fa50()
    {
        auto* base = items;
        if (base) {
            const unsigned count = size;
            for (unsigned i = 0; i < count; ++i) {
                base[i].~Effect63fa50();
            }
            Free();
            size = 0;
        }
    }

    // Remove one effect and close the gap without shrinking the allocation.
    void Remove(unsigned i)
    {
        if (size == 1) {
            if (items) {
                items->~Effect63fa50();
                size = 0;
            }
        } else {
            items[i].~Effect63fa50();
            Move(items, i, i + 1, size - i - 1, sizeof(Effect63fa50));
            --size;
        }
    }

    // A missing base means the saved effect is no longer available.
    void Read(Buffer63fa50* buffer)
    {
        unsigned count = buffer->ReadCount();
        Resize(count);
        for (unsigned i = 0; i < count; ++i) {
            items[i].Read(buffer);
            if (!items[i].base) {
                Remove(i);
                --i;
                --count;
            }
        }
    }
};

struct Form63fa50
{
    virtual ~Form63fa50();  // 00
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual void Unk_2C();
    virtual void Unk_2D();
    virtual void Unk_2E();
    virtual void Unk_2F();
    virtual void Unk_30();
    virtual void Unk_31();
    virtual void Unk_32();
    virtual void Unk_33();
    virtual void Unk_34();
    virtual void Unk_35();
    virtual void Unk_36();
    virtual void Unk_37();

    virtual void SetID(unsigned, bool);  // 38

    // Return the indexed effect, or null past the end of the list.
    Effect63fa50* EffectAt(unsigned i) const
    {
        return i < count ? effects[i] : nullptr;
    }

    // Compare the number, order and contents of the effects.
    bool SameEffects(Effects63fa50& items) const
    {
        if (items.size != count) {
            return false;
        }
        bool same = true;
        for (unsigned i = 0; i < items.size && same; ++i) {
            same = !items.items[i].Different(EffectAt(i));
        }
        return same;
    }

    std::uint8_t unk08[0xC];
    unsigned id;
    std::uint8_t unk18[2];
    std::uint8_t type;
    std::uint8_t unk1B[0x3D];
    Effect63fa50** effects;
    std::uint8_t unk60[8];
    unsigned count;
};

Form63fa50* Lookup63fa50(unsigned);  // callee at 0x1e5860

struct Changes63fa50
{
    void Forget(Form63fa50*);  // callee at 0x617df0
    void ForgetID(unsigned);   // callee at 0x617030
};

extern Changes63fa50* g_changes63fa50;  // data at 0x3223e18

struct Saved63fa50
{
    void Keep(void* const&);  // callee at 0x641700
    void** items;
};
