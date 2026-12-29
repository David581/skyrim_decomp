// Source exposure: mixed (pinned image listing, project sources, community declarations and sibling sources through bscore/BSScrapArray.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// QueuedReference: GUESS(low) STANDIN; owner suggested by meh321's Address Library, used with the author's permission as reported by the maintainer.
// QueuePath, QueuePathSource, GraphHolder, Gather, HasGraph, CollectPaths, Assign, Length, graph, paths, buffer, text, length, capacity, unk00, unk08, source, request, limit, collected, result, count, i: GUESS(low) STANDIN
// BSScrapArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); included from bscore/BSScrapArray.h
#pragma once

#include "../../bscore/BSScrapArray.h"
#include <cstring>

// An inline string. Its buffer starts at the beginning of the object.
struct QueuePath
{
    char buffer[260];         // 000
    char* text;               // 108
    std::uint16_t length;     // 110
    std::uint16_t capacity;   // 112

    // An inline buffer needs no heap release.
    ~QueuePath()
    {
        if (text) {
            text = nullptr;
        }
    }

    // The sentinel indicates that the length must be measured.
    std::uint32_t Length() const
    {
        return length == 0xFFFF ? static_cast<std::uint32_t>(std::strlen(text)) : length;
    }

    // noexcept: the array cleanup is live here, but the later storage release needs the next exception entry. The setter cannot throw: it measures text and copies it into inline storage with bounded C calls.
    bool Assign(const char* source, std::uint32_t limit) noexcept;  // callee at 0x19ebc0
};
static_assert(sizeof(QueuePath) == 0x118, "string stride");

struct QueuePathSource
{
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void Unk16();
    virtual void Unk17();
    virtual void Unk18();
    virtual void Unk19();
    virtual void Unk1A();
    virtual void Unk1B();
    virtual void Unk1C();
    virtual void Unk1D();
    virtual void Unk1E();
    virtual void Unk1F();
    virtual void Unk20();
    virtual void Unk21();
    virtual void Unk22();
    virtual void Unk23();
    virtual void Unk24();
    virtual void Unk25();
    virtual void Unk26();
    virtual void Unk27();
    virtual void Unk28();
    virtual void Unk29();
    virtual void Unk2A();
    virtual void Unk2B();
    virtual void Unk2C();
    virtual void Unk2D();
    virtual void Unk2E();
    virtual void Unk2F();
    virtual void Unk30();
    virtual void Unk31();
    virtual void Unk32();
    virtual void Unk33();
    virtual void Unk34();
    virtual void Unk35();
    virtual void Unk36();
    virtual void Unk37();
    virtual void Unk38();
    virtual void Unk39();
    virtual void Unk3A();
    virtual void Unk3B();
    virtual void Unk3C();
    virtual void Unk3D();
    virtual void Unk3E();
    virtual void Unk3F();
    virtual void Unk40();
    virtual void Unk41();
    virtual void Unk42();
    virtual void Unk43();
    virtual void Unk44();
    virtual void Unk45();
    virtual void Unk46();
    virtual void Unk47();
    virtual void Unk48();
    virtual void Unk49();
    virtual void Unk4A();
    virtual void Unk4B();
    virtual void Unk4C();
    virtual void Unk4D();
    virtual void Unk4E();
    virtual void Unk4F();
    virtual void Unk50();
    virtual void Unk51();
    virtual void Unk52();
    virtual void Unk53();
    virtual void Unk54();
    virtual void Unk55();
    virtual void Unk56();
    virtual void Unk57();
    virtual void Unk58();
    virtual void Unk59();
    virtual void Unk5A();
    virtual void Unk5B();
    virtual void Unk5C();
    virtual void Unk5D();
    virtual void Unk5E();
    virtual void Unk5F();
    virtual void Unk60();
    virtual void Unk61();
    virtual void Unk62();
    virtual void Unk63();
    virtual void Unk64();
    virtual void Unk65();
    virtual void Unk66();
    virtual void Unk67();
    virtual void Unk68();
    virtual void Unk69();
    virtual void Unk6A();
    virtual void Unk6B();
    virtual void Unk6C();
    virtual void Unk6D();
    virtual void Unk6E();
    virtual void Unk6F();
    virtual void Unk70();
    virtual void Unk71();
    virtual bool Gather(void* request, BSScrapArray<QueuePath>& paths);  // 72

    struct GraphHolder
    {
        bool HasGraph() const;  // callee at 0x552eb0
    };

    std::uint8_t unk08[0x30];
    GraphHolder graph;       // 38
};
static_assert(offsetof(QueuePathSource, graph) == 0x38, "holder offset");

class QueuedReference
{
public:
    bool CollectPaths(QueuePathSource* source, void* request);

    std::uint8_t unk00[0x90];
    QueuePath paths[2];  // 90
};
static_assert(offsetof(QueuedReference, paths) == 0x90, "first path");
