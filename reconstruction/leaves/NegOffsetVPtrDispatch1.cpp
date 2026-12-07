// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
// 0x12333e0 NegOffsetVPtrDispatch1::Op12333e0
// CI hash: 0x12333e0 ?Op12333e0@NegOffsetVPtrDispatch1@@SAXPEAD@Z
// 0x1233bd0 NegOffsetVPtrDispatch1::Op1233bd0
// CI hash: 0x1233bd0 ?Op1233bd0@NegOffsetVPtrDispatch1@@SAXPEAD@Z
// 0x1233bf0 NegOffsetVPtrDispatch1::Op1233bf0
// CI hash: 0x1233bf0 ?Op1233bf0@NegOffsetVPtrDispatch1@@SAXPEAD@Z
// 0x1233c10 NegOffsetVPtrDispatch1::Op1233c10
// CI hash: 0x1233c10 ?Op1233c10@NegOffsetVPtrDispatch1@@SAXPEAD@Z
// 0x1233c30 NegOffsetVPtrDispatch1::Op1233c30
// CI hash: 0x1233c30 ?Op1233c30@NegOffsetVPtrDispatch1@@SAXPEAD@Z
// 0x1233c50 NegOffsetVPtrDispatch1::Op1233c50
// CI hash: 0x1233c50 ?Op1233c50@NegOffsetVPtrDispatch1@@SAXPEAD@Z
// 0x1233c70 NegOffsetVPtrDispatch1::Op1233c70
// CI hash: 0x1233c70 ?Op1233c70@NegOffsetVPtrDispatch1@@SAXPEAD@Z
// 0x1233c90 NegOffsetVPtrDispatch1::Op1233c90
// CI hash: 0x1233c90 ?Op1233c90@NegOffsetVPtrDispatch1@@SAXPEAD@Z
// 0x1233cb0 NegOffsetVPtrDispatch1::Op1233cb0
// CI hash: 0x1233cb0 ?Op1233cb0@NegOffsetVPtrDispatch1@@SAXPEAD@Z
// 0x1233cd0 NegOffsetVPtrDispatch1::Op1233cd0
// CI hash: 0x1233cd0 ?Op1233cd0@NegOffsetVPtrDispatch1@@SAXPEAD@Z
// 0x1233cf0 NegOffsetVPtrDispatch1::Op1233cf0
// CI hash: 0x1233cf0 ?Op1233cf0@NegOffsetVPtrDispatch1@@SAXPEAD@Z
// 0x1233d10 NegOffsetVPtrDispatch1::Op1233d10
// CI hash: 0x1233d10 ?Op1233d10@NegOffsetVPtrDispatch1@@SAXPEAD@Z
// 0x1233d30 NegOffsetVPtrDispatch1::Op1233d30
// CI hash: 0x1233d30 ?Op1233d30@NegOffsetVPtrDispatch1@@SAXPEAD@Z
// 0x1234230 NegOffsetVPtrDispatch1::Op1234230
// CI hash: 0x1234230 ?Op1234230@NegOffsetVPtrDispatch1@@SAXPEAD@Z
// 0x1234890 NegOffsetVPtrDispatch1::Op1234890
// CI hash: 0x1234890 ?Op1234890@NegOffsetVPtrDispatch1@@SAXPEAD@Z
// 0x12348b0 NegOffsetVPtrDispatch1::Op12348b0
// CI hash: 0x12348b0 ?Op12348b0@NegOffsetVPtrDispatch1@@SAXPEAD@Z
// 0x12348d0 NegOffsetVPtrDispatch1::Op12348d0
// CI hash: 0x12348d0 ?Op12348d0@NegOffsetVPtrDispatch1@@SAXPEAD@Z
// 0x12348f0 NegOffsetVPtrDispatch1::Op12348f0
// CI hash: 0x12348f0 ?Op12348f0@NegOffsetVPtrDispatch1@@SAXPEAD@Z
// 0x1234910 NegOffsetVPtrDispatch1::Op1234910
// CI hash: 0x1234910 ?Op1234910@NegOffsetVPtrDispatch1@@SAXPEAD@Z
// 0x1234930 NegOffsetVPtrDispatch1::Op1234930
// CI hash: 0x1234930 ?Op1234930@NegOffsetVPtrDispatch1@@SAXPEAD@Z
// 0x1234950 NegOffsetVPtrDispatch1::Op1234950
// CI hash: 0x1234950 ?Op1234950@NegOffsetVPtrDispatch1@@SAXPEAD@Z
// 0x1234970 NegOffsetVPtrDispatch1::Op1234970
// CI hash: 0x1234970 ?Op1234970@NegOffsetVPtrDispatch1@@SAXPEAD@Z
// 0x1234990 NegOffsetVPtrDispatch1::Op1234990
// CI hash: 0x1234990 ?Op1234990@NegOffsetVPtrDispatch1@@SAXPEAD@Z
// 0x12349b0 NegOffsetVPtrDispatch1::Op12349b0
// CI hash: 0x12349b0 ?Op12349b0@NegOffsetVPtrDispatch1@@SAXPEAD@Z
// 0x12349d0 NegOffsetVPtrDispatch1::Op12349d0
// CI hash: 0x12349d0 ?Op12349d0@NegOffsetVPtrDispatch1@@SAXPEAD@Z
#include "NegOffsetVPtrDispatch1.h"

// Tail-calls virtual slot 1 of the target whose pointer sits 8 bytes before p.
void NegOffsetVPtrDispatch1::Op12333e0(char* p)
{
    // RULE-EXCEPTION: R4, the type that holds the target pointer is unknown; the code shows only that it sits 8 bytes before p
    (*reinterpret_cast<NegOffsetTarget**>(p - 0x8))->Slot1();
}

// Tail-calls virtual slot 8 of the target whose pointer sits 8 bytes before p.
void NegOffsetVPtrDispatch1::Op1233bd0(char* p)
{
    // RULE-EXCEPTION: R4, the type that holds the target pointer is unknown; the code shows only that it sits 8 bytes before p
    (*reinterpret_cast<NegOffsetTarget**>(p - 0x8))->Slot8();
}

// Tail-calls virtual slot 9 of the target whose pointer sits 8 bytes before p.
void NegOffsetVPtrDispatch1::Op1233bf0(char* p)
{
    // RULE-EXCEPTION: R4, the type that holds the target pointer is unknown; the code shows only that it sits 8 bytes before p
    (*reinterpret_cast<NegOffsetTarget**>(p - 0x8))->Slot9();
}

// Tail-calls virtual slot 10 of the target whose pointer sits 8 bytes before p.
void NegOffsetVPtrDispatch1::Op1233c10(char* p)
{
    // RULE-EXCEPTION: R4, the type that holds the target pointer is unknown; the code shows only that it sits 8 bytes before p
    (*reinterpret_cast<NegOffsetTarget**>(p - 0x8))->Slot10();
}

// Tail-calls virtual slot 11 of the target whose pointer sits 8 bytes before p.
void NegOffsetVPtrDispatch1::Op1233c30(char* p)
{
    // RULE-EXCEPTION: R4, the type that holds the target pointer is unknown; the code shows only that it sits 8 bytes before p
    (*reinterpret_cast<NegOffsetTarget**>(p - 0x8))->Slot11();
}

// Tail-calls virtual slot 12 of the target whose pointer sits 8 bytes before p.
void NegOffsetVPtrDispatch1::Op1233c50(char* p)
{
    // RULE-EXCEPTION: R4, the type that holds the target pointer is unknown; the code shows only that it sits 8 bytes before p
    (*reinterpret_cast<NegOffsetTarget**>(p - 0x8))->Slot12();
}

// Tail-calls virtual slot 13 of the target whose pointer sits 8 bytes before p.
void NegOffsetVPtrDispatch1::Op1233c70(char* p)
{
    // RULE-EXCEPTION: R4, the type that holds the target pointer is unknown; the code shows only that it sits 8 bytes before p
    (*reinterpret_cast<NegOffsetTarget**>(p - 0x8))->Slot13();
}

// Tail-calls virtual slot 14 of the target whose pointer sits 8 bytes before p.
void NegOffsetVPtrDispatch1::Op1233c90(char* p)
{
    // RULE-EXCEPTION: R4, the type that holds the target pointer is unknown; the code shows only that it sits 8 bytes before p
    (*reinterpret_cast<NegOffsetTarget**>(p - 0x8))->Slot14();
}

// Tail-calls virtual slot 15 of the target whose pointer sits 8 bytes before p.
void NegOffsetVPtrDispatch1::Op1233cb0(char* p)
{
    // RULE-EXCEPTION: R4, the type that holds the target pointer is unknown; the code shows only that it sits 8 bytes before p
    (*reinterpret_cast<NegOffsetTarget**>(p - 0x8))->Slot15();
}

// Tail-calls virtual slot 16 of the target whose pointer sits 8 bytes before p.
void NegOffsetVPtrDispatch1::Op1233cd0(char* p)
{
    // RULE-EXCEPTION: R4, the type that holds the target pointer is unknown; the code shows only that it sits 8 bytes before p
    (*reinterpret_cast<NegOffsetTarget**>(p - 0x8))->Slot16();
}

// Tail-calls virtual slot 17 of the target whose pointer sits 8 bytes before p.
void NegOffsetVPtrDispatch1::Op1233cf0(char* p)
{
    // RULE-EXCEPTION: R4, the type that holds the target pointer is unknown; the code shows only that it sits 8 bytes before p
    (*reinterpret_cast<NegOffsetTarget**>(p - 0x8))->Slot17();
}

// Tail-calls virtual slot 18 of the target whose pointer sits 8 bytes before p.
void NegOffsetVPtrDispatch1::Op1233d10(char* p)
{
    // RULE-EXCEPTION: R4, the type that holds the target pointer is unknown; the code shows only that it sits 8 bytes before p
    (*reinterpret_cast<NegOffsetTarget**>(p - 0x8))->Slot18();
}

// Tail-calls virtual slot 19 of the target whose pointer sits 8 bytes before p.
void NegOffsetVPtrDispatch1::Op1233d30(char* p)
{
    // RULE-EXCEPTION: R4, the type that holds the target pointer is unknown; the code shows only that it sits 8 bytes before p
    (*reinterpret_cast<NegOffsetTarget**>(p - 0x8))->Slot19();
}

// Tail-calls virtual slot 1 of the target whose pointer sits 8 bytes before p.
void NegOffsetVPtrDispatch1::Op1234230(char* p)
{
    // RULE-EXCEPTION: R4, the type that holds the target pointer is unknown; the code shows only that it sits 8 bytes before p
    (*reinterpret_cast<NegOffsetTarget**>(p - 0x8))->Slot1();
}

// Tail-calls virtual slot 8 of the target whose pointer sits 8 bytes before p.
void NegOffsetVPtrDispatch1::Op1234890(char* p)
{
    // RULE-EXCEPTION: R4, the type that holds the target pointer is unknown; the code shows only that it sits 8 bytes before p
    (*reinterpret_cast<NegOffsetTarget**>(p - 0x8))->Slot8();
}

// Tail-calls virtual slot 9 of the target whose pointer sits 8 bytes before p.
void NegOffsetVPtrDispatch1::Op12348b0(char* p)
{
    // RULE-EXCEPTION: R4, the type that holds the target pointer is unknown; the code shows only that it sits 8 bytes before p
    (*reinterpret_cast<NegOffsetTarget**>(p - 0x8))->Slot9();
}

// Tail-calls virtual slot 10 of the target whose pointer sits 8 bytes before p.
void NegOffsetVPtrDispatch1::Op12348d0(char* p)
{
    // RULE-EXCEPTION: R4, the type that holds the target pointer is unknown; the code shows only that it sits 8 bytes before p
    (*reinterpret_cast<NegOffsetTarget**>(p - 0x8))->Slot10();
}

// Tail-calls virtual slot 11 of the target whose pointer sits 8 bytes before p.
void NegOffsetVPtrDispatch1::Op12348f0(char* p)
{
    // RULE-EXCEPTION: R4, the type that holds the target pointer is unknown; the code shows only that it sits 8 bytes before p
    (*reinterpret_cast<NegOffsetTarget**>(p - 0x8))->Slot11();
}

// Tail-calls virtual slot 12 of the target whose pointer sits 8 bytes before p.
void NegOffsetVPtrDispatch1::Op1234910(char* p)
{
    // RULE-EXCEPTION: R4, the type that holds the target pointer is unknown; the code shows only that it sits 8 bytes before p
    (*reinterpret_cast<NegOffsetTarget**>(p - 0x8))->Slot12();
}

// Tail-calls virtual slot 13 of the target whose pointer sits 8 bytes before p.
void NegOffsetVPtrDispatch1::Op1234930(char* p)
{
    // RULE-EXCEPTION: R4, the type that holds the target pointer is unknown; the code shows only that it sits 8 bytes before p
    (*reinterpret_cast<NegOffsetTarget**>(p - 0x8))->Slot13();
}

// Tail-calls virtual slot 14 of the target whose pointer sits 8 bytes before p.
void NegOffsetVPtrDispatch1::Op1234950(char* p)
{
    // RULE-EXCEPTION: R4, the type that holds the target pointer is unknown; the code shows only that it sits 8 bytes before p
    (*reinterpret_cast<NegOffsetTarget**>(p - 0x8))->Slot14();
}

// Tail-calls virtual slot 15 of the target whose pointer sits 8 bytes before p.
void NegOffsetVPtrDispatch1::Op1234970(char* p)
{
    // RULE-EXCEPTION: R4, the type that holds the target pointer is unknown; the code shows only that it sits 8 bytes before p
    (*reinterpret_cast<NegOffsetTarget**>(p - 0x8))->Slot15();
}

// Tail-calls virtual slot 16 of the target whose pointer sits 8 bytes before p.
void NegOffsetVPtrDispatch1::Op1234990(char* p)
{
    // RULE-EXCEPTION: R4, the type that holds the target pointer is unknown; the code shows only that it sits 8 bytes before p
    (*reinterpret_cast<NegOffsetTarget**>(p - 0x8))->Slot16();
}

// Tail-calls virtual slot 17 of the target whose pointer sits 8 bytes before p.
void NegOffsetVPtrDispatch1::Op12349b0(char* p)
{
    // RULE-EXCEPTION: R4, the type that holds the target pointer is unknown; the code shows only that it sits 8 bytes before p
    (*reinterpret_cast<NegOffsetTarget**>(p - 0x8))->Slot17();
}

// Tail-calls virtual slot 18 of the target whose pointer sits 8 bytes before p.
void NegOffsetVPtrDispatch1::Op12349d0(char* p)
{
    // RULE-EXCEPTION: R4, the type that holds the target pointer is unknown; the code shows only that it sits 8 bytes before p
    (*reinterpret_cast<NegOffsetTarget**>(p - 0x8))->Slot18();
}
