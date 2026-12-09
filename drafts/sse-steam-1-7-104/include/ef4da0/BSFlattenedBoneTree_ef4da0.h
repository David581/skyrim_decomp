// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the listing and community declarations only
// BSFlattenedBoneTree, NiNode, NiAVObject: EXE_RTTI
// NiNode::GetObjectByName, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFlattenedBoneTree::FindBoneIndex, BSFlattenedBoneTree::GetBoneObject, text: GUESS(low)
#pragma once

class NiAVObject;

struct BSFixedString
{
    const char* text;
};

class NiNode
{
public:
    NiAVObject* GetObjectByName(const BSFixedString& a_name);
};

class BSFlattenedBoneTree : public NiNode
{
public:
    NiAVObject* GetObjectByName(const BSFixedString& a_name);

    int         FindBoneIndex(const BSFixedString& a_name) noexcept;
    NiAVObject* GetBoneObject(int a_index, bool a_create) noexcept;
};
