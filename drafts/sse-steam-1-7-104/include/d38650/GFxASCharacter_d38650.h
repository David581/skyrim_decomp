// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; no Scaleform source was used.
// SPDX-License-Identifier: CC0-1.0
// GFxASCharacter, GFxCharacter, GASObjectInterface, GASEnvironment, GASValue, GASObject, GASString, GASStringContext, GASGlobalContext: EXE_RTTI
// GASValue::~GASValue, GASObjectInterface::Set__proto__: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxASCharacter::CopyProtod38650, GFxCharacter::GetASEnvironment, GFxCharacter::Slot01 to Slot1B, GASObjectInterface::Slot01 to Slot0A, GASObjectInterface::GetMemberd38650, GASObjectInterface::Slot0C, GASValue::GASValue, GASValue::ToObjectd0e3b0, GASValue::type, GASValue::unk01, GASValue::unk08, GASEnvironment::stringContext, GASStringContext::context, GASStringContext::unk08, GASGlobalContext::protoName, GASString::node, unk00, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GASObject;
class GASEnvironment;

struct GASString
{
    void* node;
};

class GASGlobalContext
{
public:
    std::uint8_t unk00[0x278];
    // 278; the pooled name the prototype member is read under
    GASString protoName;
};

struct GASStringContext
{
    GASGlobalContext* context;
    std::uint64_t unk08;
};

class GASEnvironment
{
public:
    std::uint8_t unk00[0xF0];
    // F0
    GASStringContext stringContext;
};
static_assert(offsetof(GASEnvironment, stringContext) == 0xF0, "string context at 0xF0");

// A script value; a new one is undefined (type 0).
class GASValue
{
public:
    GASValue() : type(0) {}
    ~GASValue();

    // The object the value refers to, converted through the environment (out of line).
    GASObject* ToObjectd0e3b0(GASEnvironment* env) const;

    std::uint8_t type;
    std::uint8_t unk01[0x7];
    std::uint64_t unk08[0x3];
};
static_assert(sizeof(GASValue) == 0x20, "script value size");

class GASObjectInterface
{
public:
    virtual ~GASObjectInterface();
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
    // 0B
    virtual bool GetMemberd38650(GASStringContext* strings, const GASString& name, GASValue* value);
    virtual void Slot0C();
    // 0D
    virtual void Set__proto__(GASStringContext* strings, GASObject* proto);
};

class GFxCharacter
{
public:
    virtual ~GFxCharacter();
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
    // 1C
    virtual GASEnvironment* GetASEnvironment();

    std::uint8_t unk08[0x90];
};
static_assert(sizeof(GFxCharacter) == 0x98, "character base size");

class GFxASCharacter : public GFxCharacter, public GASObjectInterface
{
public:
    // Reads the prototype member of the source and, when present, makes it this character's prototype.
    void CopyProtod38650(GASObjectInterface* source);
};
