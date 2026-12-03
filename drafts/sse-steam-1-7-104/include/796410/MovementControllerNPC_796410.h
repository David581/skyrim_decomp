// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementControllerNPC, MovementControllerNPC::Unk_0B, IMovementControllerRegisterInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IMovementControllerRegisterInterface::RegisterInterface, GetInterface1, GetInterface2, Unk_04, IMovementSetSprinting: CRASHLOGGER_PDB(59818@2026.10.24)
// IMovementSetSprinting::QClassType: EXE_RTTI; inventory name
// IMovementSetSprinting::Slot00, Slot01, Function10, MovementControllerNPC::QueryInterface: GUESS(low)
#pragma once

class IMovementSetSprinting
{
public:
    static const void* QClassType();

    virtual void Slot00();      // 00
    virtual void Slot01();      // 08
    virtual bool Function10();  // 10
};

class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface();               // 00
    virtual bool  RegisterInterface(const void* a_type, void* a_interface) = 0;  // 08
    virtual void* GetInterface1(const void* a_type) = 0;           // 10
    virtual void* GetInterface2(const void* a_type) = 0;           // 18
    virtual void  Unk_04() = 0;                                    // 20
};

class MovementControllerNPC : public IMovementControllerRegisterInterface
{
public:
    template <class T>
    T* QueryInterface()
    {
        return static_cast<T*>(GetInterface1(T::QClassType()));
    }

    virtual bool Unk_0B();  // compared: 0x796410; community declares void, but the null path returns the zero result
};
