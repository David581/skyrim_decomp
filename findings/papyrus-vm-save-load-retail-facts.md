Transfer status: UNREVIEWED

# Finding: Papyrus VM save and load retail facts (load order, saved VM and host state, frames, reconciliation, removed plugins, changed scripts)

## Answer

Static only. No save file was read. A load freezes the VM, reverts global data, reverts and loads change forms, runs the form load hooks, and reads the VM block last, in global data table 3. Every stack is saved, and each frame carries a copy of its function body. Instances on removed-plugin normal forms resolve to the empty handle, and same-type instances merge. A changed parent class is not checked, so saved values can overwrite other slots. A new game runs neither the load function nor the world reset in its menu handler.

| Item | Evidence record |
|---|---|
| Status | OBSERVED for static claims. Inferred and unverified claims are tagged. Static only: no game run, debugger, capture or save file. Nothing was reconstructed, compiled or matched. |
| Author / human operator | A Claude Sonnet 5.5 research run (`claude-sonnet-5-5`) for the project operator. |
| AI assistance / model | Author: Claude Sonnet 5.5 (`claude-sonnet-5-5`), one of three separate author runs. Reviewer: Gemini 4 Neon, one of three separate review runs. Finalizer: a fresh Claude Sonnet 5.5 run. Re-checker: a fresh Gemini 4 Neon run. Publisher: a fresh Claude Sonnet 5.5 run. |
| Date (UTC) | 2026-12-02 to 2026-12-03 |
| Target build id / image SHA-256 | `sse-steam-1-7-104`, retail 1.7.104. Image SHA-256 `846efccf0c1374d71f892907f46549560f2fcb0a75cb87a3eed438baa0f1402f`, measured and equal to the pin in [builds/target.json](../builds/target.json). |
| Function RVA / size | Principal RVAs are in the evidence tables below. Sizes were not recorded. |
| Source exposure | Mixed. Pinned native binary analysis (disassembly kept private), run-time type information, executable strings, committed public name tables and community headers as leads. The author run also read private downstream research notes on the save system as leads only; no statement rests on them. No script source, no plugin data, no sibling or leaked source. |
| Sources and immutable revisions / licenses | The operator's own pinned executable. Committed names `CRASHLOGGER_PDB(59818@2026.10.24)` as leads. CommonLibSSE-NG `b93280e832f2` (MIT) as layout, enum and name leads. |
| Name provenance | Form hook names and some member names are COMMUNITY. Class names and delay functor type names are EXE_RTTI. Script and native names are OBSERVED. Function role labels are GUESS. A name is not evidence of behaviour. |
| Confidence | high for load order and VM block records; medium for host registration records; low for functor and callback payloads. See the tags. |
| Intended recipient | The project maintainer, for boundary review under [docs/clean-room.md](../docs/clean-room.md). No transfer decision is made. This file is not a clean-room certification. |

## Question and method

In which order does a retail load call the form hooks and restore Papyrus, what does the save hold, and what happens with missing plugins and changed scripts?

Method: static reading of the pinned image (private native listing, unwind table, run-time type information and executable strings). No game run and no save file.

## Observations

Evidence tags used in the tables:

| Tag | Meaning |
|---|---|
| V2 | Two independent static runs read the binary and agree on the claim as written. It is not a run-time confirmation. |
| V1 | One static run only. |
| I | Inferred from static evidence. |
| U | Unverified. Not read, or the meaning was not shown. |
| C | Needs a run-time capture or a retail save file to confirm. |

The form hooks are named `Revert`, `LoadGame`, `InitLoadGame` and `FinishLoadGame` (community names).

### S1. Load order of a save

Steps 0 to N run inside the main load function. Step O runs in its sole caller immediately after the main load function returns success.

| Step | Action | Tag |
|---|---|---|
| 0 | Read the header part with the form version and the plugin list. Check for missing content. The load can stop here before anything changes. | V2 |
| A1 | **Freeze the script VM.** Request a freeze and keep running VM updates until all stacks are frozen (30,000 ms limit; on timeout log an error and continue). Set "defer script binding". **Remove the script host's engine event listeners.** | V2 |
| A2 | Set loading flag bit 1, then read the file location table, the form ID array and visited worldspaces. (Loading flag bit 0 is set after step C, before step D; both bits clear in step N.) | V2 |
| B | **Global revert**: the revert hook of global data types 0 to 8, then 100 to 114, then 1000 to 1005. Type 3 (global variables) is skipped. Type 1001 reverts the script host and the VM (S1.1). | V2 |
| C | Load global data table 1. | V2 |
| D | **Change-form pass 1**, file order. For each record with a form ID: (1) first run the create, move and clear step (create saved runtime forms, handle moved or promoted references, clear mismatched runtime forms); (2) if a live form exists with the saved form type, call **`Revert`** with the saved change flags; (3) then restore a changed location. A non-runtime form with another type is marked "skip in pass 2". A runtime form with another type is cleared. | V2 |
| E | **`Revert`** forms that have changes in the live session but none in the save. Runtime-created forms are cleared instead. | V2 |
| F | Load global data **table 2**. It sits between the `Revert` passes and the `LoadGame` pass. | V2 |
| G | **Change-form pass 2**, file order: **`LoadGame`**. Records marked "skip", records without a live form and records with a type mismatch do not get the call. | V2 |
| H | Global init hooks for types 0 to 8, then 100 to 114. Only types 100 and 103 do work. | V2 |
| I | **`InitLoadGame`** for every change form that has a live form, file order. | V2 |
| J | Flush queued IO and run a physics activation step (save load only; the streaming callers of the same pass skip it). Then load all queued sub-buffers. | V2 |
| K | **`FinishLoadGame`**, file order. Forms flagged deleted are skipped. Deferred deletion and cleanup run per entry. A global flag skips the whole pass (I: application exit). | V2; flag meaning I |
| L | Global finish hooks for types 0 to 8, then 100 to 114. Only 2, 4, 6, 101, 102 and 110 do work. | V2 |
| M | Load global data **table 3**. It holds type 1001, Papyrus: first flush the bindings deferred during form loading (binding stays deferred), then read the VM block, then the script host block. | V2 |
| N | Global finish hooks for types 1000 to 1005. Only 1000 does work. Clear the loading flags. | V2 |
| O | **Post-load**: array cleanup, drop temporary load tables, register the engine event listeners again, end binding deferral and flush the remaining bindings, **thaw** the VM. | V2 |

Short form: freeze → global revert → table 1 → (`create/move`, `Revert`, `relocate`) per form → `Revert` of live-only changes → table 2 → `LoadGame` → global init → `InitLoadGame` → IO flush → `FinishLoadGame` → global finish → table 3 (VM) → global finish → post-load and thaw.

#### S1.1 What the VM revert in step B clears (V2; order inside the last item I)

Three wait lists, two update-timer lists, line-of-sight checks, sleep and tracked-statistics sets, four delay-functor queues, user logs, inventory filters, the script profiler, four callback managers, the bind policy, the enable/disable list. Then all VM running data: function messages, suspended queues, stacks and their locks, latent waits, the next stack ID (back to 0), the frozen list, attached scripts, objects that await cleanup or reset, arrays and queued unbinds. Then the handle policy.

### S2. Other load paths

| ID | Fact | Tag |
|---|---|---|
| S2.1 | Menu load, quickload and the deferred load after a missing-content prompt all reach the same load function. The order of S1 does not change. | V2 for the single caller chain; V1 for the three request kinds |
| S2.2 | **New game** from the main menu does not run the load function. It reads no global data tables, runs no form load pass and reads no VM block. It sets the "in a game" flag, flushes deferred script bindings on the first new game of the process (guarded by a one-time flag), and starts the start quest. | V2 |
| S2.3 | **World reset** (a main-loop request): freeze the VM, revert all global data types **including** global variables, `Revert` or clear forms that have live changes, then post-load (listeners, bindings, thaw). No table is read and no `LoadGame`, `InitLoadGame` or `FinishLoadGame` runs. | V2 |
| S2.4 | A full reset variant also reloads form data. It destroys the script host and builds a new one. | V2 |
| S2.5 | The world-reset path ends in the same routine that startup uses to open the main menu. Quit to main menu is expected to use this path. | I |

### S3. Failure results

| ID | Fact | Tag |
|---|---|---|
| S3.1 | A missing type, object or array inside the Papyrus data is logged. The load continues. The host reports "errors occurred". | V2 |
| S3.2 | An invalid marker, a version that is too new, or a read failure in the VM block or host block marks the data **invalid**. The host shows a **modal message box**. Its confirm callback requests a **world reset** (S2.3), so the player is sent out of the loaded game. The load function does not stop at this point; the reset happens after the confirm. | V2 for the box, the reset request and the load continuing; the landing screen I, box text C |
| S3.3 | After a failed section, the later host sections are not read. | V2 |

### S4. Save order and container

| ID | Fact | Tag |
|---|---|---|
| S4.1 | Save order: global data tables 1 and 2, then change forms, then table 3 with Papyrus. | V2 |
| S4.2 | The save form version byte is 78. | V2 |
| S4.3 | Papyrus is global data type 1001: `u32 type`, `u32 length`, payload. The loader continues at payload start plus length, whatever the VM consumed. | V2 |
| S4.4 | The table 3 entry count in the file **does not include** the type 1001 entry. The loader reads exactly that many entries in file order, so the last entry of table 3 is not read. | V2 for the count; I for the effect on the last entry |
| S4.5 | The payload is the VM block, then the script host block. | V2 |
| S4.6 | VM block: `u16` version 6, accepts 6 or lower. Host block: `u16` version 5, accepts 5 or lower. | V2 |
| S4.7 | A save taken while the VM is not frozen writes only two `0xFFFF` words, one for each block. On load this is "invalid" (S3.2). | V2 |
| S4.8 | VM version gates: 6 uses `u32` string counts and indices (earlier `u16`). 5 uses `u64` object and array IDs (earlier `u32`). 4 adds queued unbinds. 3 adds array tables and array variables. 2 adds the frame function-kind byte. | V2 |
| S4.9 | Host version gates: 4 adds tracked-statistics registrations. 5 adds inventory filters. | V2 |
| S4.10 | The save runs a size pass and a write pass. The size pass builds the string and type tables and removes unreferenced arrays. The write pass reuses the tables when they are valid, else builds them again. | V2 for two passes and array removal; V1 for the reuse condition |
| S4.11 | Data is little-endian. The storage layer has a byte-swap switch. | I |

### S5. VM block

Order: version, string table, type table, instance table (attached list, then detached list), array table, next stack ID and stack table, instance data, array data, stack data, function messages, suspended-stack queue buffer A (incoming), buffer B (active), frozen list, objects that await reset, queued unbinds. (V2)

| ID | Record | Layout | Tag |
|---|---|---|---|
| S5.1 | String table | count, then each string as `u16` length plus bytes without a terminator. References are indices. An index out of range reads as the empty string without error. | V2 |
| S5.2 | Type table | `u32` count. Per type: name, parent name (empty if none), `u32` member count, per member name and type name. Only the type's **own** variables. An unlinked type writes 0 members. | V2 |
| S5.3 | Attached instances | `u32` count. Per entry: object ID, script type name, host handle (S9), `u8` conditional-binding flag. | V2 |
| S5.4 | Detached instances | `u32` count. Per entry: object ID, type name. Objects without a host handle that await cleanup. | V2; meaning I |
| S5.5 | Instance data | one per instance of both lists: object ID; `u8` flags (bits 0, 1, 3 object state; bit 2 a lock-holder stack follows; bit 4 an extra mark on that holder); current state name; `u32` properties-left counter; if bit 2, `u32` stack ID; `u32` variable count (0 if bit 0 is clear); variables. | V2; flag names I |
| S5.6 | Variable | `u8` type code (0, 1, 2, 3, 4, 5, 11 to 15). Codes 1 and 11 start with a class name. Codes 11 to 15 carry an array ID (0 = None). Code 1 carries an object ID (0 = None). Code 2 a string index. Codes 0, 3, 4, 5 four bytes. | V2 |
| S5.7 | Array table | `u32` count. Per array: ID, `u8` element type, class name only when the element type is object, `u32` length. | V2 |
| S5.8 | Array data | per array: ID, then `length` variable records. | V2 |
| S5.9 | Stack table | `u32` next stack ID, `u32` count, per stack `u32` ID and `u8` "waits on a latent function". | V2 |
| S5.10 | Stack data | `u32` ID; `u8` state (0 to 8); `u8` freeze state (0 to 2); return value (variable); `u8` link flags (bit 0 next stack, bit 1 tasklet); `u8` stack type (0 normal, 1 property initialise, 2 initialise); next stack ID if bit 0; callback record; `u32` frame count; per frame `u32` slot count and the frame record, bottom frame first; tasklet record (`u8` 0 to 5) if bit 1. | V2; type names I |
| S5.11 | Stack callback | `u8` kind 0 to 3. 0 none. Bit 0: a nested saveable object follows, built by class name. Kinds 2 and 3: an object variable follows. A callback that cannot be saved logs an error and is saved as none. | V2; nested payload U |
| S5.12 | Function message | `u32` count; per message `u8` type (0 invalid, 1 call, 2 return), `u32` stack ID, `u8` has query, optional query. Main queue first, then overflow. A bad message or missing stack is dropped with an error. | V2 |
| S5.13 | Query | `u8` call type (below 4), type name, function name, `self` variable, `u32` argument count, arguments. | V2; call type meaning U |
| S5.14 | Suspended entries | each buffer: `u32` count, per entry `u32` stack ID, `u8` has query, optional query. Both buffers hold stacks that are **already suspended**. They are not "to suspend" and "to resume". A bad entry destroys its stack. | V2 |
| S5.15 | Frozen list | `u32` count; if above 0, one `u32` stack ID (list head). | V2; chain through stack links I |
| S5.16 | Reset list | `u32` count, object IDs. | V2 |
| S5.17 | Queued unbinds | `u32` count; per entry object ID and `u32` count. An unresolved object is skipped. | V2 |

Object and array IDs are opaque 64-bit values (V2).

### S6. Frames and saved code

| ID | Frame record, in order | Tag |
|---|---|---|
| S6.1 | `u8` flags (bit 0: global function); `u8` function kind (0 normal, 1 property getter, 2 property setter; other values stop the frame); owning object type name; declaring script type name; function name; state name (only kind 0 and not global); saved function body (S6.2); instruction pointer as an instruction index; `self` variable; one variable per frame slot. | V2 |
| S6.2 | Saved body: `u8` script format major (3) and minor (2); return type name; documentation string (present in the stream, ignored on load); `u32` user flags; `u8` function flags (bit 0 global, bit 1 native); `u16` parameter count and (name, type name) pairs; `u16` local count and (name, type name) pairs; `u16` instruction count and instructions. All names are string table indices. An opcode above 35 fails the body. | V2 (opcode limit V1) |
| S6.3 | The operand encoding of the saved instructions. | U |

Choice of code for a loaded frame:

| ID | Current function | Result | Tag |
|---|---|---|---|
| S6.4 | Found and equal to the saved one. Equal means: return type, parameter count, native flag, global flag, all parameter names and types; for script functions also local count, local names and types, and a hash of the code. | current code | V2 |
| S6.5 | Found and different; current is script code and the saved one is native | frame cannot be restored | V2 |
| S6.6 | Found and different, any other case | **saved code**, with a warning | V2 |
| S6.7 | Not found, saved body present | **saved code**, with a warning | V2 |
| S6.8 | A **non-global** saved body | needs its declaring script class to exist and link. If the script file is gone, the frame cannot be restored. | V2 |
| S6.9 | A **global** saved body | compiles without the class. It can resume when its script file is gone. | V2 |

A frame is resumable only if all of these hold:

| ID | Condition | Tag |
|---|---|---|
| S6.10 | The needed types load and the saved body (when used) compiles. | V2 |
| S6.11 | The saved slot count equals the frame size of the chosen code, and every slot value has the type of the prepared slot. | V2 |
| S6.12 | The native/script case of S6.5 did not occur. | V2 |
| S6.13 | **Every saved variable of the frame, `self` included, loads without error.** A reference to an object ID or array ID that was not loaded, or a variable typed as an unknown class (also with value None), logs an error and makes the frame non-resumable. So a running frame that only **holds a reference** to an instance of a removed script loses its whole stack. | V2, C |

| ID | Stack result | Tag |
|---|---|---|
| S6.14 | One non-resumable frame fails its stack. | V2 |
| S6.15 | The cleanup runs **only if** some stack failed or the stream failed. It removes each failed stack and also each stack that has frames but no tasklet. It releases the object locks of all frames, pops them and erases the stack. If all stacks load cleanly, a stack without a tasklet survives. | V2 |
| S6.16 | After each resumable frame, a built-in save patcher runs. It holds one hard-coded repair for one function with one code hash. | V2 |
| S6.17 | The variable loader has one hard-coded retry for one script name when a class lookup fails. | V2 |

### S7. Reconciliation with work done during form loading

The VM was emptied in step B. Forms can create objects, messages and stacks before the VM block is read.

| ID | Fact | Tag |
|---|---|---|
| S7.1 | For each attached entry, the loader looks for an object already bound to the **same handle with exactly the same script type** (no parent match). It retries once after a host handle conversion (inventory items). If found, it reuses the object. Else it creates one and binds it as a loaded binding, with no property initialisation and no event. | V2 |
| S7.2 | A duplicate attached object ID: the second entry is ignored with an error. A detached entry whose ID names an attached object detaches that object with a warning and takes the ID. A second detached entry with the same ID is ignored with an error. | V2 |
| S7.3 | The loader then drains the function messages that form loading queued. It **discards** every message with no query or an unreadable query, with `self` None, or with `self` equal to a reused object. A discarded message's stack is removed and its locks released. All others are queued again. | V2 |
| S7.4 | Stacks that exist before the stack table is read are set aside. The saved next stack ID and stacks load. Then the earlier stacks return. A colliding ID moves to the next free ID. | V2 |
| S7.5 | Saved variables are applied over the object. A current variable that the save does not have keeps its present value. | V2 |
| S7.6 | For instances with both instance flag bits 2 and 4, matching suspended entries are taken out of both buffers and queued again, with a buffer swap after each. Purpose and resulting order. | V1; purpose U |

### S8. Host block (after the VM block)

| ID | Section, in order | Record | Tag |
|---|---|---|---|
| S8.1 | `Utility.Wait`, `WaitMenuMode`, `WaitGameTime` lists | each `u32` count of (`u32` offset, `u32` stack ID) | V2 |
| S8.2 | Real-time and game-time update registrations | each `u32` count of (`u8` type, `u32` offset, `u32` interval, handle) | V2 |
| S8.3 | Open user logs | layout | U |
| S8.4 | Delay functor queues: render-safe read and write, post-render read and write | each `u32` count of functors (S10) | V2 |
| S8.5 | Line-of-sight checks | `u32` count of (handle, viewer reference, target reference, `u8`, `u8`) | V2 order |
| S8.6 | Sleep registrations | `u32` count of handles | V2 |
| S8.7 | Tracked-statistics registrations (version 4+) | `u32` count of handles | V2 |
| S8.8 | Inventory event filters (version 5+) | `u32` count of (handle, counted reference list, counted reference list) | V2 presence; field order I |
| S8.9 | A list kept by the latent enable and disable operations | `u32` count of (reference, `u8`) | V2 |
| S8.10 | Animation event, pathing, quest and sound callback managers | counted records | V2 presence; fields U |

Timers:

| ID | Fact | Tag |
|---|---|---|
| S8.11 | No absolute clock value is stored. Each timer stores `target - its own clock` as a signed 32-bit offset. | V2 |
| S8.12 | `Wait` and real-time updates use the game clock. `WaitMenuMode` uses the menu clock. `WaitGameTime` and game-time updates use the calendar clock. | V2 |
| S8.13 | Save clamp, millisecond lists only: if `abs(offset) > 86,400,000`, write 1000. Day-clock lists have no maximum. | V2 |
| S8.14 | Load clamp: if the list has a maximum and `abs(offset)` exceeds it, use 1000. For every list, if the offset is negative and its size exceeds the current clock, use 1000. New target = current clock + offset. | V2 |
| S8.15 | On load the calendar clock comes from the loaded calendar (days passed × 1000). The calendar must load first; table 1 precedes table 3. | V2 |
| S8.16 | The wait loader does not check that the stack exists. The update loader does not check that the handle names a live form. | V2 |

### S9. Handles, removed plugins

| ID | Fact | Tag |
|---|---|---|
| S9.1 | A saved handle: `u16` tag, `u16` extra, 3-byte reference ID. On load only tag bit 0, or else tag bit 1, is kept. | V2 |
| S9.2 | The top two bits of the reference ID select: base master form, runtime-created form, or an index into the save's form ID array. | V2 |
| S9.3 | A form ID array entry from a regular or light plugin that is no longer loaded maps to form 0. The handle read still **succeeds**. | V2 |
| S9.4 | A change form whose ID resolves to 0 is read and discarded. | V2 |
| S9.5 | A change form with a non-zero ID whose form is not available in pass 2 keeps its change data for a later save. | I |
| S9.6 | A normal form handle has tag 0, extra `0xFFFF` and the form ID. The **empty handle** has the same tag and extra with form 0. So every removed-plugin normal form becomes the empty handle. | V2 |
| S9.7 | Neither the lookup nor the binding rejects the empty handle. If the script file still exists, the instance is created and bound under it. If the script file is also gone, no object is created. | V2 |
| S9.8 | Two such instances of the same script type **merge**: the second saved ID reuses the first object, its variables overwrite the first one's, and queued messages for it are dropped (S7.3). | V2, C |
| S9.9 | Alias handles carry the alias ID in the extra field. Two removed quests with the same alias ID and the same alias script also collide, on a handle that is not the empty handle. | V2 |
| S9.10 | Post-load does no cleanup of instances on dead handles. | V2 |
| S9.11 | Whether a later part of the game removes them. | U, C |
| S9.12 | Timers and registrations on dead handles are loaded. | V2 |

### S10. Delay functors

| ID | Fact | Tag |
|---|---|---|
| S10.1 | Envelope: `u8` type (0 to 24), `u32` waiting stack ID, type payload. An unknown type or a bad payload fails the queue and the rest of the host block. | V2 |
| S10.2 | Payload layouts per type. | U |

Type numbers (V2):

| ID | Name | ID | Name | ID | Name |
|---:|---|---:|---|---:|---|
| 0 | MoveTo | 9 | NonLatentDelete | 18 | Reset |
| 1 | MoveToOwnEditorLoc | 10 | MoveToPackLoc | 19 | SendPlayerToJail |
| 2 | DamageObject | 11 | SetScale | 20 | AddItem |
| 3 | Enable | 12 | DropObject | 21 | Resurrect |
| 4 | Disable | 13 | Tether | 22 | Cast |
| 5 | Delete | 14 | AttachAshPile | 23 | ScrollCast |
| 6 | SetPosition | 15 | AddRemoveConstraint | 24 | RemoveItem |
| 7 | SetAngle | 16 | ForceAddRemoveRagdoll | | |
| 8 | SetMotionType | 17 | ApplyHavokImpulse | | |

### S11. Changed and missing scripts

| ID | Change | Retail load result | Tag |
|---|---|---|---|
| S11.1 | Script file missing | Warning. No instance of the type is created (error). References to it clear to None. Running frames: S6.8, S6.9, S6.13. | V2 |
| S11.2 | Variable removed | Saved value skipped, warning. | V2 |
| S11.3 | Variable added | Keeps the object's present value. | V2 |
| S11.4 | Variable type changed | Saved value skipped, warning. | V2 |
| S11.5 | Variable renamed | As removed plus added. | I |
| S11.6 | Parent class changed | **Not checked.** The saved parent chain is walked, and mapped positions are written directly into the current variable array without a slot-type or class check. Values of the old parent can overwrite variables of the new parent — or of the child itself if the new parent has fewer variables — replacing both value and runtime type tag. | V2, C |
| S11.7 | A saved ancestor type cannot be found | No variable of that instance is applied; all records are still consumed. | V2 |
| S11.8 | Function body changed while a frame runs it | The saved body runs. | V2 |
| S11.9 | Function removed while a frame runs it | The saved body runs (non-global needs the class). | V2 |
| S11.10 | Function was native in the save, script now | Stack removed. | V2 |

Variables match by declaring script, variable name and exact type (V2).

## Interpretation and alternatives

- Quit to main menu is expected to use the world-reset path (S2.5). This is inferred.
- The landing screen after the invalid-data message box is inferred from the world-reset request (S3.2).
- The last entry of global data table 3 is inferred to be unread by the loader (S4.4).
- The S9 and S11.6 results describe what the code does. A run with a prepared save is needed to see their visible effect.

## Reproduction and sanitized evidence

Addresses are RVAs for image base `0x140000000`. Code and data addresses use the same form. Role labels in this file are `GUESS`. Tool paths are local placeholders: `<pinned-image>` is the operator's own executable. To repeat a row, verify the image SHA-256 of `<pinned-image>`, take the function bounds from its unwind table, and read the cited ranges with any x64 disassembler. No binary bytes, disassembly or decompiler text is stored here.

### Synthetic test cases

Every input is synthetic. No expected result was observed at run time. "Error" and "warning" mean a log record of that severity. The re-check audited S1, S2, S6, S8, S9, S13, S13b, S18, S19, S23, S23b, S25, S26, S27 and S29 and confirmed them. It corrected S28; the row below is the corrected one. S30 was written by the publisher from fact S11.6 after the re-check, and no independent run audited it. The other rows were not part of the re-check.

| # | Input | Expected |
|---|---|---|
| S1 | VM block starts with `0xFFFF` | data marked invalid; modal message; on confirm a world reset |
| S2 | VM version 7 | "too new" error; block not applied; same invalid path as S1 |
| S3 | String index not below the string count | empty string, no failure |
| S4 | Saved `TestA {Int x; Float y}`; current `TestA {Float y; Int x; Bool z = true}` | x and y restore by name; z keeps true |
| S5 | Saved `Int x = 5`; current `Float x = 1.5` | x stays 1.5; warning |
| S6 | Saved `TestB extends TestA`; current `TestB` no longer extends it and `TestA` is gone | `TestB` loads; none of its saved variables apply; all records are consumed |
| S7 | Two variables with one array ID, length 3 | one shared array; a write through one is visible through the other |
| S8 | An **instance** variable with an array ID missing from the array table | None array; error; load continues |
| S9 | Object variable with ID 0 and a known class | None, no error |
| S10 | Suspended frame in `Fn`; current `Fn` has another script body | resumes at the saved instruction index in the saved body |
| S11 | `Fn` removed from its surviving, linked script | as S10 |
| S11b | The whole script file is gone; non-global frame, then global frame | non-global: stack removed. Global: saved body can run |
| S12 | Saved body is native; current `Fn` is script | stack removed; locks free |
| S13 | Two stacks, one with a frame of an unloadable type | the failed stack is removed, also any stack with frames and no tasklet; locks free |
| S13b | One stack with frames and no tasklet, and no failure | cleanup does not run; the stack stays |
| S14 | Wait offset 100,000,000 at save | file holds 1000 |
| S15 | Loaded offset -5000, current clock 2000 | target 3000 (offset replaced by 1000) |
| S16 | Loaded offset -500, current clock 2000 | target 1500 |
| S17 | Game-time wait offset +10,000,000 | kept |
| S18 | Form load binds `TestA` to host H and queues its init event; the save holds `TestA` on H | one instance; saved variables; the queued init does not run |
| S19 | As S18, but the save holds nothing for H | instance and queued event remain |
| S20 | Form load creates stack ID 4; the save holds stack ID 4 | saved stack keeps 4; the new one moves to a free ID at or above the saved next ID |
| S21 | Host block version 3 | no statistics or inventory-filter sections are read |
| S22 | Delay functor type 25 | queue load fails; later host sections not read |
| S23 | Change form whose reference points to an unloaded plugin | resolves to 0; record discarded |
| S23b | Two removed-plugin normal forms with instances of the same surviving script | both land on the empty handle and merge into one object; second values win; its queued messages are dropped |
| S24 | Save while the VM is not frozen | two `0xFFFF` words only |
| S25 | A suspended frame holds, in a local, a reference to an instance whose script is gone; the frame's own script is intact | error; the whole stack is removed |
| S26 | A suspended frame has a local typed as a missing class, value None | error; the stack is removed |
| S27 | The host raises a synthetic engine event between freeze and post-load | no script stack is created for it |
| S28 | First new game from the main menu in a process | no data table, form pass or VM block is read; deferred bindings flush (guarded by a one-time flag) |
| S29 | Order probe: record every hook call during a synthetic load with one form that has changes in both live session and save, and one only in the live session | form 1 `Revert`; form 2 `Revert`; table 2; form 1 `LoadGame`; global init; form 1 `InitLoadGame`; form 1 `FinishLoadGame`; global finish; VM block; post-load |
| S30 | Saved `TestC extends TestP1`, `TestP1 {Int a = 7}`, `TestC {Int c = 3}`; current `TestC extends TestP2`, `TestP2 {String s = "keep"}`; `TestP1` still present and unchanged | retail writes the saved `a` into the slot of `s`: that slot holds Int 7 with runtime type Int; `c` restores to 3. Variant: current `TestP2` has no variables and current `TestC` has only a new `Float z` (saved `TestC` has no variables): the slot of `z` holds Int 7 |

### Evidence addresses

"A" is the author run, "N" the first Gemini 4 Neon review, "F" the finalizer run. The re-check run is listed in the second table.

| Claim | Evidence | Read by |
|---|---|---|
| S1 function | load `0x618970`, sole caller `0x627de0` (`0x62812f`) | A N F |
| S1 step 0 | `0x618ab5` -> `0x6197d0` | F |
| A1 | `0x618b1e` -> `0x627680` -> `0x9e19e0`; freeze `0x9daee0`, `0x9dafe0`; defer `0x9bc300`; listener removal tail `0x9e2e30` (removal helper e.g. `0x9f7730`), re-register `0x9e27f0` | freeze/defer N F; removal F |
| A2 | `0x618b2f..0x618c52` | A N F |
| B, S1.1 | `0x618c86` -> `0x61ce50(0)`, dispatcher `0x61cfb0`, `0x9e1ca0`, `0x9e3fb0`, `0x9c3260`, `0x9bc3f0`, `0x14b7e90` | A N F |
| C, F, M | `0x618c9f`, `0x619099`, `0x619321`, `0x61c1a0`, `0x61c289` | A N F |
| D | `0x618d60..0x619037`; `0x619cd0` (`0x618e45`) before `Revert` (`0x618f5e`); relocate `0x61a250` (`0x618f98`); skip bit `0x618fdd`; runtime clear `0x618e9d` | N F |
| E | `0x619053` -> `0x615690`, `0x615964`, `0x617df0` | A N |
| G | `0x6190d0..0x619294`, call `0x619237` | A N F |
| H, L, N | `0x61c830` (index table `0x61c904`), `0x61caa0` (index table `0x61cc14`), calls `0x6192e6..0x61932e` | A N F |
| I, J, K | `0x615af0` (`dl`), `0x615cb1`, `0x615cd3..0x615d4c`, gate `0x65b6a0`, `0x615dd4`; streaming callers `0x1ab29f`, `0x204845`, `0x2be0c3`, `0x633a2c` | A N F; callers N |
| M flush | `0x9e1c00`, `0x9e5840` (`0x9e5895` -> `0x9bc0c0`) | N F |
| O | `0x6279ff` -> `0x9e1ac0`, `0x14b7d90`, `0x14b7d10`, `0x9bc370`, `0x9daee0(0)` | N F |
| S2.1 | `0x625ff5`, `0x627de0`; request values compared at `0x627722..0x627742` | N F |
| S2.2 | main menu dispatch `0x958690`; "StartNewGame" -> `0x959160` -> `0x65c000`, `0x9d7430` -> `0x9bc0c0`; "ContinueLastSavedGame" -> `0x9590f0` | F |
| S2.3, S2.4 | `0x65b6c0` (`0x65b79a`, `0x65b9c8`), `0x617070`, `0x65ba69`; destroy `0x65bbe8..0x65bbf1`, rebuild `0x65bc94..0x65bca9` | N F |
| S2.5 | `0x65be77`, `0x65928e` -> `0x95a8f0` | F |
| S3 | `0x9e1c00` (`0x9e1c3f..0x9e1c7a`), `0x9625f0`, callback `0x9e88c0` (`Main+0x11`), consumed `0x65149a`, `0x6545d9` -> `0x65b6c0`; `0x9e59b7` | N F |
| S4 | `0x618260`, `0x1908e3c`, `0x61b7e0`, `0x61c1a0`, `0x61b9a0`, `0x9e4760`, `0x9e5840`, `0x14b6850`, `0x14b7160`, `0x9e1b20`, `0x14b7c80`, `0x14bdee0`, `0x14bbf00`, `0x14bc360`, `0x14b7d10` | A N |
| S5.1, S5.2 | `0x14aa500`, `0x14ab360`, `0x14aaa10`, `0x14ab9c0`, `0x14aca90`, `0x14ad650`, `0x14ad1e0` | A N |
| S5.3-S5.5 | `0x14b8b60`, `0x14b8c40`, `0x14b8d20`, `0x14be4e0`, `0x14c8470`, `0x14c3620`, `0x14be790`, `0x148e360`, `0x148e8a0`, `0x14c0920`, `0x14c0b60` | A N |
| S5.6-S5.8 | `0x1490c60`, `0x1491000`, `0x14c8240`, `0x14bfab0`, `0x14c33e0`, `0x14c0eb0`, `0x149c130` | A N |
| S5.9-S5.11 | `0x14c4190`, `0x14c0150`, `0x149f110`, `0x149f7c0`, `0x14cf2f0`, `0x14cf3e0`, `0x9d7080`, `0x9d7250`, `0x2fe8a0` | A N |
| S5.12-S5.17 | `0x14c39f0`, `0x14c1870`, `0x14dd8f0`, `0x14ddbb0`, `0x14c3d80`, `0x14c1fe0`, `0x14bc7c0`, `0x14bb8b0`, `0x14c1a90`, `0x14c1c60` | A N (buffer swap F) |
| S6.1, S6.2 | `0x149cf60` (`0x149d1ca`, `0x149d224`), `0x149d500`, `0x14dac00` (`0x14dacbd..0x14db1fd`), writer `0x14da7d0`, instructions `0x14d8750` (limit `0x14d880a`) | N F |
| S6.4-S6.9 | `0x14a1660`, `0x149db2a..0x149dd3a`, native case `0x149dbbc..0x149dc3a`, global `0x149d92a..0x149d987`, non-global `0x149d992..0x149da6d` | A N F |
| S6.10-S6.12 | `0x149d56e`, `0x149de42`, `0x149dfe6`, final gate `0x149e0aa..0x149e189` | A N F |
| S6.13 | `0x1491000` error flag cleared at `0x14911b0`, `0x14912d8`, `0x14914c7`, merged into caller flag `0x1491572..0x1491588`; frame loader passes its resumable flag at `0x149dd9c` and `0x149df59` | F; re-check |
| S6.14-S6.17 | `0x14c11e0` (`0x14c1460..0x14c1467`), `0x149e16a`, `0x9ccc50`, retry `0x1491146` | A N (gate F) |
| S7.1 | `0x14be790` (`0x14bea10..0x14beaf3`), `0x14bda90`, `0x14c3130`, `0x9b9900`, `0x1489bb0`, `0x14b5160` | A N F |
| S7.2 | `0x14bebc7..0x14bec36`, `0x14bf091..0x14bf28d` | N F |
| S7.3-S7.5 | `0x14be790` from `0x14bf323`, `0x14c0150`, `0x148e8a0` | A N |
| S7.6 | `0x14b7948..0x14b7bd6`, `0x14c0b60`, `0x14c2a20`, `0x14bc7c0` | N |
| S8 | `0x9e4760`, `0x9e5840`, `0x9e4c90`, `0x9e5eb0`, `0x9e6290`, `0x9e7bb0`, `0x9e7d00`, `0x9ea660`, `0x9e6610`, `0x9e5370`, `0x9e5540`, `0x9eae70`, `0x9e6b70`, `0xa4f5c0`, `0xa4f7f0`, `0x9af850`, `0x9af970`, `0x9c1e60`, `0x9c1f70`, `0x9c7060`, `0x9c7330`, `0x9cd610`, `0x9cd720`, `0x9ea950`, `0x9e7290`, `0x9e6fe0`, `0x9e7540` | A N |
| S9.1-S9.5 | `0x9ba880`, `0x9ba920`, `0x9cfa00`, `0x632d10`, `0x632cc0`, `0x614f40`, `0x6181c0`, `0x614dc0`, `0x619242..0x61927e` | A N (reader F) |
| S9.6-S9.10 | empty handle `0x9b95f0`, handle build `0x9b9610` (`0x9b96db`, alias branch `0x9b9643`), `0x14bda90`, `0x14b5160`, `0x14be790`, `0x9e1ac0` | N F |
| S10 | `0x9b2680`, `0x9b2780`, `0x9b2890`, `0x3258f00`, `0x9e7d00` | A N |
| S11 | `0x14ab9c0`, `0x14ac250`, `0x14ac550`, `0x1492bd0` (`0x1492c37..0x1492c6b`), `0x148e8a0`, `0x14beab0..0x14becb4` | A N (slot base F) |

| Claim | Re-check verdict | Re-check evidence (RVAs) |
|---|---|---|
| S1 caller structure | corrected | `0x618970`, `0x627de0`, `0x62812f`, `0x62815c`, `0x6278b0` |
| S1 step 0 | confirmed | `0x618a70`, `0x618ab5`, `0x6197d0`, `0x618ade`, `0xa69c40`, `0x618af3` |
| S1 step A1 | confirmed | `0x618b1e`, `0x627680`, `0x9e19e0`, `0x9daee0`, `0x9dafe0`, `0x1824814`, `0x9bc300`, `0x9e2e30`, `0x9f81b0` |
| S1 step A2 | corrected | `0x618b3b`, `0x618b78`, `0x618bcd`, `0x618bd9`, `0x618d22`, `0x619355` |
| S1 step B | confirmed | `0x618c86`, `0x61ce50`, `0x61cfb0`, `0x61d02b`, `0x61d38a`, `0x9e1ca0` |
| S1 step C | confirmed | `0x618c9f`, `0x61c1a0` |
| S1 step D | confirmed | `0x618d60..0x619037`, `0x618e45`, `0x619cd0`, `0x618f5e`, `0x618f98`, `0x61a250`, `0x618eac`, `0x617df0`, `0x618fdd` |
| S1 step E | confirmed | `0x619053`, `0x615690` |
| S1 step F | confirmed | `0x619099`, `0x61c1a0` |
| S1 step G | confirmed | `0x6190d0..0x619294`, `0x619237`, `0x61927e` |
| S1 step H | confirmed | `0x6192e6..0x6192f3`, `0x61c830`, `0x61c904`, `0x61c888`, `0x61c89b` |
| S1 step I | confirmed | `0x6192fd`, `0x615af0`, `0x615cb1` |
| S1 step J | confirmed | `0x615cd3..0x615d4c` |
| S1 step K | confirmed | `0x615d51`, `0x65b6a0`, `0x615d9e`, `0x615dd4` |
| S1 step L | confirmed | `0x619309..0x619316`, `0x61caa0`, `0x61cc14` |
| S1 step M | confirmed | `0x619321`, `0x61c1a0`, `0x61c289`, `0x9e1c00`, `0x9e5840`, `0x9e5895`, `0x9bc0c0`, `0x9e5eb0` |
| S1 step N | confirmed | `0x61932e`, `0x61caa0`, `0x61cb8f`, `0x619355` |
| S1 step O | confirmed | `0x62815c`, `0x6278b0`, `0x6279ff`, `0x9e1ac0`, `0x9e27f0`, `0x9f1eb0`, `0x9bc370`, `0x9daee0` |
| S2.1 | confirmed | `0x62812f` |
| S2.2 | corrected | `0x958690`, `0x959160`, `0x3230521`, `0x65c000`, `0x3230523`, `0x9d7430`, `0x9bc0c0`, `0x3d0cb0` |
| S2.3, S2.4 | confirmed | `0x65b6c0`, `0x9e19e0`, `0x617070`, `0x61ce50`, `0x615690`, `0x9e1ac0`, `0x65bc94..0x65bca9` |
| S3.1 to S3.3 | confirmed | `0x9e1c00`, `0x9625f0`, `0x9e88c0`, `0x65149a`, `0x6545d9`, `0x65b6c0`, `0x9e59b7` |
| S6.13 | confirmed | `0x149d500`, `0x149dd9c`, `0x149df59`, `0x149e14e`, `0x1491000`, `0x14911b0`, `0x14912d8`, `0x14914c7`, `0x1491572..0x1491588`, `0x149f7c0`, `0x14c11e0` |
| S6.14, S6.15 | confirmed | `0x14c11e0`, `0x14c1460..0x14c1467`, `0x14c15b0..0x14c1649` |
| S7.1, S7.3 | confirmed | `0x14be9af..0x14beaf3`, `0x14bda90`, `0x14bf323..0x14bf59a` |
| S9.1 to S9.3, S9.6 to S9.10 | confirmed | `0x615096..0x6150e0`, `0x6181c0`, `0x9b95f0`, `0x9b9610`, `0x9ba920`, `0x14be9af..0x14beaf3`, `0x14b5160`, `0x9e1ac0` |
| S11.6, S11.7 | corrected | `0x14ab9c0`, `0x14ac0d0`, `0x14ac250`, `0x14ac550`, `0x1492bd0`, `0x148e8a0`, `0x148ecfb..0x148ed14`, `0x1491b00` |

## Negative results and limitations

- Static only. No save file was read, so no layout here is confirmed on real data. A parser test on a save made by the operator is the first useful capture.
- Not decoded: the operand encoding of saved instructions (S6.3); user log records (S8.3); callback manager fields (S8.10); delay functor payloads (S10.2); nested stack callback objects (S5.11); the purpose of the S7.6 requeue.
- Not known: whether a later part of the game removes instances on dead handles (S9.11); which load hooks of each form class bind scripts or queue events.
- The re-check did not cover S1.1, S2.5, S4, S5, S6.1 to S6.12, S6.16, S6.17, S7.2, S7.4 to S7.6, S8, S9.4, S9.5, S9.11, S9.12, S10, S11.1 to S11.5 and S11.8 to S11.10 (the mere-reference frame result in S11.1 is S6.13, which it confirmed). In S2.1 it checked the single caller, not the three request kinds.
- The empty-handle merge, the parent-class aliasing and S25 to S28 and S30 need a capture.
- Confidence: high for section order, load call order and VM block record order; medium for host registration records and the new-game path; low for delay functor and callback payloads.

## Reviewer and outcome

- First review (Gemini 4 Neon, fresh context): 42 claims checked, 25 confirmed, 16 corrected, 1 unverified. Verdict "revise before transfer".
- Finalizer (Claude Sonnet 5.5, fresh run, not an author or reviewer): applied the corrections, re-read the claims it judged most important, and added the listener removal in S1 step A1, S6.13 and S2.2.
- Re-check: A later fresh Gemini 4 Neon run re-checked the design-changing rows of all three files and their test cases: 43 of 47 claims confirmed and 4 corrected, 48 of 49 audited test cases confirmed and 1 corrected. All four corrected claims are in this file: the caller of load step O, the order of the loading flag bits (step A2), the one-time guard on the new-game flush (S2.2) and the scope of the parent-class overwrite (S11.6). The corrected test case is S28. It confirmed the three finalizer additions.

Outcome: published with `Transfer status: UNREVIEWED`. The publisher applied the re-check corrections and assembled this file. It measured the image hash but did not re-read the binary. The finalizer and the publisher use the same model as the author. No maintainer decision is recorded.
