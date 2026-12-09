// Source exposure: mixed (class names from the image's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSPrecomputedNavmeshInfoSearch: EXE_RTTI
// SearchNode, SearchNode::Cost, costSoFar, costToGoal, prevLink, nextNode, unk08, CostBuckets, CostBuckets::Insert, kBucketCount, maxCost, buckets: GUESS(low)
#pragma once

#include <cstdint>

// The search that owns the frontier below; its members are not modelled here.
class BSPrecomputedNavmeshInfoSearch
{
};

// A node of the search frontier, kept in a list sorted by total cost.
struct SearchNode
{
    float Cost() const { return costToGoal + costSoFar; }

    float costSoFar;
    float costToGoal;
    std::uint8_t unk08[0x20];
    // 28
    SearchNode** prevLink;
    // 30
    SearchNode* nextNode;
};

// The search frontier: nodes sorted by cost into a fixed number of buckets.
struct CostBuckets
{
    static constexpr std::uint32_t kBucketCount = 20;

    void Insert(SearchNode* node);

    float maxCost;
    std::uint32_t unk04;
    // 08
    SearchNode* buckets[kBucketCount];
};
