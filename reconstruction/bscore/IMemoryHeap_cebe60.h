// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// IMemoryHeap, Functioncebe60: GUESS(low)
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot10: GUESS(low)
#pragma once

// Owner not evident from the listing alone; the file's class is kept. Slots 00 to 09 are
// placeholders that only fix the index of Slot10 (vtable offset 0x50).
class IMemoryHeap
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 08
    virtual void Slot02();  // 10
    virtual void Slot03();  // 18
    virtual void Slot04();  // 20
    virtual void Slot05();  // 28
    virtual void Slot06();  // 30
    virtual void Slot07();  // 38
    virtual void Slot08();  // 40
    virtual void Slot09();  // 48
    virtual void Slot10();  // 50

    void Functioncebe60();  // 0xcebe60
};
