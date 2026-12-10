// Source exposure: binary-analysis (the pinned image listing).
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"low","kind":"guess","owner":"CombatPathingRequest","rationale":"vtable owner and slot; method spelling invented","slot":7},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// CombatPathingRequest: EXE_RTTI
// Slot7: GUESS(low)
// Slot1, Slot2, Slot3, Slot4, Slot5, Slot6, Slot8, Slot9, Slot10, Slot11, Slot12, refCount: GUESS(low); the slot count is the class's vftable length in the image, the count's offset is where the combat paths' smart pointers change it
#pragma once
#include <cstdint>

// A pathing request the combat paths hold by a shared count; the last owner deletes it through the destructor.
class CombatPathingRequest
{
public:
    virtual ~CombatPathingRequest();         // 00
    virtual void         Slot1();            // 01
    virtual void         Slot2();            // 02
    virtual void         Slot3();            // 03
    virtual void         Slot4();            // 04
    virtual void         Slot5();            // 05
    virtual void         Slot6();            // 06
    // Slot7: GUESS(low); method name inferred from vtable owner and slot
    virtual std::uint8_t Slot7() const;      // 07
    virtual void         Slot8();            // 08
    virtual void         Slot9();            // 09
    virtual void         Slot10();           // 10
    virtual void         Slot11();           // 11
    virtual void         Slot12();           // 12

    // volatile: the paths change the count with interlocked operations, which take a volatile long
    volatile long refCount;  // 08
};
