// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// Owner: the listing is a native script function over a call record; the file's class name is not evidence of the owner.
// GASFnCall, GASFnCall::Arg, GASValue, GASValue::ToString, GASAsBroadcaster, GASAsBroadcaster::BroadcastMessage, GASStringNode, GASStringNode::ReleaseNode, GASEnvironment, GASObjectInterface, GASString: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxEditTextCharacter, GASAsBroadcaster::BroadcastFromScript, GASEnvironment::TopIndex, frameTop, pageStart, pageCount, refCount, node, held, thisObject, environment, argCount, call, index, precision, plain, eventName, firstArg, unk*: GUESS(low)
#pragma once

#include <cstdint>

// The inventory names this file after the edit text character; nothing in the listing uses it.
class GFxEditTextCharacter
{
};

class GASStringNode
{
public:
    void ReleaseNode();

    std::uint8_t unk00[0x10];
    // 10
    std::uint32_t refCount;
};

class GASString
{
public:
    ~GASString()
    {
        GASStringNode* const held = node;
        if (--held->refCount == 0) {
            held->ReleaseNode();
        }
    }

    GASStringNode* node;
};

// One script stack entry.
struct GASStackEntry
{
    std::uint8_t unk00[0x20];
};

class GASEnvironment
{
public:
    // The index of the top entry on the paged script stack (32 entries a page).
    int TopIndex() const { return static_cast<int>((pageCount - 1) * 32 + (frameTop - pageStart)); }

    std::uint8_t unk00[0x10];
    // 10
    GASStackEntry* frameTop;
    // 18
    GASStackEntry* pageStart;
    std::uint8_t unk20[0x18];
    // 38
    std::uint32_t pageCount;
};

class GASObjectInterface;

class GASValue
{
public:
    GASString ToString(GASEnvironment* environment, int precision = -1, bool plain = false) const;
};

class GASFnCall
{
public:
    GASValue& Arg(std::uint32_t index) const;

    std::uint8_t unk00[0x10];
    // 10
    GASObjectInterface* thisObject;
    std::uint8_t unk18[0x18];
    // 30
    GASEnvironment* environment;
    // 38
    int argCount;
};

class GASAsBroadcaster
{
public:
    static void BroadcastMessage(GASEnvironment* environment, GASObjectInterface* thisObject, const GASString& eventName, int argCount, int firstArg);

    // Script entry: the first argument names the event, the rest go to the listeners.
    static void BroadcastFromScript(const GASFnCall& call);
};
