// Source exposure: mixed (community declarations; permitted sibling game code; sibling-build symbol names; pinned-image observations).
// Code origin: original declarations with observed partial layouts
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESNPC, BGSAssociationType, BGSRelationship, relationships, assocType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESNPC::HasAssociationType: SYMBOLS(tesv-2013-map)
// a_type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RelationshipArray, data, count, prefix, gap08: STANDIN GUESS(low); partial array layout
// RelationshipArray::begin, RelationshipArray::end: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>
struct BGSAssociationType;
struct BGSRelationship {
    std::uint8_t prefix[0x30];
    BGSAssociationType* assocType;
};
struct RelationshipArray {
    // Return a pointer to the first element.
    BGSRelationship** begin() const { return data; }
    // Return a pointer one past the last element.
    BGSRelationship** end() const { return data + count; }

    BGSRelationship** data;
    std::uint8_t gap08[8];
    std::uint32_t count;
};
class TESNPC {
public:
    bool HasAssociationType(BGSAssociationType* a_type) const;
    std::uint8_t prefix[0x250];
    RelationshipArray* relationships;
};
static_assert(offsetof(TESNPC, relationships) == 0x250, "relationship array offset");
static_assert(offsetof(BGSRelationship, assocType) == 0x30, "association offset");
