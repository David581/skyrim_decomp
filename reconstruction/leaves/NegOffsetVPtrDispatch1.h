// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

// NegOffsetTarget: GUESS(low) STANDIN; an interface with at least 20 virtual slots; the compared functions
// call slots 1 and 8 to 19 and nothing else, so the other slots are placeholders
struct NegOffsetTarget {
    virtual void Slot0() = 0;
    virtual void Slot1() = 0;
    virtual void Slot2() = 0;
    virtual void Slot3() = 0;
    virtual void Slot4() = 0;
    virtual void Slot5() = 0;
    virtual void Slot6() = 0;
    virtual void Slot7() = 0;
    virtual void Slot8() = 0;
    virtual void Slot9() = 0;
    virtual void Slot10() = 0;
    virtual void Slot11() = 0;
    virtual void Slot12() = 0;
    virtual void Slot13() = 0;
    virtual void Slot14() = 0;
    virtual void Slot15() = 0;
    virtual void Slot16() = 0;
    virtual void Slot17() = 0;
    virtual void Slot18() = 0;
    virtual void Slot19() = 0;
};

// Each function receives a pointer p; a pointer to a NegOffsetTarget sits 8 bytes before p.
struct NegOffsetVPtrDispatch1 {
    static void Op12333e0(char* p);
    static void Op1233bd0(char* p);
    static void Op1233bf0(char* p);
    static void Op1233c10(char* p);
    static void Op1233c30(char* p);
    static void Op1233c50(char* p);
    static void Op1233c70(char* p);
    static void Op1233c90(char* p);
    static void Op1233cb0(char* p);
    static void Op1233cd0(char* p);
    static void Op1233cf0(char* p);
    static void Op1233d10(char* p);
    static void Op1233d30(char* p);
    static void Op1234230(char* p);
    static void Op1234890(char* p);
    static void Op12348b0(char* p);
    static void Op12348d0(char* p);
    static void Op12348f0(char* p);
    static void Op1234910(char* p);
    static void Op1234930(char* p);
    static void Op1234950(char* p);
    static void Op1234970(char* p);
    static void Op1234990(char* p);
    static void Op12349b0(char* p);
    static void Op12349d0(char* p);
};
