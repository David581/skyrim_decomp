// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BGSListForm, BGSListFormBase, BGSListFormEntries, unk00, unk08, unk10: GUESS(low)
#pragma once

#include <cstdint>

class BGSListFormBase
{
public:
    BGSListFormBase();
    ~BGSListFormBase();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

class BGSListFormEntries
{
public:
    BGSListFormEntries();
    ~BGSListFormEntries();

    std::uint64_t unk00;  // 00
};

class BGSListForm : public BGSListFormBase
{
public:
    BGSListForm();

    BGSListFormEntries unk10;  // 10
};
