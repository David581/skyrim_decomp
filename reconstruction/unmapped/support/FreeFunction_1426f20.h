// Source exposure: mixed (CrashLogger PDB names; type names in the pinned image; the pinned image listing; the declarations of the included headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ParsedDocument1426f20, NodeText1426f20, NodeHeap1426f20, NewDocument1426f20, GetNode, Parse, heap, text, node, parsed, root, a_text, a_length, a_heap, memory: GUESS(low) STANDIN; that the text is parsed into nodes, and that the heap is for these nodes, is a guess
// InlineText, ConfigNode, Element14277a0, Object14277a0, NewObject1426d60, OwnObject1426d60, Function1472850, gGlobalAllocFn: GUESS(low) STANDIN; declared and labelled in the included headers
// bnet::FreeLessHeap: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared and labelled in the included headers
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_1472850.h"
#include "FreeLessHeap_13e35f0.h"
#include "Object14277a0.h"
#include "ServiceRequest.h"

// Says from which heap a parsed text takes its nodes.
struct NodeHeap1426f20
{
    bnet::FreeLessHeap* heap;  // 00
};

// A text and the first of the nodes made from it. Declared again because the merged ParsedText_1446710 and TextTree_13dff00 show
// either the text or the nodes only, and neither has the constructor.
class NodeText1426f20
{
public:
    NodeText1426f20(const char* a_text, std::size_t a_length, const NodeHeap1426f20& a_heap);  // callee at 0x14465e0
    ~NodeText1426f20();                                                                       // callee at 0x13dff00

    void Parse();  // callee at 0x1446710

    // Returns the node of the whole text, which is only parsed when it is needed.
    const ConfigNode& GetNode()
    {
        Parse();
        return node;
    }

private:
    InlineText<char, 0x1770> text;    // 0000
    ConfigNode               node;    // 1790
    bool                     parsed;  // 17D8
};
static_assert(sizeof(NodeText1426f20) == 0x17E0, "NodeText1426f20 size");

// A parsed text with everything that belongs to it.
class ParsedDocument1426f20
{
public:
    // Gives the heap room for the nodes that Function1472850 counts in the text, and parses the text.
    ParsedDocument1426f20(const char* a_text, std::size_t a_length) :
        heap(Function1472850(a_text, a_length) * sizeof(ConfigNode)),
        text(a_text, a_length, NodeHeap1426f20{ &heap }),
        root(OwnObject1426d60(NewObject1426d60(text.GetNode())))
    {
    }

private:
    bnet::FreeLessHeap heap;  // 0000
    NodeText1426f20    text;  // 0020
    Element14277a0     root;  // 1800
};
static_assert(sizeof(ParsedDocument1426f20) == 0x1810, "ParsedDocument1426f20 size");

// Makes a document from a_length characters in memory from the library's hook.
ParsedDocument1426f20* NewDocument1426f20(const char* const& a_text, const std::size_t& a_length);  // compared: 0x1426f20
