// Source exposure: mixed (the pinned image listing, community and sibling declarations through the merged string header and standard library types).
// Code origin: original reconstruction of member layout and destruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; from bscore/BSString_10d710.h
// Record5fc5c0, Group5fc5c0, Value5fc5c0: GUESS(low) STANDIN
// text*, name, first, second, groups, unk*: GUESS(low)
#pragma once

#include "../../bscore/BSString_10d710.h"
#include <array>
#include <cstddef>
#include <string>
#include <vector>

// The inner vectors release storage with a 32-byte stride and do no element cleanup.
// No element is inspected here. Its type, alignment and contents are unknown.
using Value5fc5c0 = std::array<std::uint8_t, 0x20>;

struct Group5fc5c0
{
    BSString name;
    std::vector<Value5fc5c0> first;
    std::vector<Value5fc5c0> second;
};
static_assert(sizeof(Group5fc5c0) == 0x40, "group stride");

struct Record5fc5c0
{
    ~Record5fc5c0();

    BSString text00;
    BSString text10;
    BSString text20;
    std::string text30;
    std::string text50;
    BSString text70;
    BSString text80;
    BSString text90;
    std::string textA0;
    std::uint8_t unkC0[0x10];
    BSString textD0;
    std::uint8_t unkE0[0x20];
    BSString text100;
    std::uint8_t unk110[0x10];
    std::vector<Group5fc5c0> groups;
};
static_assert(offsetof(Record5fc5c0, groups) == 0x120, "group vector");
