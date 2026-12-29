// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; the declarations follow CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager, MemoryContextScope, BSSpinLock: from bscore/MemoryManager.h, bscore/MemoryContextScope.h and bscore/BSSpinLock.h, labelled there
// The merged bsinput headers with these devices each define their own BSIInputDevice and BSInputDevice and only one device, so no two of them can be included together.
// BSInputDeviceFactory, BSInputDeviceFactory::CreateInputDevice, a_deviceType, INPUT_DEVICE, kKeyboard, kMouse, kGamepad: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSIInputDevice, BSInputDevice, BSKeyboardDevice, BSMouseDevice, BSVirtualKeyboardDevice, BSPCGamepadDeviceDelegate: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSWin32KeyboardDevice, BSWin32MouseDevice, BSWin32VirtualKeyboardDevice, BSPCGamepadDeviceHandler: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// Initialize, Process, Reinitialize, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, currentPCGamePadDelegate, dInputDevice, notInitialized, reinitializeLock, backgroundMouse, prevState, curState, capsLockOn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Shutdown, GetButtonNameFromID, GetMappingKey, GetKeyCodeFromID, IsEnabled, ClearInputState: CRASHLOGGER_PDB(59818@2026.10.24)
// diObjData, dInputPrevState, dInputNextState: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); plain numbers here, structures of DirectInput there
// device_raw: CRASHLOGGER_PDB(59818@2026.10.24)
// deviceButtons, buttonNameIDMap, _capacity, _free, _good, _sentinel, _entries: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged BSMouseDevice_e12f90.h
// InputDeviceTable, unk00, unk20: GUESS(low) STANDIN; the hash map of that header, whose constructor is not needed here
// kVirtualKeyboard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there it has the value 3, the compared switch creates the virtual keyboard for 5
// kInputMemoryContext, a_elapsed, a_button, a_name, a_code, a_size, device: GUESS(low)
#pragma once

#include "bscore/BSSpinLock.h"
#include "bscore/MemoryContextScope.h"
#include "bscore/MemoryManager.h"

#include <cstddef>
#include <cstdint>

// The kinds of input devices.
enum class INPUT_DEVICE : std::int32_t
{
    kKeyboard = 0,
    kMouse = 1,
    kGamepad = 2,
    kVirtualKeyboard = 5
};

// The allocation context of the input devices.
constexpr std::uint32_t kInputMemoryContext = 0x59;

// The interface of all input devices.
class BSIInputDevice
{
public:
    virtual ~BSIInputDevice();                                                    // 00
    virtual void          Initialize();                                           // 01
    virtual void          Process(float a_elapsed);                               // 02
    virtual void          Shutdown();                                             // 03
    virtual bool          GetButtonNameFromID(std::int32_t a_button, char32_t* a_name);    // 04
    virtual std::uint32_t GetMappingKey(char32_t* a_name);                        // 05
    virtual bool          GetKeyCodeFromID(std::int32_t a_button, std::uint32_t* a_code);  // 06
    virtual bool          IsEnabled() const;                                      // 07
    virtual void          ClearInputState();                                      // 08

    // Takes the storage of a device from the process allocator.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
};
static_assert(sizeof(BSIInputDevice) == 0x8, "BSIInputDevice size");

// A table that a device looks its buttons up in. The merged BSMouseDevice_e12f90.h has it as BSTHashMap.
struct InputDeviceTable
{
    ~InputDeviceTable();

    std::uint8_t  unk00[0xC];  // 00
    std::uint32_t _capacity;   // 0C
    std::uint32_t _free;       // 10
    std::uint32_t _good;       // 14
    void*         _sentinel;   // 18
    std::uint8_t  unk20[0x8];  // 20
    void*         _entries;    // 28
};
static_assert(sizeof(InputDeviceTable) == 0x30, "InputDeviceTable size");

// A device with buttons.
class BSInputDevice : public BSIInputDevice
{
public:
    ~BSInputDevice() override;

    std::uint32_t    device_raw;       // 08
    InputDeviceTable deviceButtons;    // 10
    InputDeviceTable buttonNameIDMap;  // 40
};
static_assert(offsetof(BSInputDevice, deviceButtons) == 0x10, "BSInputDevice::deviceButtons offset");
static_assert(sizeof(BSInputDevice) == 0x70, "BSInputDevice size");

class BSKeyboardDevice : public BSInputDevice
{
public:
    BSKeyboardDevice();  // callee at 0xe124d0
    ~BSKeyboardDevice() override;
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
};
static_assert(sizeof(BSKeyboardDevice) == 0x70, "BSKeyboardDevice size");

// The keyboard of the PC version.
class BSWin32KeyboardDevice : public BSKeyboardDevice
{
public:
    // Leaves the state of the keys unset.
    BSWin32KeyboardDevice() {}
    ~BSWin32KeyboardDevice() override;
    void Initialize() override;
    void Process(float a_elapsed) override;
    void Shutdown() override;
    void ClearInputState() override;
    void Unk_09() override;
    void Unk_0A() override;

    void*         dInputDevice;      // 070
    std::uint64_t diObjData[0x1E];   // 078
    std::uint8_t  prevState[0x100];  // 168
    std::uint8_t  curState[0x100];   // 268
    bool          capsLockOn;        // 368
};
static_assert(offsetof(BSWin32KeyboardDevice, prevState) == 0x168, "BSWin32KeyboardDevice::prevState offset");
static_assert(sizeof(BSWin32KeyboardDevice) == 0x370, "BSWin32KeyboardDevice size");

class BSMouseDevice : public BSInputDevice
{
public:
    BSMouseDevice();  // callee at 0xe12f90
    ~BSMouseDevice() override;
    virtual void Reinitialize();  // 09

    bool backgroundMouse;  // 70
};
static_assert(sizeof(BSMouseDevice) == 0x78, "BSMouseDevice size");

// The mouse of the PC version.
class BSWin32MouseDevice : public BSMouseDevice
{
public:
    // Starts with a free lock; the two mouse states stay unset.
    BSWin32MouseDevice() : notInitialized(false), reinitializeLock{ 0, 0 } {}
    ~BSWin32MouseDevice() override;
    void Initialize() override;
    void Process(float a_elapsed) override;
    void Shutdown() override;
    void ClearInputState() override;
    void Reinitialize() override;

    void*         dInputDevice;        // 78
    std::uint32_t dInputPrevState[5];  // 80
    std::uint32_t dInputNextState[5];  // 94
    bool          notInitialized;      // A8
    BSSpinLock    reinitializeLock;    // AC
};
static_assert(offsetof(BSWin32MouseDevice, notInitialized) == 0xA8, "BSWin32MouseDevice::notInitialized offset");
static_assert(offsetof(BSWin32MouseDevice, reinitializeLock) == 0xAC, "BSWin32MouseDevice::reinitializeLock offset");
static_assert(sizeof(BSWin32MouseDevice) == 0xB8, "BSWin32MouseDevice size");

class BSPCGamepadDeviceDelegate;

// Hands the work of a gamepad on to the delegate for its kind.
class BSPCGamepadDeviceHandler : public BSIInputDevice
{
public:
    BSPCGamepadDeviceHandler();  // callee at 0xe11e50, the merged Ownere11e50::Ownere11e50
    ~BSPCGamepadDeviceHandler() override;

    BSPCGamepadDeviceDelegate* currentPCGamePadDelegate;  // 08
};
static_assert(sizeof(BSPCGamepadDeviceHandler) == 0x10, "BSPCGamepadDeviceHandler size");

class BSVirtualKeyboardDevice : public BSKeyboardDevice
{
public:
    ~BSVirtualKeyboardDevice() override;
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
};

// The on-screen keyboard of the PC version.
class BSWin32VirtualKeyboardDevice : public BSVirtualKeyboardDevice
{
public:
    BSWin32VirtualKeyboardDevice();  // callee at 0xe12e10, the merged CtorLeafe12e10::CtorLeafe12e10
    ~BSWin32VirtualKeyboardDevice() override;
};
static_assert(sizeof(BSWin32VirtualKeyboardDevice) == 0x70, "BSWin32VirtualKeyboardDevice size");

class BSInputDeviceFactory
{
public:
    static BSIInputDevice* CreateInputDevice(INPUT_DEVICE a_deviceType);  // compared: 0xd6eba0
};
