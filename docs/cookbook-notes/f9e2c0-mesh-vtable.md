# 0xf9e2c0 NiPSysMeshUpdateModifier::~NiPSysMeshUpdateModifier

<!-- tags: abi/virtual, construct/constructor, construct/destructor -->

- Function: 0xf9e2c0 NiPSysMeshUpdateModifier::~NiPSysMeshUpdateModifier
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: vtable-or-virtual
- Best score: 106/106 bytes in the local comparator; two-host confirmation pending
- Attempts: 5 counted across 7 comparison runs, including the earlier note

## What differed
An explicit out-of-class derived destructor added a derived-vtable assignment before the member cleanup. The
candidate was 116 bytes against the 106-byte target, although all target bytes aligned.

## Spellings tried that did not help
- An out-of-class defaulted destructor and an out-of-class empty body both emitted the additional assignment.
- In-class defaulted and inline empty definitions emitted no destructor without a use.
- A standalone complete-destructor unit with an empty constructor matched locally, but the emission-helper
  exception does not apply when that unit compares no deleting destructor.

## Spelling that fixed it
Keep the class destructor implicit and list this RVA in the existing unit that compares the same class's deleting
destructor. The unit's empty, not-compared constructor is then an admitted emission helper, and the compiler emits
both destructor forms without the additional assignment. The accepted deleting destructor remains a companion for
project re-confirmation; the local pass is not project acceptance.
