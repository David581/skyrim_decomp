// Source exposure: mixed (pinned image listing, merged GASFnCall_d0c840.h with community, symbol and CrashLogger declarations)
// Code origin: original reconstruction from the pinned image, following GASFnCall_d0c840.h with community, symbol and CrashLogger declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// WriteSelectionProperty, object, env, name, value, attributes, root, key, target, controller, selectionOptions, shift, enabled, left, right: GUESS(low)
// CharacterKind, SetSelectionTarget, SetOption, CompareName, AssignMember: GUESS(low)
// Property_1a36bd0, Property_1a36be8, Property_1a36c00, Property_1a36c20, Property_1a36c40, Property_1a36c58: GUESS(low)
// GFxASCharacter, GFxMovieRoot: STANDIN GUESS(low); partial definitions of the forward declarations in GASFnCall_d0c840.h
// GASObjectInterface, GASGlobalContext, kExtensionsOn, GASEnvironment, GetMovieRoot_d27d70, ASConstString, GetText, GASValue, ToBool_d0dde0, ToCharacter_d0dda0: from thirdparty/scaleform/GASFnCall_d0c840.h, labelled there
// SelectionSprite_dc61a0, sprite: GUESS(low) STANDIN
#pragma once

#include "../../thirdparty/scaleform/GASFnCall_d0c840.h"

class GFxASCharacter
{
public:
    virtual void Slot00();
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
    virtual void Slot2B();
    virtual int CharacterKind();
};

struct SelectionSprite_dc61a0 : GFxASCharacter {};

class GFxMovieRoot
{
public:
    void SetSelectionTarget(SelectionSprite_dc61a0* target, unsigned controller);  // callee at 0xd52310

    // Each property has two bits to distinguish an explicit setting from the default.
    void SetOption(unsigned shift, bool enabled)
    {
        selectionOptions &= ~(3u << shift);
        selectionOptions |= static_cast<unsigned>(enabled) << shift;
    }

    char unk00[0x25e0];
    unsigned selectionOptions;
};

int CompareName(const char* left, const char* right);  // callee at 0x15a990c
bool AssignMember(GASObjectInterface* object, GASEnvironment* env, const ASConstString& name,
    const GASValue& value, const std::uint8_t* attributes);  // callee at 0xd13d30

extern const char Property_1a36bd0[];  // data at 0x1a36bd0
extern const char Property_1a36be8[];  // data at 0x1a36be8
extern const char Property_1a36c00[];  // data at 0x1a36c00
extern const char Property_1a36c20[];  // data at 0x1a36c20
extern const char Property_1a36c40[];  // data at 0x1a36c40
extern const char Property_1a36c58[];  // data at 0x1a36c58

bool WriteSelectionProperty(GASObjectInterface* object, GASEnvironment* env, const ASConstString& name,
    const GASValue& value, const std::uint8_t* attributes);
