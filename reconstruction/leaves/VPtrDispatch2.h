// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Data_1845a80, VPtrDispatch2, VTarget2_8, Slot0, Slot1, Slot2, Slot3, Slot4, Slot5, Slot6, Slot7, Slot8, Data_1811568, Data_19a57c8, Data_185a608, Data_19a5af8, Data_1812250, Data_19a5f60, Data_1812e50, Data_1813378, Data_19a68d8, Data_1814f30, Data_1816090, Data_1816ad8, Data_18215a8, Data_18173f8, Data_1817aa8, Data_17e0058, Data_19a7f30, Data_19abc68, Data_1818d48, Data_1802f8c, Data_1845608, Data_18454bc, Data_184258c, Data_1845408, Data_19b1270, Data_1845468, Data_18453d8, Data_1863480, Data_182af30, Data_19b22a8, Data_182b5e0, Host2_0_8, obj, Opa37fc0, Opa39ea0, Opa39ef0, Opa3a4f0, Opa3a590, Opa3b080, Opa3b160, Opa3b9e0, Opa3c2f0, Opa3cb20, Opa3ea00, Opa3ea30, Opa3ed10, Opa3eef0, Opa41270, Opa41290, Opa412c0, Opa415a0, Opa4a5f0, Opa5e170, Opa5e240, Opa5e960, Opa5fea0, Opa62630, Opa62650, Opa62670, Opa629e0, Opa633d0, Opa63770, Opa63e10, Opa651d0, Opa651f0: GUESS(low) STANDIN; partial stand-in helper layouts and declarations
#pragma once
#include <cstddef>
#include <cstdint>

extern const char Data_1845a80[];

extern const char Data_1811568[];
extern const char Data_19a57c8[];
extern const char Data_185a608[];
extern const char Data_19a5af8[];
extern const char Data_1812250[];
extern const char Data_19a5f60[];
extern const char Data_1812e50[];
extern const char Data_1813378[];
extern const char Data_19a68d8[];
extern const char Data_1814f30[];
extern const char Data_1816090[];
extern const char Data_1816ad8[];
extern const char Data_18215a8[];
extern const char Data_18173f8[];
extern const char Data_1817aa8[];
extern const char Data_17e0058[];
extern const char Data_19a7f30[];
extern const char Data_19abc68[];
extern const char Data_1818d48[];
extern const char Data_1802f8c[];
extern const char Data_1845608[];
extern const char Data_18454bc[];
extern const char Data_184258c[];
extern const char Data_1845408[];
extern const char Data_19b1270[];
extern const char Data_1845468[];
extern const char Data_18453d8[];
extern const char Data_1863480[];
extern const char Data_182af30[];
extern const char Data_19b22a8[];
extern const char Data_182b5e0[];

struct VPtrDispatch2 {
    struct VTarget2_8 {
        virtual void Slot0() = 0;
        virtual void Slot1() = 0;
        virtual void Slot2() = 0;
        virtual void Slot3() = 0;
        virtual void Slot4() = 0;
        virtual void Slot5() = 0;
        virtual void Slot6() = 0;
        virtual void Slot7() = 0;
        virtual void Slot8(std::uint32_t id, const void* data) = 0;
    };

    struct Host2_0_8 {
        VTarget2_8* obj;
        void Opa37fc0();
        void Opa39ea0();
        void Opa39ef0();
        void Opa3a4f0();
        void Opa3a590();
        void Opa3b080();
        void Opa3b160();
        void Opa3b9e0();
        void Opa3c2f0();
        void Opa3cb20();
        void Opa3ea00();
        void Opa3ea30();
        void Opa3ed10();
        void Opa3eef0();
        void Opa41270();
        void Opa41290();
        void Opa412c0();
        void Opa415a0();
        void Opa4a5f0();
        void Opa5e170();
        void Opa5e240();
        void Opa5e960();
        void Opa5fea0();
        void Opa62630();
        void Opa62650();
        void Opa62670();
        void Opa629e0();
        void Opa633d0();
        void Opa63770();
        void Opa63e10();
        void Opa651d0();
        void Opa651f0();
    };
};
