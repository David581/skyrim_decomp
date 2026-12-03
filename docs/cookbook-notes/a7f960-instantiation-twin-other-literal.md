# 0xa7f960 std _Xlength twin with another message

<!-- tags: method/binding, construct/vector -->

- Function: 0xa7f960 Function_a7f960
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 17 of 17 bytes compare equal, rejected because the bound string holds other text
- Attempts: 1

## What differed

This is also the family note for one batch of template instantiation twins. The exemplars are explicit
instantiations of `std::vector` and `std::map`, so a twin is one more instantiation over a placeholder element
type. The `_Xlength` shape is shared by several containers. For this function and four others, the comparator
passed, but the target loads the length message of a different container than the one the unit instantiates.
The alignment hint had bound the literal's decorated name to the address the target uses, and nothing compared
the text. The five units are not published.

## Spellings tried that did not help

Running the compare without alignment hints is not a screen: every twin then stays unbound, including the
correct ones.

## Spelling that fixed it

none. For the batch, a check read the bytes at each bound literal of the compiled object and compared them with
the value its decorated name spells. Do that before keeping a twin whose only difference is a message string.
