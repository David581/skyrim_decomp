// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: declarations; one declaration for the units that share these systems. Only 0x667130 uses data members.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_1_f4.cpp:785
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_2_f4.cpp:223
// TaskQueueInterface, ProcessLists: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only the queues of TaskQueueInterface are declared
// TES: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view, the bases and members are left out
// CanAttach3D, apRef: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TES::Function1a2050, a_point, Function6683b0, Function6686c0, a_queued: GUESS(low); as in the merged unit skyrim_shared/actors/Character_67c0d0.h
// a_cell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function1a2200, a_flag: GUESS(low); the name of the merged unit bsmain/TES.cpp, whose argument is a stand-in for the cell
// TES::GetWorldSpace: GUESS(low); the name of the merged unit bsmain/TES.cpp
// AttachModel, apCell, apQueued, abA, apB: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); from the second cited file; the merged bsmain/TES.h declares it as Function1a5d30
// NiAVObject, QueuedReference, TESObjectCELL: forward-declared only
// Function669410, a_object, a_argument: GUESS(low); as in the merged unit bscore/TaskQueueInterface_667b50.h
// Function784ad0: GUESS(low); as in the merged unit bsscript/ConsoleFunctions_379f60.h
// g_taskQueue3242650, g_tes32303b8, g_processLists219e570: GUESS(low); the names of many merged units
// g_secondsSinceLastFrame3275608, g_updateTime219e5f0: GUESS(low); as in the merged units skyrim/ai/DialoguePackage_7b91d0.h and gamebryo/nimain/NiAVObject_2d67d0.h
// Function6670d0, Function667070, Function667130, Function77eb20, a_package, a_effect: GUESS(low)
// BSTempEffect, Character, TESObjectREFR, TESPackage, TESWorldSpace, NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward-declared only
// PackedTaskQueue, mainQueue, otherQueue, activeQueue: GUESS(low); activeQueue is the taskQueue of the merged unit bscore/TaskQueueInterface_66bfc0.h
#pragma once

class BSTempEffect;
class Character;
class NiAVObject;
class QueuedReference;
class TESObjectCELL;
class TESObjectREFR;
class TESPackage;
class TESWorldSpace;
struct NiPoint3;

class PackedTaskQueue;

// The work that waits for the main thread.
class TaskQueueInterface
{
public:
    void Function6670d0();  // callee at 0x6670d0; guess: takes the queue for this thread
    void Function667130();  // compared: 0x667130, in bsmain/TaskQueueInterface_667130.cpp
    void Function667070();  // callee at 0x667070; guess: gives the queue back

    void Function6683b0(Character* a_queued);                                              // callee at 0x6683b0
    void Function6686c0(Character* a_queued);                                              // callee at 0x6686c0
    void Function669410(Character* a_queued, void* a_object, TESWorldSpace* a_argument);  // callee at 0x669410

    PackedTaskQueue* mainQueue;    // 00, the tasks that the main thread carries out
    PackedTaskQueue* otherQueue;   // 08
    PackedTaskQueue* activeQueue;  // 10, takes the new tasks
};

// The loaded world. Partial view: its bases and members are left out.
class TES
{
public:
    bool CanAttach3D(TESObjectREFR* apRef) const;     // callee at 0x1a5c50
    bool Function1a2050(const NiPoint3* a_point);  // callee at 0x1a2050

    // Whether a cell is loaded. guess: with the flag set, a cell that is only buffered does not count.
    bool Function1a2200(const TESObjectCELL* a_cell, bool a_flag) const;  // callee at 0x1a2200

    // The worldspace that is loaded.
    TESWorldSpace* GetWorldSpace() const;  // callee at 0x1a2610

    // Attaches the model of a reference to its cell.
    void AttachModel(TESObjectREFR* apRef, TESObjectCELL* apCell, QueuedReference* apQueued, bool abA, NiAVObject* apB);  // callee at 0x1a5d30
};

// The lists of running actors and effects.
class ProcessLists
{
public:
    void Function77eb20(TESPackage* a_package);   // callee at 0x77eb20
    void Function784ad0(BSTempEffect* a_effect);  // callee at 0x784ad0; guess: adds an effect to the running ones
};

extern TaskQueueInterface* g_taskQueue3242650;     // data at 0x3242650
extern TES*                g_tes32303b8;           // data at 0x32303b8
extern ProcessLists*       g_processLists219e570;  // data at 0x219e570

// The clock of the game. guess: the second is the current time, which ages are counted from.
extern float g_secondsSinceLastFrame3275608;  // data at 0x3275608
extern float g_updateTime219e5f0;             // data at 0x219e5f0
