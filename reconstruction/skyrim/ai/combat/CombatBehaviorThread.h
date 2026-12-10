// Source exposure: mixed (community declarations; sibling decompilation code; CrashLogger PDB names).
// Origin: authorized sibling and public declarations
// GPL-3.0: declarations adapted from powerof3/CommonLibSSE at 654e55f7979c1733033d5dbef176e43827bac944, include/RE/C/CombatBehaviorThread.h, CombatBehaviorStack.h, CombatBehaviorTreeNode.h and include/RE/B/BSTArray.h.
// CombatBehaviorThread, CombatBehaviorStack: COMMUNITY(powerof3/CommonLibSSE@654e55f7979c1733033d5dbef176e43827bac944, GPL-3.0); declarations adapted
// names: GUESS(low); method signatures and auxiliary names remain provisional
// StackFrame: CRASHLOGGER_PDB(59818@2026.10.24)
// Slot, object, offset, Allocate, Pop, GetObject: GUESS(low); the stack's allocation, an out-of-line call that returns where the object landed, and its release rounded to four bytes
// CombatBehaviorThread::Ascend: SIBLING(fo4-private@1b765c70, author-permission); adapted using target evidence
// Sibling source: fo4-private@1b765c70 src/Game/AI/Combat/CombatBehaviorThread.cpp:108
#pragma once
#include <cstdint>
class CombatBehaviorTreeNode;
struct CombatBehaviorStack {
    struct Slot { void* object; std::uint32_t offset; };
    Slot Allocate(std::uint32_t a_size);
    void Pop(std::uint32_t a_size) { size -= (a_size + 3) & ~3u; }
    char* buffer;
    std::uint32_t bufferSize;
    std::uint32_t size;
    struct ObjectPtr { const CombatBehaviorStack* stack; std::uint32_t pos; };
};
struct StackFrame { const CombatBehaviorTreeNode* node; std::uint32_t position; };
struct SmallStackFrames {
    std::uint32_t capacity : 31;
    std::uint32_t local : 1;
    union { void* heap; StackFrame entries[16]; } data;
    std::uint32_t size;
};
class CombatBehaviorThread {
public:
    CombatBehaviorStack stack;
    SmallStackFrames stackFrame;
    std::uint32_t stackPos;
    CombatBehaviorStack::ObjectPtr currentContext;
    const CombatBehaviorTreeNode* currentNode;
    const CombatBehaviorTreeNode* previousNode;
    std::int32_t status;
    std::int32_t state;
    void Ascend();
    void Push(const CombatBehaviorTreeNode* const* node);
    void Descend(unsigned int index);
    // The object of the behavior at the current frame. The stack is raw storage the behaviors are built in, so the
    // object is found by its offset in the buffer.
    template <class T> T& GetObject() { return *reinterpret_cast<T*>(stack.buffer + stackPos); }
};
