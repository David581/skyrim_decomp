// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// PlayerMoveToAndWait: CRASHLOGGER_PDB(59818@2026.10.24); papyrus::Debug::PlayerMoveToAndWait
// TypeId, TypeId: :full, TypeId::id, ScriptVariable, ScriptVariable::type, ScriptVariable::value, ScriptVariable::Clear, ScriptVM, ScriptVM::ReturnFromLatent, ScriptVM::Slot01, ScriptVM::Slot02, ScriptVM::Slot03, ScriptVM::Slot04, ScriptVM::Slot05, ScriptVM::Slot06, ScriptVM::Slot07, ScriptVM::Slot08, ScriptVM::Slot09, ScriptVM::Slot0A, ScriptVM::Slot0B, ScriptVM::Slot0C, ScriptVM::Slot0D, ScriptVM::Slot0E, ScriptVM::Slot0F, ScriptVM::Slot10, ScriptVM::Slot11, ScriptVM::Slot12, ScriptVM::Slot13, ScriptVM::Slot14, ScriptVM::Slot15, ScriptVM::Slot16, ScriptVM::Slot17, ScriptVM::Slot18, ScriptVM::Slot19, ScriptVM::Slot1A, ScriptVM::Slot1B, ScriptVM::Slot1C, ScriptVM::Slot1D, ScriptVM::Slot1E, ScriptVM::Slot1F, ScriptVM::Slot20, ScriptVM::Slot21, ScriptVM::Slot22, ScriptVM::Slot23, ScriptVM::Slot24, ScriptVM::Slot25, ScriptVM::Slot26, ScriptVM::Slot27, ScriptVM::Slot28, ScriptVM::Slot29, ScriptVM::Slot2A, GetTeleportHelper, QueueTeleportWait, vm, stackId, self, target, helper, mode, result, flag: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstdint>

union TypeId {
    std::uint64_t full;
    std::uint32_t id;
};

struct ScriptVariable {
    // Builds a boolean variable.
    explicit ScriptVariable(bool flag)
    {
        TypeId tmp;
        tmp.full = 0;
        tmp.id = 4;
        type = tmp.full;
        value = flag ? 1 : 0;
    }
    ~ScriptVariable() { Clear(); }

    void Clear();  // external

    std::uint64_t type;
    std::uint64_t value;
};
static_assert(sizeof(ScriptVariable) == 0x10, "ScriptVariable size is 0x10");

class ScriptVM {
public:
    virtual ~ScriptVM() = default;
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void ReturnFromLatent(std::uint32_t stackId, const ScriptVariable* result);
};

// Returns the global latent teleport helper.
void* GetTeleportHelper();  // external

// Queues a latent player-move request and returns whether it was scheduled.
bool QueueTeleportWait(void* helper, const void* target, std::uint32_t mode, std::uint32_t stackId, ScriptVM* vm);  // external

// Starts a latent PlayerMoveTo operation. When it cannot be queued, the latent call returns false to the
// script at once.
bool PlayerMoveToAndWait(ScriptVM* vm, std::uint32_t stackId, void* self, const void* target);  // compared: 0xa1f000
