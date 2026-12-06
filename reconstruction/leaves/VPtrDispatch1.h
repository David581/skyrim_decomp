// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Data_1992f20, VPtrDispatch1, VTarget1_8, Slot0, Slot1, Slot2, Slot3, Slot4, Slot5, Slot6, Slot7, Slot8, Data_18410ac, Data_17df340, Data_1845aa8, Data_180ad78, Data_1845988, Data_1857574, Data_1973ab8, Data_18458c0, Data_17ebff8, Data_180cbf8, Data_1831628, Data_18457a8, Data_199a8c8, Data_181cae8, Data_199b530, Data_1833070, Data_199bba8, Data_180e120, Data_18457cc, Data_180e590, Data_199c088, Data_199c600, Data_1858b70, Data_199cdb8, Data_1845a88, Data_180f318, Data_1835dd8, Data_18458a0, Data_199e4c0, Data_17e18f8, Data_17e1f98, Data_1831cd8, Data_17e37bc, Data_17e3600, Data_180f940, Data_18454e4, Data_1810868, Data_18454f0, Data_1810fb0, Host1_0_8, obj, Op9fc530, Opa03bb0, Opa13590, Opa13880, Opa138a0, Opa138c0, Opa14170, Opa15ed0, Opa15ef0, Opa15f10, Opa15f30, Opa15f50, Opa16130, Opa16ce0, Opa17b10, Opa19830, Opa1a0d0, Opa1b060, Opa1b480, Opa1b4a0, Opa1b4d0, Opa1b7b0, Opa1ca50, Opa1d220, Opa1dfc0, Opa1e620, Opa1ee80, Opa1eea0, Opa1eec0, Opa22a60, Opa22da0, Opa2ebb0, Opa2f560, Opa31f90, Opa33120, Opa33f60, Opa33f80, Opa34110, Opa34ed0, Opa37670: GUESS(low) STANDIN; partial stand-in helper layouts and declarations
#pragma once
#include <cstddef>
#include <cstdint>

extern const char Data_1992f20[];

extern const char Data_18410ac[];
extern const char Data_17df340[];
extern const char Data_1845aa8[];
extern const char Data_180ad78[];
extern const char Data_1845988[];
extern const char Data_1857574[];
extern const char Data_1973ab8[];
extern const char Data_18458c0[];
extern const char Data_17ebff8[];
extern const char Data_180cbf8[];
extern const char Data_1831628[];
extern const char Data_18457a8[];
extern const char Data_199a8c8[];
extern const char Data_181cae8[];
extern const char Data_199b530[];
extern const char Data_1833070[];
extern const char Data_199bba8[];
extern const char Data_180e120[];
extern const char Data_18457cc[];
extern const char Data_180e590[];
extern const char Data_199c088[];
extern const char Data_199c600[];
extern const char Data_1858b70[];
extern const char Data_199cdb8[];
extern const char Data_1845a88[];
extern const char Data_180f318[];
extern const char Data_1835dd8[];
extern const char Data_18458a0[];
extern const char Data_199e4c0[];
extern const char Data_17e18f8[];
extern const char Data_17e1f98[];
extern const char Data_1831cd8[];
extern const char Data_17e37bc[];
extern const char Data_17e3600[];
extern const char Data_180f940[];
extern const char Data_18454e4[];
extern const char Data_1810868[];
extern const char Data_18454f0[];
extern const char Data_1810fb0[];

struct VPtrDispatch1 {
    struct VTarget1_8 {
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

    struct Host1_0_8 {
        VTarget1_8* obj;
        void Op9fc530();
        void Opa03bb0();
        void Opa13590();
        void Opa13880();
        void Opa138a0();
        void Opa138c0();
        void Opa14170();
        void Opa15ed0();
        void Opa15ef0();
        void Opa15f10();
        void Opa15f30();
        void Opa15f50();
        void Opa16130();
        void Opa16ce0();
        void Opa17b10();
        void Opa19830();
        void Opa1a0d0();
        void Opa1b060();
        void Opa1b480();
        void Opa1b4a0();
        void Opa1b4d0();
        void Opa1b7b0();
        void Opa1ca50();
        void Opa1d220();
        void Opa1dfc0();
        void Opa1e620();
        void Opa1ee80();
        void Opa1eea0();
        void Opa1eec0();
        void Opa22a60();
        void Opa22da0();
        void Opa2ebb0();
        void Opa2f560();
        void Opa31f90();
        void Opa33120();
        void Opa33f60();
        void Opa33f80();
        void Opa34110();
        void Opa34ed0();
        void Opa37670();
    };
};
