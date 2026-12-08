// Source exposure: binary-analysis
// Code origin: original; pinned image observations, inferred ownership
// Adapted bodies: none
// BSFadeNode, NiAVObject: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// Function223e40, Function104d720, Visitor223e40, Query223e40, flag, kind, extra, target, result, a_target: GUESS(low); provisional names and shapes
#pragma once
#include <cstdint>

struct Query223e40
{
    std::uint64_t unk00;   // 00
    std::uint8_t  flag;    // 08
    std::uint32_t kind;    // 0C
    std::uint32_t extra;   // 10
    std::uint32_t unk14;   // 14
    void*         target;  // 18
    std::uint32_t result;  // 20
};

using QueryVisitor223e40 = void (*)(Query223e40*);

void Visitor223e40(Query223e40* a_query);

class NiAVObject
{
public:
    void Function104d720(Query223e40* a_query, QueryVisitor223e40 a_visitor);
};

class BSFadeNode : public NiAVObject
{
public:
    std::uint32_t Function223e40(void* a_target);
};
