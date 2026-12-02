// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSTreeNode, Function14e9890, Helper14e9ae0, FieldPair, unk00, field188, field1A0, unk190: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FieldPair
{
	void* first;
	void* second;
};

void Helper14e9ae0(void* a_target, const FieldPair& a_pair);

class BSTreeNode
{
public:
	void Function14e9890(void* a_target);

	std::uint64_t unk00[0x31];  // 000
	std::uint64_t field188;     // 188
	std::uint64_t unk190[2];    // 190
	std::uint64_t field1A0;     // 1A0
};
static_assert(offsetof(BSTreeNode, field188) == 0x188, "BSTreeNode::field188 offset");
static_assert(offsetof(BSTreeNode, field1A0) == 0x1A0, "BSTreeNode::field1A0 offset");
