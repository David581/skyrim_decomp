// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the image's run-time type information; merged units of this project; the F4 sibling decompilation; the pinned image listing).
// Code origin: adapted; drafted from the pinned image listing, then given the shape and the names of the F4 sibling bodies named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_9_f4.cpp:166 (MovementControllerNPC::LoadGame)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_a_o2.cpp:1085 (MovementControllerNPC::ForceCurrentMovementType)
// The adapted body of MovementControllerNPC::LoadGame: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// The adapted body of MovementControllerNPC::ForceCurrentMovementType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LoadArbiter, LoadArbiter::pController, LoadAgent, LoadAgent::pController, a_type: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PathingStreamLoadGame, BSPathingStreamRead: EXE_RTTI STANDIN
// MovementMessage, MovementMessagePlayIdle: EXE_RTTI STANDIN
// MovementMessage::Read, MovementMessagePlayIdle::name, MovementMessagePlayIdle::unk18, MovementMessagePlayIdle::unkA0, BGSLoadFormBuffer::LoadScriptObject: GUESS(low); the members as in MovementMessagePlayIdle_121a590.h
// BSPathingStreamRead::ReadUInt32, BSPathingStreamRead::ReadBool: GUESS(low)
// OptWarpArrayLoader, OptWarpArrayLoader::Load, StoredObjectArrayLoader_79b0c0, Function7999d0, Function799760, MovementRegistrant3350a38, g_handlerKey3350a38: GUESS(low)
// every member and virtual named unkNN, Unk_NN or SlotNN: GUESS(low)
// a_buffer, a_stream, a_value, a_array, a_free, a_index, a_callback, a_lock, a_object, a_skipLoad, a_load: GUESS(low)
// PathingStreamLoadGame::GetDynamicDataVersionNumber, BGSLoadFormBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementControllerNPC and its bases, MovementRegistrant, OptWarpArray, BSSpinLock: from MovementControllerNPC_796550.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_9_f4.cpp:59 resembles MovementMessagePlayIdle::operatornew (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_0_f4.cpp:524 resembles MovementMessage::operatornew (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../unmapped/support/Obj1218830.h"
#include "MovementControllerNPC_796550.h"

// The buffer a form is loaded from. Partial view.
class BGSLoadFormBuffer
{
public:
    bool LoadScriptObject(std::uint32_t a_index, IAnimationSetCallbackFunctor* a_callback, BSSpinLock* a_lock,
        void** a_object, bool a_skipLoad);  // callee at 0x7dac80
};

// Reads single values from a stored state. Partial view: the slots after 0A are left out.
class BSPathingStreamRead
{
public:
    virtual void Slot00();                            // 00
    virtual void Slot01();                            // 01
    virtual void Slot02();                            // 02
    virtual void Slot03();                            // 03
    virtual bool ReadUInt32(std::uint32_t& a_value);  // 04
    virtual void Slot05();                            // 05
    virtual void Slot06();                            // 06
    virtual void Slot07();                            // 07
    virtual void Slot08();                            // 08
    virtual void Slot09();                            // 09
    virtual bool ReadBool(bool& a_value);             // 0A
};

// A pathing stream that reads from a save buffer.
class PathingStreamLoadGame : public BSPathingStreamRead
{
public:
    explicit PathingStreamLoadGame(BGSLoadFormBuffer* a_buffer);  // callee at 0x7abae0
    ~PathingStreamLoadGame();                                     // callee at 0x7abb00

    std::uint32_t GetDynamicDataVersionNumber();  // callee at 0x7abbb0

    void* unk08;  // 08
};
static_assert(sizeof(PathingStreamLoadGame) == 0x10, "PathingStreamLoadGame size");

// Reads the warp messages; the merged OptWarpArrayLoader_79af60.h has a stream without the other slots used here.
struct OptWarpArrayLoader
{
    static bool Load(BSPathingStreamRead& a_stream, OptWarpArray& a_array);  // callee at 0x79af60
};

// Reads an array of stored objects; the merged bscore/StoredObjectArrayLoader_79b0c0.h has it as a template over its own stream and array.
struct StoredObjectArrayLoader_79b0c0
{
    static bool Load(BSPathingStreamRead& a_stream, MovementMessageArray& a_array);  // callee at 0x79b0c0
};

// What stands under the name g_handlerKey3350a38.
class MovementRegistrant3350a38 : public MovementRegistrant
{
public:
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
};

extern const BSFixedString g_handlerKey3350a38;  // data at 0x3350a38

// A message to the movement of an actor. Partial view, as in the merged MovementMessagePlayIdle_121a590.h, on the counted base that this
// header includes.
class MovementMessage : public BSIntrusiveRefCounted
{
public:
    // The engine heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    virtual ~MovementMessage();                        // 00
    virtual void Slot01();                             // 01
    virtual void Slot02();                             // 02
    virtual void Read(BSPathingStreamRead& a_stream);  // 03
};

// The message that plays an idle. The merged header takes the constructor in, while this function calls it.
class MovementMessagePlayIdle : public MovementMessage
{
public:
    MovementMessagePlayIdle();            // callee at 0x121a790
    ~MovementMessagePlayIdle() override;  // 00

    BSFixedString name;   // 10
    Obj1218830    unk18;  // 18
    void*         unkA0;  // A0
};
static_assert(offsetof(MovementMessagePlayIdle, unk18) == 0x18, "MovementMessagePlayIdle::unk18 offset");
static_assert(sizeof(MovementMessagePlayIdle) == 0xA8, "MovementMessagePlayIdle size");

// Hands the controller to the reader of one of its lists.
struct LoadArbiter
{
    MovementControllerNPC* pController;  // 00
};

// Hands the controller to the reader of another of its lists.
struct LoadAgent
{
    MovementControllerNPC* pController;  // 00
};

void Function7999d0(LoadArbiter& a_load, BSPathingStreamRead& a_stream);  // callee at 0x7999d0
void Function799760(LoadAgent& a_load, BSPathingStreamRead& a_stream);    // callee at 0x799760
