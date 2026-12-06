// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// g_refCnt_331c620, RefCasterCtor, CasterArg_8_b0, S0, S1, S2, S3, S4, S5, S6, S7, S8, S9, S10, S11, S12, S13, S14, S15, S16, S17, S18, S19, S20, S21, GetTarget, refCount, RefRoot_17fffb8_854f30, CasterPtr_84c7d0, ptr, CasterMid_84c7d0, sp, target, CasterDer_84c7d0, CasterPtr_84c840, CasterMid_84c840, CasterDer_84c840, CasterPtr_84c8b0, CasterMid_84c8b0, CasterDer_84c8b0, CasterPtr_84c920, CasterMid_84c920, CasterDer_84c920, CasterPtr_84c990, CasterMid_84c990, CasterDer_84c990, CasterPtr_84ca00, CasterMid_84ca00, CasterDer_84ca00, CasterPtr_84caf0, CasterMid_84caf0, CasterDer_84caf0, CasterPtr_84cb60, CasterMid_84cb60, CasterDer_84cb60, CasterPtr_84cbd0, CasterMid_84cbd0, CasterDer_84cbd0, CasterPtr_84cc40, CasterMid_84cc40, CasterDer_84cc40, CasterPtr_84ccb0, CasterMid_84ccb0, CasterDer_84ccb0: GUESS(low) STANDIN; partial stand-in helper layouts and declarations
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern volatile long g_refCnt_331c620; // volatile: interlocked atomic reference count

struct RefCasterCtor {
    struct CasterArg_8_b0 {
        virtual void S0();
        virtual void S1();
        virtual void S2();
        virtual void S3();
        virtual void S4();
        virtual void S5();
        virtual void S6();
        virtual void S7();
        virtual void S8();
        virtual void S9();
        virtual void S10();
        virtual void S11();
        virtual void S12();
        virtual void S13();
        virtual void S14();
        virtual void S15();
        virtual void S16();
        virtual void S17();
        virtual void S18();
        virtual void S19();
        virtual void S20();
        virtual void S21();
        virtual void* GetTarget();
        volatile long refCount; // volatile: interlocked atomic reference count
    };

    struct RefRoot_17fffb8_854f30 {
        volatile long refCount; // volatile: interlocked atomic reference count
        RefRoot_17fffb8_854f30() : refCount(0) { _InterlockedIncrement(&g_refCnt_331c620); } // atomic count increment
        virtual ~RefRoot_17fffb8_854f30();
    };

    struct CasterPtr_84c7d0 {
        CasterArg_8_b0* ptr;
        CasterPtr_84c7d0(CasterArg_8_b0* p) : ptr(p) { if (p) { _InterlockedIncrement(&p->refCount); } } // atomic refcount increment
        ~CasterPtr_84c7d0();
    };
    struct CasterMid_84c7d0 : RefRoot_17fffb8_854f30 {
        CasterPtr_84c7d0 sp;
        void* target;
        CasterMid_84c7d0(CasterArg_8_b0* p) : sp(p) { target = sp.ptr->GetTarget(); }
    };
    struct CasterDer_84c7d0 : CasterMid_84c7d0 {
        CasterDer_84c7d0(CasterArg_8_b0* p);
    };

    struct CasterPtr_84c840 {
        CasterArg_8_b0* ptr;
        CasterPtr_84c840(CasterArg_8_b0* p) : ptr(p) { if (p) { _InterlockedIncrement(&p->refCount); } } // atomic refcount increment
        ~CasterPtr_84c840();
    };
    struct CasterMid_84c840 : RefRoot_17fffb8_854f30 {
        CasterPtr_84c840 sp;
        void* target;
        CasterMid_84c840(CasterArg_8_b0* p) : sp(p) { target = sp.ptr->GetTarget(); }
    };
    struct CasterDer_84c840 : CasterMid_84c840 {
        CasterDer_84c840(CasterArg_8_b0* p);
    };

    struct CasterPtr_84c8b0 {
        CasterArg_8_b0* ptr;
        CasterPtr_84c8b0(CasterArg_8_b0* p) : ptr(p) { if (p) { _InterlockedIncrement(&p->refCount); } } // atomic refcount increment
        ~CasterPtr_84c8b0();
    };
    struct CasterMid_84c8b0 : RefRoot_17fffb8_854f30 {
        CasterPtr_84c8b0 sp;
        void* target;
        CasterMid_84c8b0(CasterArg_8_b0* p) : sp(p) { target = sp.ptr->GetTarget(); }
    };
    struct CasterDer_84c8b0 : CasterMid_84c8b0 {
        CasterDer_84c8b0(CasterArg_8_b0* p);
    };

    struct CasterPtr_84c920 {
        CasterArg_8_b0* ptr;
        CasterPtr_84c920(CasterArg_8_b0* p) : ptr(p) { if (p) { _InterlockedIncrement(&p->refCount); } } // atomic refcount increment
        ~CasterPtr_84c920();
    };
    struct CasterMid_84c920 : RefRoot_17fffb8_854f30 {
        CasterPtr_84c920 sp;
        void* target;
        CasterMid_84c920(CasterArg_8_b0* p) : sp(p) { target = sp.ptr->GetTarget(); }
    };
    struct CasterDer_84c920 : CasterMid_84c920 {
        CasterDer_84c920(CasterArg_8_b0* p);
    };

    struct CasterPtr_84c990 {
        CasterArg_8_b0* ptr;
        CasterPtr_84c990(CasterArg_8_b0* p) : ptr(p) { if (p) { _InterlockedIncrement(&p->refCount); } } // atomic refcount increment
        ~CasterPtr_84c990();
    };
    struct CasterMid_84c990 : RefRoot_17fffb8_854f30 {
        CasterPtr_84c990 sp;
        void* target;
        CasterMid_84c990(CasterArg_8_b0* p) : sp(p) { target = sp.ptr->GetTarget(); }
    };
    struct CasterDer_84c990 : CasterMid_84c990 {
        CasterDer_84c990(CasterArg_8_b0* p);
    };

    struct CasterPtr_84ca00 {
        CasterArg_8_b0* ptr;
        CasterPtr_84ca00(CasterArg_8_b0* p) : ptr(p) { if (p) { _InterlockedIncrement(&p->refCount); } } // atomic refcount increment
        ~CasterPtr_84ca00();
    };
    struct CasterMid_84ca00 : RefRoot_17fffb8_854f30 {
        CasterPtr_84ca00 sp;
        void* target;
        CasterMid_84ca00(CasterArg_8_b0* p) : sp(p) { target = sp.ptr->GetTarget(); }
    };
    struct CasterDer_84ca00 : CasterMid_84ca00 {
        CasterDer_84ca00(CasterArg_8_b0* p);
    };

    struct CasterPtr_84caf0 {
        CasterArg_8_b0* ptr;
        CasterPtr_84caf0(CasterArg_8_b0* p) : ptr(p) { if (p) { _InterlockedIncrement(&p->refCount); } } // atomic refcount increment
        ~CasterPtr_84caf0();
    };
    struct CasterMid_84caf0 : RefRoot_17fffb8_854f30 {
        CasterPtr_84caf0 sp;
        void* target;
        CasterMid_84caf0(CasterArg_8_b0* p) : sp(p) { target = sp.ptr->GetTarget(); }
    };
    struct CasterDer_84caf0 : CasterMid_84caf0 {
        CasterDer_84caf0(CasterArg_8_b0* p);
    };

    struct CasterPtr_84cb60 {
        CasterArg_8_b0* ptr;
        CasterPtr_84cb60(CasterArg_8_b0* p) : ptr(p) { if (p) { _InterlockedIncrement(&p->refCount); } } // atomic refcount increment
        ~CasterPtr_84cb60();
    };
    struct CasterMid_84cb60 : RefRoot_17fffb8_854f30 {
        CasterPtr_84cb60 sp;
        void* target;
        CasterMid_84cb60(CasterArg_8_b0* p) : sp(p) { target = sp.ptr->GetTarget(); }
    };
    struct CasterDer_84cb60 : CasterMid_84cb60 {
        CasterDer_84cb60(CasterArg_8_b0* p);
    };

    struct CasterPtr_84cbd0 {
        CasterArg_8_b0* ptr;
        CasterPtr_84cbd0(CasterArg_8_b0* p) : ptr(p) { if (p) { _InterlockedIncrement(&p->refCount); } } // atomic refcount increment
        ~CasterPtr_84cbd0();
    };
    struct CasterMid_84cbd0 : RefRoot_17fffb8_854f30 {
        CasterPtr_84cbd0 sp;
        void* target;
        CasterMid_84cbd0(CasterArg_8_b0* p) : sp(p) { target = sp.ptr->GetTarget(); }
    };
    struct CasterDer_84cbd0 : CasterMid_84cbd0 {
        CasterDer_84cbd0(CasterArg_8_b0* p);
    };

    struct CasterPtr_84cc40 {
        CasterArg_8_b0* ptr;
        CasterPtr_84cc40(CasterArg_8_b0* p) : ptr(p) { if (p) { _InterlockedIncrement(&p->refCount); } } // atomic refcount increment
        ~CasterPtr_84cc40();
    };
    struct CasterMid_84cc40 : RefRoot_17fffb8_854f30 {
        CasterPtr_84cc40 sp;
        void* target;
        CasterMid_84cc40(CasterArg_8_b0* p) : sp(p) { target = sp.ptr->GetTarget(); }
    };
    struct CasterDer_84cc40 : CasterMid_84cc40 {
        CasterDer_84cc40(CasterArg_8_b0* p);
    };

    struct CasterPtr_84ccb0 {
        CasterArg_8_b0* ptr;
        CasterPtr_84ccb0(CasterArg_8_b0* p) : ptr(p) { if (p) { _InterlockedIncrement(&p->refCount); } } // atomic refcount increment
        ~CasterPtr_84ccb0();
    };
    struct CasterMid_84ccb0 : RefRoot_17fffb8_854f30 {
        CasterPtr_84ccb0 sp;
        void* target;
        CasterMid_84ccb0(CasterArg_8_b0* p) : sp(p) { target = sp.ptr->GetTarget(); }
    };
    struct CasterDer_84ccb0 : CasterMid_84ccb0 {
        CasterDer_84ccb0(CasterArg_8_b0* p);
    };
};
