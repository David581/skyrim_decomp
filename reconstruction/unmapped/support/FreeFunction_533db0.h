// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSStoryEvent, index, BGSStoryEventManager, BGSKeywordForm, HasKeyword, InitializeDataComponent, ClearDataComponent, CopyComponent: CRASHLOGGER_PDB(59818@2026.10.24)
// StoryManager533db0, Keywords533db0, StoryForm533db0: STANDIN GUESS(low); event queries and form interfaces
// QueryStoryMember, FindMember, FormAt, ValueAt, GetValue, GetKeywords, FindForm: GUESS(low); inferred from dispatch and known callees
// event, query, member, argument, manager, result, keywords, storage, form, slot: GUESS(low)
#pragma once

#include "../../generated/crashlogger_pdb/types/BGSStoryEvent.h"

#include "../../generated/crashlogger_pdb/types/BGSStoryEventManager.h"

struct StoryManager533db0
{
    BGSStoryEventManager storage;
    StoryManager533db0();
    ~StoryManager533db0();
    unsigned FindMember(unsigned event, unsigned member) const;
};

struct StoryForm533db0;

struct Keywords533db0
{
    virtual ~Keywords533db0();
    virtual void InitializeDataComponent();
    virtual void ClearDataComponent();
    virtual void CopyComponent(const Keywords533db0*);
    virtual bool HasKeyword(const StoryForm533db0*) const;
};

struct StoryForm533db0
{
    int GetValue() const;
    int FindForm(const StoryForm533db0*) const;
};

StoryForm533db0* FormAt(const BGSStoryEvent*, unsigned);
int ValueAt(const BGSStoryEvent*, unsigned);
Keywords533db0* GetKeywords(StoryForm533db0*);

int QueryStoryMember(const BGSStoryEvent* event, int query, unsigned member, StoryForm533db0* argument);
