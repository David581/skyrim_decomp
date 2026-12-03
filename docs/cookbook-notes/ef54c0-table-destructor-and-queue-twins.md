# 0xef54c0 ScatterTable_ef54c0::~ScatterTable_ef54c0

<!-- tags: construct/destructor, wall/constant -->

- Function: 0xef54c0 ScatterTable_ef54c0::~ScatterTable_ef54c0
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: full comparator pass on every published function
- Attempts: 2 on this exemplar, 1 per twin

## What differed

This is a family note for six small clusters: hash table destructors, locked queue drains with eight slots (0x245b00 and 0x429e50), array destructors that destroy a string in every element (0x19aac0 and 0x49fd40) and a shared pointer insertion sort (0x1265b10). Two exemplars were first drafted into units that already exist on main. They now have their own units, so no existing unit changes.

## Spellings tried that did not help

- Stamping the other members of the two array destructor clusters from one exemplar stops on most of them: the generator reports that the changed element size is not spelled as a literal. Only the members that passed are published.

## Spelling that fixed it

Write each destructor over a minimal stand-in with the data pointer, the count and a separate release call. For the queue drains, keep the spinlock, the full fences and the compare-exchange loop as an inline queue member, and say with a short comment why each volatile and intrinsic is there.
