# 0x12ebfa0 BSPlatform::BSMarketplaceImage::~BSMarketplaceImage (deleting)

<!-- tags: construct/destructor, wall/inlining, abi/exception -->

- Function: 0x12ebfa0 BSPlatform::BSMarketplaceImage::~BSMarketplaceImage (deleting)
- Label: EXE_RTTI
- Outcome: fixed
- Cause: inlining
- Best score: the base destructor was called instead of being in place
- Attempts: 2

## What differed
The deleting destructor has the body of the base class destructor in place. That body calls one function and then
releases a shared object. In the draft the compiler kept the base destructor as a call of its own.

## Spellings tried that did not help
- Marking the base destructor `inline` alone: it stayed a call.

## Spelling that fixed it
Declare the function that the base destructor calls `noexcept`. If that function could throw, the shared object would
need a clean-up state inside the base destructor, and the compiler then does not put the body in place. Look at the
function's own exception data for the reason: a member that must be destroyed after the call, but no state for it,
means that the callee was known not to throw. Write that reason beside the `noexcept`.
A missing state alone is not enough: meet the conditions under R38 in [the code rules](../code-rules.md).
