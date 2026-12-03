Transfer status: UNREVIEWED

# Finding: Papyrus VM runtime and scheduler retail facts (budget, slices, queues, locks, natives, clocks, waits, timers, events, properties, overload, suspected faults)

## Answer

Static only. The default VM budget is 1.2 ms x 0.9 = 1.08 ms. Waits and update timers are not budgeted. A stack runs at most 100 instructions per dispatch with no time limit. A stack holds only the lock of the object of its top frame. Waits use three binary min-heaps on three clocks. There are three suspected retail faults (R14): the post-load burst does nothing for positive values, a repeating game-time update with interval 0 does not leave the firing loop while game time is not passing, and `fExtraTaskletBudgetMS` is never read. None was reproduced at run time.

| Item | Evidence record |
|---|---|
| Status | OBSERVED for static claims. Inferred and unverified claims are tagged. Static only: no game run, debugger, capture or save file. Nothing was reconstructed, compiled or matched. |
| Author / human operator | A Claude Sonnet 5.5 research run (`claude-sonnet-5-5`) for the project operator. |
| AI assistance / model | Author: Claude Sonnet 5.5 (`claude-sonnet-5-5`), one of three separate author runs. Reviewer: Gemini 4 Neon, one of three separate review runs. Finalizer: a fresh Claude Sonnet 5.5 run. Re-checker: a fresh Gemini 4 Neon run. Publisher: a fresh Claude Sonnet 5.5 run. |
| Date (UTC) | 2026-12-02 to 2026-12-03 |
| Target build id / image SHA-256 | `sse-steam-1-7-104`, retail 1.7.104. Image SHA-256 `846efccf0c1374d71f892907f46549560f2fcb0a75cb87a3eed438baa0f1402f`, measured and equal to the pin in [builds/target.json](../builds/target.json). |
| Function RVA / size | Principal RVAs are in the evidence tables below. Sizes were not recorded. |
| Source exposure | Mixed. Pinned native binary analysis (disassembly kept private), run-time type information, the shipped script archive (counts and behaviour only), the operator's install INI files, committed public name tables, community headers as leads and published findings. The author run also read private downstream research notes as leads; those notes cite third-party VM figures (a 100-instruction slice and 1.08 ms), seen before the binary read. Each value here was read again in the image. |
| Sources and immutable revisions / licenses | The operator's own pinned executable. Committed names `CRASHLOGGER_PDB(59818@2026.10.24)` as leads. CommonLibSSE-NG `b93280e832f2` (MIT) as layout, enum and name leads. Shipped `Skyrim - Misc.bsa`, SHA-256 `30957adeb1a109c8b8079a5791c2a24c1fdd1d01957e9338480f4d8e03d9d23f`. Published findings [native registrations](papyrus-native-registrations.md), [compiled INI defaults](compiled-ini-defaults-retail-facts.md) and [light flicker time base](light-flicker-time-base-retail-facts.md). |
| Name provenance | Class names are EXE_RTTI. Script, native, event and INI key names are OBSERVED. Stack state and some member names are COMMUNITY. Function role labels are GUESS. Some community-generated names are wrong for this code. A name is not evidence of behaviour. |
| Confidence | high for most rows (see the tags); medium for paused-frame paths, object initialisation, engine events and unbinding; low for VMAD fragments. |
| Intended recipient | The project maintainer, for boundary review under [docs/clean-room.md](../docs/clean-room.md). No transfer decision is made. This file is not a clean-room certification. |

## Question and method

How does retail schedule Papyrus work: settings, the frame update, slices, queues, locks, calls, natives, clocks, waits, update timers, events, object initialisation, unbinding, memory and overload?

Method: static reading of the pinned image (private native listing, unwind ranges, run-time type information), the install INI files and a local parse of the compiled scripts in the shipped script archive (counts and behaviour only). No game run.

## Observations

Evidence tags used in the tables:

| Tag | Meaning |
|---|---|
| V2 | Two independent static runs read the binary and agree on the claim as written. It is not a run-time confirmation. |
| V1 | One static run only. |
| I | Inferred from static evidence. |
| U | Unverified. Not read, or the meaning was not shown. |
| C | Needs a run-time capture or a retail save file to confirm. |

### R1. Settings

All keys are in the `[Papyrus]` INI section.

| Key | Compiled default | Use | Tag |
|---|---:|---|---|
| `fUpdateBudgetMS` | 1.2 | Frame budget of the VM update. | V2 |
| `fExtraTaskletBudgetMS` | 1.2 | Passed on, then never read (R14). | V2 |
| `fPostLoadUpdateTimeMS` | 2000 | Post-load burst, broken (R14). | V2 |
| `iMinMemoryPageSize` | 128 | Frame memory. | V2 |
| `iMaxMemoryPageSize` | 512 | Frame memory. | V2 |
| `iMaxAllocatedMemoryBytes` | 153600 | Frame memory cap. | V2 |

The [compiled INI defaults finding](compiled-ini-defaults-retail-facts.md) records that the shipped `Skyrim_Default.ini` sets `fPostLoadUpdateTimeMS` to 500.

| ID | Fact | Tag |
|---|---|---|
| R1.1 | The quality preset INI files have no `[Papyrus]` section. | V2 |
| R1.2 | By the INI load rule of the [compiled INI defaults finding](compiled-ini-defaults-retail-facts.md), the game reads `Skyrim.INI` and then `SkyrimCustom.ini` from the user folder. `Skyrim_Default.ini` only seeds the first copy. | V1 (published finding, not re-derived) |
| R1.3 | The three memory keys are read once, when the script VM host is built. A startup worker thread builds it after the INI files load. So INI overrides take effect. | V2 |
| R1.4 | The effective values on a player's machine. | C |

### R2. The frame update

Game-level update, in this order:

| Step | Work | Runs while frozen | Tag |
|---:|---|---|---|
| 1 | Take the budget. A zero argument means `fUpdateBudgetMS × 0.9`, so 1.08 ms by default. | yes | V2 |
| 2 | Update the three clocks (R8). | yes (only the calendar clock moves) | V2 |
| 3 | Complete all due `Wait`, then all due `WaitMenuMode`, then all due `WaitGameTime` entries. **No time limit.** | no | V2 |
| 4 | Fire all due real-time updates, then due game-time updates (R9). **No time limit.** | no | V2 |
| 5 | Process line-of-sight registrations (only partly read). Then publish counts. | no | V1 |
| 6 | Run the core VM update with `max(0.1, (budget - used) × 0.9)` ms. | yes | V2 |
| 7 | Flush host-handle bookkeeping. | no | V1 |

Core VM update with budget `B`. It handles freeze and thaw first. Each step times itself from its own start.

| Step | Share of `B` | Work | Minimum progress | Tag |
|---|---:|---|---|---|
| Reset | 0.05 | Re-initialise objects that await a reset | time checked before each object | V2 |
| Messages | 0.45 | Process function messages | at least one | V2 |
| Resume | 0.40 | Thaw frozen stacks, then retry suspended stacks | none if the time is used and the VM is not overstressed | V2 |
| Arrays | 0.05 | Release unreferenced arrays, round robin | at least one | V2 |
| Objects | 0.05 | Release unbound objects, round robin | at least one | V2 |

| ID | Fact | Tag |
|---|---|---|
| R2.1 | In the Arrays and Objects steps, a budget of 0 or less skips the time check and runs one full pass. | V2 |
| R2.2 | After the steps, script types that only the VM still references are removed. | V2 |
| R2.3 | Freeze: the first frozen update marks every running stack as freezing and does nothing else. Later updates test whether all stacks are frozen. Thaw clears the marks and runs a normal update in the same call. | V2 |

### R3. Who runs the update, and slices

| ID | Fact | Tag |
|---|---|---|
| R3.1 | In unpaused frames a frame job runs the game-level update with the default budget. Then it queues one job per runnable stack, submits them and waits. Runnable stacks therefore execute **in parallel** on job threads, after the update of the same pass. | V2 |
| R3.2 | While a pausing menu is open (or a second main pause flag is set) that job list does not run. The main thread runs the update and then the runnable stacks **serially**. It does this only while an "in a game" flag is set. Loading, new game, continue and cell-centre paths set it. Quit to main menu clears it. | V2 for the branch and the skipped job list; V1 for the list of writers except new game, continue and load |
| R3.3 | One dispatch of a stack runs at most **100 instructions**. Then it saves its position and goes back on the runnable list for a later dispatch. | V2 |
| R3.4 | Instruction execution has **no time limit**. | V2 |
| R3.5 | A dispatch also ends when: the stack is marked freezing (checked before each instruction), a call or return cannot continue (lock, queued native, latent native, memory), or the last frame returns. | V2 |
| R3.6 | Calls, returns and property access inside one dispatch share the instruction count. | V2 |
| R3.7 | The order of the VM job against other frame jobs, and the number of job threads. | U, C |

### R4. Queues and ordering

| Queue | Content | Order | Tag |
|---|---|---|---|
| Function messages | new calls (events, engine dispatch, deferred calls) and returns (final or deferred) | One FIFO for both. 1,024 pooled slots. When full, an overflow list is used. It is read only when the FIFO is empty, **newest first**. | V2 |
| Suspended stacks | stacks waiting for a lock, object readiness, memory or a retry | Two buffers that swap in each core update. Each has a 128-entry ring plus an overflow list. The overflow is read newest first, or oldest first when overstressed. | V2 |
| Runnable list | stacks ready to execute | Arrival order, then run as parallel jobs. | V2 |
| Latent set | stacks inside a latent native | Keyed by stack ID. | V2 |
| Frozen list | stacks parked by a freeze | Thawed newest first. | V2 |

| ID | Fact | Tag |
|---|---|---|
| R4.1 | The suspended buffers swap **after** the message step. A stack suspended during the message step is retried in the same update. A stack that fails again is retried in the next update. | V2 |
| R4.2 | Waiting is polling. No per-object waiter list exists in the lock operations. A retried stack can lose the lock again. | V2 |
| R4.3 | Retry action by stack state: waiting on memory, waiting to call and retry call repeat the call. Waiting to return repeats the return and pops the frame. The two other return states repeat the return without a pop. | V2 (state names are community names) |
| R4.4 | Stack IDs come from a counter. A used ID is skipped with a warning. | V2 |
| R4.5 | Order between stacks in an unpaused frame is not deterministic. | I |

### R5. Object locks

| ID | Fact | Tag |
|---|---|---|
| R5.1 | Each script object has one lock: an owner stack and one "reset" flag. | V2 |
| R5.2 | A stack gets the lock if it is free, or if it already owns it. Ownership is not counted. One release frees it. A release by a non-owner does nothing. | V2 |
| R5.3 | If the reset flag is set and there is no owner, no new owner can take the lock. | V2 |
| R5.4 | A stack holds only the lock of the object of its top frame. | V2 |
| R5.5 | At a call to a **different** object: release the current object, then try the target. A global function has no target, so a global call also releases the caller. | V2 |
| R5.6 | At a call to the same object, the lock does not change. | V2 |
| R5.7 | If the target is locked: a running stack queues a call message; a call made by the update thread suspends the stack. The caller lock is already released. | V2 |
| R5.8 | At a return into a different object: release the callee, then try the caller. On failure a running stack queues a return message first, and the update thread suspends the stack with the return value kept. | V2 |
| R5.9 | The wait in R6 step 4 happens **before** the lock transfer. The stack keeps its current lock while it waits. | V2 |

Consequences (I, high confidence): while `A` calls into `B`, other stacks can run on `A` and change its variables and state. A chain `A → B → A` must lock `A` again. Every global call releases the caller object, a simple math function included. A stack that waits for a queued native on object `X` keeps the lock on `X`.

### R6. Calls

Order of checks for a method call, global call, property get or property set:

| # | Condition | Result | Tag |
|---:|---|---|---|
| 1 | No call information | error, None | V2 |
| 2 | Method or property on None | error, abort | V2 |
| 3 | Target script type did not link | error "invalid object", abort | V2 |
| 4 | Target not constructed | every stack waits | V2 |
| 4b | Target constructed but not initialised, caller is a normal stack | wait. Property-initialise stacks and `OnInit` stacks pass, for any constructed target. | V2 |
| 5 | Lock transfer (R5) | may wait | V2 |
| 6 | Function lookup (R10) | not found: error, abort | V2 |
| 7 | A running stack calls a function that may not run inline | queue a call message; the stack stops | V2 |
| 8 | Argument check, then push a frame | no memory: suspend and retry; other failure: error, abort | V2 |
| 9 | Run the function | completed, in progress (latent), retry later, or failed (abort) | V2 |

"Abort" releases the target lock if it was taken, sets the return value to None, and continues the caller. A script call does not end the stack.

| ID | Fact | Tag |
|---|---|---|
| R6.1 | Returns have the same gate: a normal stack cannot return into an object that is not yet initialised. | V2 |
| R6.2 | Script functions and auto-property accessors run inline, inside the dispatch. | V2 |
| R6.3 | A return from a non-first frame is handled inline. A return from the **first** frame queues a return message. A later message step pops the frame, unlocks the object, runs the completion callback and removes the stack. The object stays locked until then. | V2 |
| R6.4 | If an aborted call cannot re-lock the caller from a running stack, the queued return message later pops a frame, although the abort asked for no pop. This is suspected faulty behaviour. | V2, C |

### R7. Natives

| ID | Fact | Tag |
|---|---|---|
| R7.1 | Every native has two independent flags: "may run inline" (default off) and "latent". | V2 |
| R7.2 | A native without the inline flag, called from a script, becomes a call message. It runs in the message step of a later core update, and its result makes the stack runnable again. So one stack passes at most one such native per core update. | V2 |
| R7.3 | A queued **member** native keeps the lock of its target. A queued **global** native holds no object lock. | V2 |

The handler registrations themselves are in the [native registrations finding](papyrus-native-registrations.md) and are not repeated here. Natives that the game registration marks "may run inline" (V2, list complete for the registration search that was used; other ways to set the flag were not searched):

| Script | Natives |
|---|---|
| Math | abs, acos, asin, atan, Ceiling, cos, DegreesToRadians, Floor, pow, RadiansToDegrees, sin, sqrt, tan |
| Debug | CloseUserLog, DumpAliasData, OpenUserLog, StartScriptProfiling, StartStackProfiling, StopScriptProfiling, StopStackProfiling, Trace, TraceStack, TraceUser |
| Alias | GetOwningQuest, RegisterForAnimationEvent, RegisterForLOS, RegisterForSingleLOSGain, RegisterForSingleLOSLost, RegisterForSingleUpdate, RegisterForSingleUpdateGameTime, RegisterForSleep, RegisterForTrackedStatsEvent, RegisterForUpdate, RegisterForUpdateGameTime, StartObjectProfiling, StopObjectProfiling, UnregisterForAnimationEvent, UnregisterForLOS, UnregisterForSleep, UnregisterForTrackedStatsEvent, UnregisterForUpdate, UnregisterForUpdateGameTime |
| ObjectReference | AddInventoryEventFilter, AddItem, Disable, DisableNoWait, Enable, EnableNoWait, RemoveAllInventoryEventFilters, RemoveInventoryEventFilter, SetContainerAllowStolenItems |
| ReferenceAlias | AddInventoryEventFilter, Clear, ForceRefTo, GetReference, RemoveAllInventoryEventFilters, RemoveInventoryEventFilter |
| ActiveMagicEffect | AddInventoryEventFilter, RemoveAllInventoryEventFilters, RemoveInventoryEventFilter, StartObjectProfiling, StopObjectProfiling |
| LocationAlias | Clear, ForceLocationTo, GetLocation |
| Game | GetForm, GetFormFromFile |
| Spell | Cast, RemoteCast |
| Scroll | Cast |
| Form | StartObjectProfiling, StopObjectProfiling |
| GlobalVariable | GetValue, SetValue |

The update registrations on `Alias` are in the list. Those on `Form` are not.

| ID | Latent native fact | Tag |
|---|---|---|
| R7.4 | Before the body runs, the VM checks that the stack is running and not already waiting. It puts the stack in the latent set and unlocks the object of the top frame. | V2 |
| R7.5 | The body reports whether it started. If it did not start, the VM logs an error and completes the call with None at once. | V2 |
| R7.6 | Completion is by stack ID and value. An unknown or non-waiting stack logs an error and is ignored. Else the frame returns on the completing thread, the caller lock is taken again (or the stack suspends), and the stack becomes runnable. | V2 |
| R7.7 | Completion can happen inside the body, for example `Wait(0)`. | V2 |
| R7.8 | If the native frame and the caller frame use the same object, completion still forces a new lock for the caller. | V2 |
| R7.9 | A native can be both inline-capable and latent (for example `ObjectReference.AddItem`, `Disable`, `Enable`, `Spell.Cast`). It then still makes the stack wait. | V2 |
| R7.10 | Many engine actions complete through work items in two double-buffered queues (render-safe and post-render). A pass swaps buffers and runs items in FIFO order until its budget is used, at least one. An item can ask to be queued again, or to complete its stack. The default budget is `fUpdateBudgetMS × 0.05`; some callers use 0.5 ms. Their exact frame positions are not mapped. | V2; positions U |

Latent natives seen (V1, partial list): Utility.Wait, WaitGameTime, WaitMenuMode, GameTimeToString; ObjectReference.AddItem, ApplyHavokImpulse, DamageObject, Delete, Disable, DropObject, Enable, ForceAddRagdollToWorld, ForceRemoveRagdollFromWorld, MoveToInteractionLocation, MoveToMyEditorLocation, MoveToNode, PlayAnimationAndWait, RemoveItem, Reset, SetMotionType, WaitForAnimationEvent; Actor.MoveToPackageLocation, PathToReference, Resurrect; Quest.SetCurrentStageID, Start; Debug.CenterOnCellAndWait, GetConfigName, GetPlatformName, GetVersionNumber, PlayerMoveToAndWait; Faction.SendPlayerToJail; Game.GetGameSettingString; MagicEffect.GetAssociatedSkill; Scroll.Cast; Spell.Cast; Sound.PlayAndWait. Further latent natives exist.

### R8. Clocks and waits

Clock update at the start of each game-level update:

| ID | Fact | Tag |
|---|---|---|
| R8.1 | `delta` = frame timer milliseconds minus the previous value. If the timer went backwards, log a warning and use 0. Else clamp to **166 ms**. The previous value updates also while frozen. | V2 |
| R8.2 | **Game clock**: advances by `delta` when the VM is not frozen, and no pausing menu is open, and a second pause flag is clear. | V2 |
| R8.3 | **Menu clock**: advances by `delta` whenever the VM is not frozen, also in menus. | V2 |
| R8.4 | **Calendar clock**: set on every update to game days passed × 1000, truncated. | V2 |
| R8.5 | The second pause flag belongs to menus that freeze the rendered frame (renderer, journal and map write it). | I |
| R8.6 | The frame timer advances by a truncated smoothed frame time when smoothing is on (the compiled default). The drift against wall time is not measured. | V2 for the rule; drift U |
| R8.7 | At VM construction the game and menu clocks start at the current timer value. The calendar clock starts at 0. | V2 |

Community header names for the first two clocks do not match this use. Use the table.

| Native | Clock |
|---|---|
| `Utility.Wait`, `RegisterForUpdate`, `RegisterForSingleUpdate` | game clock |
| `Utility.WaitMenuMode`, overload timer | menu clock |
| `Utility.WaitGameTime`, game-time updates | calendar clock |

| ID | Wait fact | Tag |
|---|---|---|
| R8.8 | `Wait(s)` and `WaitMenuMode(s)`: if `s` is not above 0 (NaN included), complete at once with None. Else `ms` = `s × 1000` truncated, taken as unsigned 32 bits, capped at 86,400,000. Due = clock + `ms`. | V2 |
| R8.9 | `WaitGameTime(h)`: if `h` is not above 0, complete at once. Else due = `(days passed + h / 24) × 1000`, truncated, in single precision. No upper cap. One unit is 1/1000 day (86.4 game seconds). | V2 |
| R8.10 | Each wait kind is a binary min-heap on the due value. The update completes the top entry while `due <= clock`. | V2 |
| R8.11 | Equal due values are **not** FIFO. A new entry moves up only past parents with a strictly larger value. Removal moves the last entry to the root and sifts down while the smaller child is less than or equal to it. On equal children the left child wins. | V2 |
| R8.12 | `Wait` is a global latent native without the inline flag. A script `Wait` releases the caller at the call, runs in a later message step, and resumes in the pass whose wait step finds it due. | V2 |

### R9. Update registrations

| ID | Fact | Tag |
|---|---|---|
| R9.1 | Two heaps: real-time and game-time. An entry holds the host handle, single or repeat, due value and interval. There is **one entry per handle per heap**. | V2 |
| R9.2 | Real-time interval: 33 ms if `t` is not above 0. Else `max(33, min(t × 1000 truncated, 86,400,000))`. Due = game clock + interval. | V2 |
| R9.3 | Game-time interval: take `h` = the larger of `t` and 1/60 (NaN gives 1/60). Interval = `h × 41.666668` truncated, in 1/1000-day units. Due = calendar clock + interval. Note: the 1/60 hour floor itself truncates to **0**. | V2 |
| R9.4 | If the handle already has an entry in that heap, only interval and due change. The single or repeat type stays. So a single registration over a repeating one stays repeating, and a repeating one over a pending single fires once. | V2 |
| R9.5 | Unregister removes the handle's entry in that heap. A new entry makes the handle persistent; removal releases it. | V2 |
| R9.6 | Firing: while the top entry is due, remove it. A repeating entry is queued again with due = current clock + interval. There is **no catch-up**. Then `OnUpdate` or `OnUpdateGameTime` is sent to the handle, with no relay to aliases or effects. | V2 |
| R9.7 | Game-time updates do not fire while game time is passing (the condition that `IsTimePassing` reads). `WaitGameTime` has no such skip. | V2 |
| R9.8 | All registrations of a handle (updates, line of sight, sleep, tracked statistics and more) are removed on: form deletion, quest and quest-alias cleanup, active-effect removal, and unique-ID change (old handle). Unbinding a script object does **not** remove them. | V2 for the five call sites; V1 for the event names |

### R10. Events and states

| ID | Fact | Tag |
|---|---|---|
| R10.1 | A send to a handle copies the list of attached scripts, then dispatches one method call to each, in list order. | V2 |
| R10.2 | Dispatch resolves the name against the current state. A missing function or an empty script function creates no stack and no log (a host callback gets None). Else a new stack and a call message. Nothing runs inside the sender. | V2 |
| R10.3 | A broadcast send walks handles in hash order. | V2 |
| R10.4 | The name is resolved **again** when the message runs, with the state at that time. If it is then missing, the VM logs "method not found". A running frame keeps its function when the state changes. | V2 |
| R10.5 | Every root script in the shipped script archive defines `GotoState` and `GetState` as bytecode. `GotoState` calls the end-state event on itself, then writes the state, then calls the begin-state event, all in the same stack. | V2 |
| R10.6 | Child scripts carry copies of these two functions, and the type linker drops the child copies. | I |
| R10.7 | A new object starts in the automatic state of the most derived class that declares one. | V2 |
| R10.8 | Engine events can be relayed from a reference to further handles, and for an actor to each active effect. Each target gets its own stack. | V2 for the relay; I for alias targets and their order |

### R11. Object creation, properties and `OnInit`

| ID | Fact | Tag |
|---|---|---|
| R11.1 | A new object has a count of properties still to apply, and flags constructed, initialised and valid. | V2 |
| R11.2 | Creation without properties sends `OnInit` at once. Creation with properties sets the count, binds the object and finalises it. | V2 |
| R11.3 | Property application walks the supplied values in hash order. Unknown name: warning, skip. Read-only property: warning, skip. Object value of another type: try a cast. Still wrong type: warning, skip. | V2 |
| R11.4 | An auto property is written directly into its variable. No script runs. | V2 |
| R11.5 | A property with a setter gets its own "property initialise" stack that calls the setter. | V2 |
| R11.6 | Each case lowers the count, at once or when the setter stack ends. The caller can lower it by a further number (values that could not be gathered, I). At 0 the VM sends `OnInit`. | V2 |
| R11.7 | `OnInit` is resolved in the current state. If missing or empty, the object is initialised at once. Else an "initialise" stack is queued, and the object is initialised when it ends. | V2 |
| R11.8 | Events sent before that point wait (R6) and run after `OnInit`. Their order is not guaranteed to be send order. | I |
| R11.9 | Property gathering and binding are done by a host bind policy. Binding for some handles is deferred. During a game load all binding is deferred ([save and load finding](papyrus-vm-save-load-retail-facts.md)). | V2 for gathering and the load deferral; I for other deferrals |
| R11.10 | **VMAD fragments**: the bind policy reads extra fragment data for quest, topic info, scene, package and perk forms. For quests there is a version byte, and version 2 or higher adds alias script blocks. | V2 for the form types; V1 for the quest detail |
| R11.11 | How and when each fragment is invoked, ordering against stage processing, completion callbacks, and the record layout. | U |

### R12. Unbinding, reset and memory

| ID | Fact | Tag |
|---|---|---|
| R12.1 | Unbind: if a queued-unbind record exists, lower its count and continue only at 0. Remove the object from its handle (drop the handle entry if empty), set its handle to invalid, and put it on a cleanup list. Events to the handle no longer reach it. Running stacks keep references. | V2 |
| R12.2 | Cleanup acts on an unlocked object. It breaks self-references and frees the object when nothing else refers to it. An array is freed when only the VM list refers to it. | V2 |
| R12.3 | Reset of a handle: set the reset flag on each object and queue it. The reset step acts only when the object has no owner: it gathers property values again, resets variables, applies values and clears the flag. | V2 |
| R12.4 | `OnInit` runs again after a reset. | I |
| R12.5 | Which game situations unbind or reset scripts. | U |
| R12.6 | Frame memory comes from shared pages, at least the minimum page size. A frame needs `(variable slots + 4) × 16` bytes. A request succeeds under the cap, or when the over-cap flag is set, or for requests marked "ignore the limit". A stack without memory suspends and retries. | V2 for the frame size; V1 for the two cap bypasses |

### R13. Overload

| ID | Fact | Tag |
|---|---|---|
| R13.1 | After each normal core update the VM publishes counts. If **more than 100** stacks are suspended: allow memory over the cap and set overstressed. In overstressed mode the resume step ignores its time share while its 128-entry ring has entries. At 100 or fewer, both flags clear and the start time resets. | V2 |
| R13.2 | Automatic dump: the state has lasted more than 5,000 ms on the menu clock **and** the last dump is more than 60,000 ms old. A start time of 0 means "not set", so a start at clock 0 is not latched. | V2 |
| R13.3 | The last-dump time starts at the VM construction time. No dump can occur in the first 60 s. | V2 |
| R13.4 | The VM logs an info-level header. If a debug interface exists, it freezes (up to 30,000 real ms, then an error and no dump), dumps all stacks and thaws. | V2 |

### R14. Suspected retail faults

These are static findings. None was reproduced at run time.

| ID | Fault | Exact condition | Tag |
|---|---|---|---|
| R14.1 | The post-load burst loop has an inverted time test. It runs only while the elapsed time is **greater** than the budget. | Any positive `fPostLoadUpdateTimeMS` (2000 compiled, 500 shipped) does nothing. A negative, NaN or overflowing value loops without end. Zero ends or loops, depending on the timer reading. | V2, C |
| R14.2 | A repeating game-time update with interval 0 never leaves the firing loop while game time is not passing. Each turn queues another `OnUpdateGameTime` call. | `t` below 0.024 hours (single precision), `t` not above 0, NaN, or a huge value that truncates to 0. Also a **single** registration with such `t` on a handle that already has a repeating entry. No native wrapper clamps `t`. | V2, C |
| R14.3 | `fExtraTaskletBudgetMS` is passed to the extra stack runner, which ignores it and runs every queued stack once. | Always. | V2 |

## Interpretation and alternatives

- Consequences of R5 are inferred, with high confidence. They are listed under R5.
- Order between stacks in an unpaused frame is inferred to be not deterministic (R4.5).
- The second main-loop pause flag (R8.5) is read as belonging to menus that freeze the rendered frame. That meaning is inferred.
- R14 states what the code does. This finding does not say whether the behaviour is intended.

## Reproduction and sanitized evidence

Addresses are RVAs for image base `0x140000000`. Code and data addresses use the same form. Role labels in this file are `GUESS`. Tool paths are local placeholders: `<pinned-image>` is the operator's own executable. To repeat a row, verify the image SHA-256 of `<pinned-image>`, take the function bounds from its unwind table, and read the cited ranges with any x64 disassembler. No binary bytes, disassembly or decompiler text is stored here.

### Synthetic test cases

Every input is synthetic. No expected result was observed at run time. "Error" and "warning" mean a log record of that severity. The re-check audited R1, R4 to R10, R12 to R21 and R27 to R33 and confirmed all 25. The other rows were not part of the re-check.

| # | Setup | Expected |
|---|---|---|
| R1 | One stack: 250 instructions without calls, then end | dispatches of 100, 100 and the rest; then one message step to finish |
| R2 | A script calls a synthetic global native without the inline flag 3 times | at least 3 core updates from the first call to the last result |
| R3 | A script calls a synthetic **non-latent** inline native 3 times | all in one dispatch |
| R4 | Two events to one object; the handler does arithmetic only; no budget limit | update 1: first starts, second suspends. Update 2: first return processed, then second starts |
| R5 | A stack on `A` runs a long function on `B`; an event for `A` arrives | the handler runs on `A` while the stack is in `B` |
| R6 | As R5, then `B` calls back into `A` while the handler holds `A` | the first stack waits and retries each update |
| R7 | A function on `A` calls another function on `A`; an event for `A` arrives | the event waits |
| R8 | A function on `A` calls a synthetic global function; an event for `A` arrives | the event can run during the global call |
| R9 | A latent member native on `A`; an event for `A` while waiting | the event runs; completion waits if `A` is busy |
| R10 | A latent native reports "not started" | error; None result; stack continues |
| R11 | Completion with an unknown stack ID | error; no other effect |
| R12 | `Wait(0)`, `Wait(-1)`, `Wait(NaN)` | completes inside the native; the script resumes after the message step |
| R13 | `Wait(1.0)` and `WaitMenuMode(1.0)`; then a pausing menu for 2 s, with at least 7 paused updates | only `WaitMenuMode` completes |
| R14 | One update with a 10,000 ms timer step, not paused | game and menu clocks advance by 166 |
| R15 | The timer goes backwards | warning; delta 0 |
| R16 | `Wait(100000)` | due after 86,400,000 ms |
| R17 | `RegisterForUpdate(0.001)` | interval 33 ms |
| R18 | `RegisterForUpdate(1)`, then `RegisterForSingleUpdate(2)` on the same handle | one entry, interval 2,000 ms, still repeating |
| R19 | Repeating 100 ms update, frames of 60 ms | fires every 120 ms |
| R20 | `RegisterForSingleUpdateGameTime(0)` | interval 0; fires once at the next update while time is not passing |
| R21 | A game-time update and a `WaitGameTime` both due while time is passing | the wait completes; the update waits until time stops passing |
| R22 | Send an event with no handler, or an empty handler | no stack |
| R23 | Handler only in the empty state; object in state S | the empty-state handler runs |
| R24 | The state changes after send and before the message step | the new state's handler runs |
| R25 | `GotoState` | end event in the old state, state change, begin event in the new state, one stack |
| R26 | Object with an auto property, a setter property and `OnInit`; an event arrives first | auto value present; setter ends; `OnInit` ends; then the event |
| R27 | `OnInit` calls a **constructed**, not initialised object | the call proceeds. A not constructed object makes it wait |
| R28 | 101 suspended stacks, then 100 | overstressed, then not |
| R29 | Overload from menu clock 1 or later, lasting 5,001 ms, with menu clock at least last-dump time + 60,001; debug interface present | exactly one dump |
| R30 | A return into an object that another stack holds | from the update thread: suspends at once, value kept, retried. From a running stack: queues a return message first, then suspends on the next message step if still held |
| R31 | Post-load burst with a positive budget | retail runs 0 burst updates. With a negative or NaN budget the loop does not end |
| R32 | `RegisterForUpdateGameTime(0.02)`; or `RegisterForUpdateGameTime(1.0)` then `RegisterForSingleUpdateGameTime(0.02)`; time not passing | retail never leaves the update |
| R33 | Waiting caller holds `A` and calls into a not initialised object | the caller keeps the lock on `A` while it waits |

### Evidence addresses

"A" is the author run, "N" the first Gemini 4 Neon review, "F" the finalizer run. The re-check run is listed in the second table.

| Claim | Evidence | Read by |
|---|---|---|
| R1 table | settings `0x20bca50..0x20bcad0`, host ctor `0x9d5760` | A N |
| R1.2 | published compiled-ini-defaults finding | A |
| R1.3 | memory keys `0x9d5dbe`; INI load `0x651315` -> `0x652ab0`; startup construction on `VMInitThread` `0x6641f0`, created at `0x653ba1` in `0x653b40`, called at `0x651322`; reset-path construction `0x65bca4` | N; thread path F |
| R2 order | `0x9d7450..0x9d8358`, `0x9f1940`, `0x9ba4a0` | A N; steps 5, 7 N |
| R2 core | `0x14b0220`, `0x14bb2c0`, `0x14bb630`, `0x14bb8b0`, `0x14bbf00`, `0x14bc120`; zero budget `0x14bc074`, `0x14bc29e` | A N (R2.1 F) |
| R3.1 | job `0x6e57d0` (table entry `0x20b4e70`), `0x14bb1c0` | A N F |
| R3.2 | `0x658939..0x65895f`, `0x658aed`, `0x60eaf0`, `0x658d72..0x658dc9`; flag `0x3230521`, writers `0x3752b6`, `0x6276bb`, `0x654306`, `0x65e175`, `0x65e337`, `0x742ee9`, `0x959119`, `0x959169`; clear `0x9a647b` | A N F |
| R3.3-R3.6 | `0x14ce710..0x14cf1e2` | A N |
| R4 | `0x14afaeb`, `0x14b98f0`, `0x14b9b10`, `0x14bd970`, `0x14afc16`, `0x14bbb89..0x14bbbf4` (swap F), `0x14bc9d0`, `0x14bbed0`, `0x14b9dc0`, `0x14bcb20` | A N |
| R5 | `0x148f350..0x148f3f0`, `0x14ba5d2..0x14ba9b8`, `0x14bae50`; gate before transfer `0x14ba525..0x14ba57c` | A N (R5.9 N F) |
| R6 | `0x14ba380`, `0x14ba4c1..0x14ba540`, `0x14bae50`, `0x14ce766`, `0x14b9b10`, inline-callable slots `0x14e56e0`, `0x14d6d90`, `0x14d7170` | A N F (gate) |
| R6.4 | `0x14bb12f`, `0x14bad31`, `0x14bb799` | N |
| R7 flags and list | `0x14a9c10`, flag bytes `+0x41`, `+0x42`, ctor `0x14aa0f0`, setter slot `+0xd0` | A N |
| R7.4-R7.8 | `0x14b9ee0`, `0x14a9cdb..0x14a9dea`, `0x14b4840` (`0x14b494f`) | A N; R7.8 N |
| R7.10 | `0x9e7df0`, `0x9d8440`, `0x9d8520` | A N |
| R8.1-R8.7 | `0x9d752f..0x9d75d6`, game clock `+0x6a0`, menu clock `+0x6a4`, calendar `+0x6a8`; flags `0x32303b3` (`0x658948`), `0x32303b2`; init `0x9d6250..0x9d6272` | A N F |
| R8.8-R8.12 | `0x9d8e40`, `0x9d8fb0`, `0x9d9120`, `0x9f1c30`, `0x9f1520` | A N (R8.8, R8.9 F; heap order A N) |
| R9.1-R9.7 | `0x9d92a0`, `0x9d96a0` (`0x9d96c5`, existing entry `0x9d979b`), firing `0x9d7cc3..0x9d81a0`, time passing `0x741350` | A N F |
| R9.8 | `0x9da9f0`; callers `0x9c6a82`, `0x9c6ad0`, `0x9db336`, `0x9dc973`, `0x9e05d5` | N F (callers) |
| R10 | `0x14b3800`, `0x14b40e0`, `0x14e5420`, `0x14b3b50`, `0x14b9750`, `0x14e0a70`, `0x148f420`, `0x9dd6e0`, `0x9e3580` | A N |
| R11 | `0x148f060`, `0x14b1cc0`, `0x14b5e10`, `0x14b5fc0..0x14b67e8`, `0x14bd180`, `0x9bd300`, `0x9bd220`, `0x9dcf60`, `0x9bbec0`, `0x9bc830`, VMAD dispatch `0x9bcf60..0x9bd177`, `0x9b2b40` | A N |
| R12 | `0x14b5a10`, `0x14bc380`, `0x148f770`, `0x14b2a80`, `0x14bb2c0`, `0x14a3bc0`, `0x14a3c20`, `0x149e660` (`0x149e6b8`), `0x14a0620` (`0x14a0697`) | A N (frame size N F) |
| R13 | `0x9e0ca0` (`0x9e0d05..0x9e0d2c`, header `0x9e0d76`, interface `0x9e0d85`), menu clock reader `0x9e3770`, `0x9d6250` | A N F |
| R14.1 | `0x9e0c70`, `0x9d8600` (`0x9d8640`, `0x9d889f`) | A N F |
| R14.2 | `0x9d96a0`, `0x9d7f28..0x9d819b`; wrappers `0x9fbed0`, `0x9fc030`, `0xa13bd0`, `0xa13d30`, `0xa37a30`, `0xa37b90` | A N F; wrappers N |
| R14.3 | `0x9d8410`, `0x14b0890` | A N F |

| Claim | Re-check verdict | Re-check evidence (RVAs) |
|---|---|---|
| R1 defaults, R1.3 | confirmed | `0x20bca10..0x20bcad0`, `0x651315`, `0x652ab0`, `0x651322`, `0x6641f0` |
| R2, R2.1 | confirmed | `0x9d748d..0x9d74a2`, `0x9d7610..0x9d81a0`, `0x9d8307..0x9d8334`, `0x14b0259..0x14b0350`, `0x14bc074`, `0x14bc29e` |
| R3.1, R3.2 | confirmed | `0x6e57d0`, `0x14bb1c0`, `0x658939..0x65895f`, `0x658aed`, `0x658d94`, `0x9d8410`, `0x14b0890` |
| R3.3 to R3.6 | confirmed | `0x14cf111..0x14cf118` |
| R4, R4.1 | confirmed | `0x14afaeb`, `0x14bd970`, `0x14bbbc3..0x14bbbf4`, `0x14bc9d0` |
| R5.1 to R5.3 | confirmed | `0x148f350`, `0x148f380`, `0x148f3c0` |
| R5.4 to R5.8 | confirmed | `0x14ba5d2..0x14ba645`, `0x14bafbc..0x14bb00a` |
| R5.9, R6 steps 4 and 4b | confirmed | `0x14ba525..0x14ba57c`, `0x14baf6c..0x14baf81` |
| R6.3, R6.4 | confirmed | `0x14ce766`, `0x14b9b10`, `0x14bad31`, `0x14bb12f`, `0x14bb799` |
| R7.4 to R7.8 | confirmed | `0x14b9ee0`, `0x14ba042`, `0x14a9d16..0x14a9de4`, `0x14b4840`, `0x14b494f..0x14b4964` |
| R8.1 to R8.12 | confirmed | `0x9d752f..0x9d75d6`, `0x9d8e40`, `0x9d8fb0`, `0x9d9120`, `0x9f1d32`, `0x9f15c4..0x9f15d9` |
| R9.1 to R9.7 | confirmed | `0x9d92a0`, `0x9d96a0`, `0x9d96c5`, `0x9d979b`, `0x9d7f62`, `0x741350` |
| R13.1 to R13.4 | confirmed | `0x9e0ca0`, `0x9e0e4d`, `0x14bbd48` |
| R14.1 | confirmed | `0x9e0c70`, `0x9d8600`, `0x9d8617..0x9d8643`, `0x9d8890..0x9d88a7`, `0x20bca88`, `0x20ccad4` |
| R14.2 | confirmed | `0x9d96a0`, `0x9d96c5`, `0x9d979b`, `0x9d7f28..0x9d819b`, `0x9fbed0`, `0x9fc030`, `0xa13bd0`, `0xa13d30`, `0xa37a30`, `0xa37b90` |
| R14.3 | confirmed | `0x9d8410`, `0x9d8424`, `0x9d842f`, `0x20bca70`, `0x14b0890` |

## Negative results and limitations

- Static only. Effective INI values on a player's machine are unknown (R1.4).
- Not mapped: the order of the VM job against other frame jobs and the job thread count (R3.7); the frame positions of the work-item queues (R7.10); VMAD fragment invocation, ordering, completion callbacks and record layout (R11.11); the situations that unbind or reset scripts (R12.5); the reset of the clocks on a new game.
- Line-of-sight, sleep, statistics, animation and inventory-filter registrations and their filters were not decoded. Engine event relay targets and their order are inferred or unverified.
- The inline-native list in R7 is complete only for the registration search that was used. The latent-native list is partial.
- The re-check did not cover R1.1, R1.2, R1.4, R2 steps 5 and 7, R7.1 to R7.3, R7.9, R7.10, R9.8, R10 to R12, or the individual writers named in R3.2. It did not read the shipped INI value 500.
- The three suspected faults in R14 and the item in R6.4 need a capture.
- Confidence: high for the frame update, slices, locks, latent calls, waits, update timers and the static reading of R14. Medium for paused-frame paths, object initialisation, engine events and unbinding. Low for VMAD fragments.

## Reviewer and outcome

- First review (Gemini 4 Neon, fresh context): 38 claims checked, 29 confirmed, 8 corrected, 1 unverified. Verdict "approve with corrections".
- Finalizer (Claude Sonnet 5.5, fresh run, not an author or reviewer): applied the corrections and re-read the claims it judged most important. It extended the reviewer's chain for R1.3 with the startup worker thread.
- Re-check: A later fresh Gemini 4 Neon run re-checked the design-changing rows of all three files and their test cases: 43 of 47 claims confirmed and 4 corrected, 48 of 49 audited test cases confirmed and 1 corrected. In this file it confirmed the R1 defaults and R1.3, R2 and R2.1, R3.1 to R3.6, R4, R5, R6 steps 4 and 4b, R6.3, R6.4, R7.4 to R7.8, R8, R9.1 to R9.7, R13 and R14. It corrected nothing here.

Outcome: published with `Transfer status: UNREVIEWED`. The publisher applied the re-check corrections and assembled this file. It measured the image hash but did not re-read the binary. The finalizer and the publisher use the same model as the author. No maintainer decision is recorded.
