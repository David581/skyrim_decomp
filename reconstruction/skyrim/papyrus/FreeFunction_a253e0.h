// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// QuitToMainMenu: CRASHLOGGER_PDB(59818@2026.10.24); papyrus__Game::QuitToMainMenu_1409737A0
// QuitCommand, QuitCommand::Slot00, QuitCommand::count, QuitCommand::unk0C, StaticFunctionTag, VMState, MemoryHeap, g_heap, g_heapState, PrepareQuit, InitHeap, AllocateFromHeap, FreeToHeap, SubmitQuitCommand, QuitToMainMenu, g_quitDelay: GUESS(low) STANDIN
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct StaticFunctionTag {
};
class VMState;
class MemoryHeap;
extern MemoryHeap g_heap;
extern std::uint32_t g_heapState;

void PrepareQuit(std::uint32_t mode);  // callee at 0x965710, declared only
void InitHeap(MemoryHeap* heap, std::uint32_t* state);  // callee at 0xcde810, declared only
void* AllocateFromHeap(MemoryHeap* heap, std::size_t size, std::size_t alignment, bool aligned);  // callee at 0xcde250, declared only
void FreeToHeap(MemoryHeap* heap, void* memory, bool aligned);  // declared only

class QuitCommand {
public:
    // Allocates from the game heap, initialising the heap on first use.
    static void* operator new(std::size_t size)
    {
        if (g_heapState != 2) {
            InitHeap(&g_heap, &g_heapState);
        }
        return AllocateFromHeap(&g_heap, size, 0, false);
    }
    static void operator delete(void* memory) { FreeToHeap(&g_heap, memory, false); }

    QuitCommand() : count(0) {}
    virtual ~QuitCommand();

    std::uint32_t count;
    std::uint32_t unk0C;
};

void SubmitQuitCommand(float delay, QuitCommand* command, float unused);  // callee at 0x98ddd0, declared only

extern const float g_quitDelay;

// Quits to the main menu by queueing a quit command.
void QuitToMainMenu(VMState* vm, std::uint32_t stackId, StaticFunctionTag* tag);  // compared: 0xa253e0
