// Source exposure: mixed (pinned image and sibling study reference).
// Code origin: original reconstruction informed by the anonymous sibling study reference.
// LeafBase71d190: SIBLING(fo4-private@1b765c70, author-permission); stands in for the sibling's reference-counted base, identity unproven
// RefLeaf71d190, objectState, gCount71d190: GUESS(low) STANDIN; stand-in names, the object size is observed on the target
#pragma once
#include <cstdint>

// volatile: the target updates this counter atomically.
extern volatile long gCount71d190;

class LeafBase71d190
{
public:
    virtual ~LeafBase71d190();
    std::uint64_t objectState;
};
class RefLeaf71d190 : public LeafBase71d190
{
public:
    RefLeaf71d190();
    ~RefLeaf71d190() override;
};
