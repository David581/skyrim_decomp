Transfer status: UNREVIEWED

# Finding: Papyrus VM interpreter retail facts (opcodes, values, casts, strings, arrays, comparisons, calls, errors, log)

## Answer

Static only. The VM has 36 opcodes. Each variable slot stores one runtime type. A cast converts to the destination slot's current runtime type, and a failed cast to a non-object leaves the slot raw None. Int arithmetic wraps. Int ordering uses the wrapped difference. Float equality has a 1e-4 tolerance, and NaN compares equal. Arrays are shared by reference and compare by content. No logged interpreter error aborts a whole stack. Minimum Int divided by -1 has no guard.

| Item | Evidence record |
|---|---|
| Status | OBSERVED for static claims. Inferred and unverified claims are tagged. Static only: no game run, debugger, capture or save file. Nothing was reconstructed, compiled or matched. |
| Author / human operator | A Claude Sonnet 5.5 research run (`claude-sonnet-5-5`) for the project operator. |
| AI assistance / model | Author: Claude Sonnet 5.5 (`claude-sonnet-5-5`), one of three separate author runs. Reviewer: Gemini 4 Neon, one of three separate review runs. Finalizer: a fresh Claude Sonnet 5.5 run. Re-checker: a fresh Gemini 4 Neon run. Publisher: a fresh Claude Sonnet 5.5 run. |
| Date (UTC) | 2026-12-02 to 2026-12-03 |
| Target build id / image SHA-256 | `sse-steam-1-7-104`, retail 1.7.104. Image SHA-256 `846efccf0c1374d71f892907f46549560f2fcb0a75cb87a3eed438baa0f1402f`, measured and equal to the pin in [builds/target.json](../builds/target.json). |
| Function RVA / size | Principal RVAs are in the evidence tables below. Sizes were not recorded. |
| Source exposure | Mixed. Pinned native binary analysis (disassembly kept private), run-time type information, shipped INI `[Papyrus]` keys, committed public name tables and community headers as leads. The author run also read private downstream research notes and a downstream script-runtime prototype source file, as leads only; no statement rests on them. No script source and no script archive string is reproduced. Quoted diagnostic texts are executable log messages that a player sees in the Papyrus log. |
| Sources and immutable revisions / licenses | The operator's own pinned executable. Committed names `CRASHLOGGER_PDB(59818@2026.10.24)` as leads. CommonLibSSE-NG `b93280e832f2` (MIT) as layout, enum and name leads. Published [native registrations finding](papyrus-native-registrations.md). |
| Name provenance | Opcode names are COMMUNITY. Class names are EXE_RTTI. `.pex` and INI key names are OBSERVED. Function role labels are GUESS. A name is not evidence of behaviour. |
| Confidence | high for most rows (see the tags); medium for non-ASCII and locale behaviour. |
| Intended recipient | The project maintainer, for boundary review under [docs/clean-room.md](../docs/clean-room.md). No transfer decision is made. This file is not a clean-room certification. |

## Question and method

What does retail do for each `.pex` opcode, cast, comparison, array and string operation, call, error and log record?

Method: static reading of the pinned image (private native listing, unwind ranges, run-time type information, constants and the import table). The author run also compared with the shipped INI `[Papyrus]` keys. No game run.

## Observations

Evidence tags used in the tables:

| Tag | Meaning |
|---|---|
| V2 | Two independent static runs read the binary and agree on the claim as written. It is not a run-time confirmation. |
| V1 | One static run only. |
| I | Inferred from static evidence. |
| U | Unverified. Not read, or the meaning was not shown. |
| C | Needs a run-time capture or a retail save file to confirm. |

### I1. Dispatch

| ID | Fact | Tag |
|---|---|---|
| I1.1 | The VM has 36 opcodes, numbered 0 to 35. The opcode field is 6 bits wide. | V2 |
| I1.2 | An opcode above 35 logs an error. It ends the current function frame with the return value None. It does not run the next instruction. The stack ends only if that frame was its only frame. Outer frames continue. | V2 |
| I1.3 | The end of the instruction stream returns None. | V2 |
| I1.4 | One dispatch runs at most 100 instructions. See R3 in the [runtime finding](papyrus-vm-runtime-retail-facts.md). | V2 |
| I1.5 | Jump offsets in `.pex` are relative to the jump instruction. The VM runs a repacked stream with absolute targets. The repacker was not read in full. | I |

### I2. Opcodes

Operands are in `.pex` order. `d` is the destination. "Type error" means: log an error, do not write `d`, continue with the next instruction.

| Op | Name and operands | Behaviour | Tag |
|---:|---|---|---|
| 0 | nop | No effect. | V2 |
| 1 | iadd d a b | Both operands must be exactly Int. Wrapping 32-bit add. Else type error. | V2 |
| 2 | fadd d a b | Both exactly Float. IEEE single. | V2 |
| 3 | isub d a b | Int, wrapping. | V2 |
| 4 | fsub d a b | Float. | V2 |
| 5 | imul d a b | Int, low 32 bits. | V2 |
| 6 | fmul d a b | Float. | V2 |
| 7 | idiv d a b | Int, truncates toward zero. Divisor 0: "divide by zero" error, no write. | V2 |
| 8 | fdiv d a b | Float. It divides only if `abs(b) >= 1e-4` (single precision). A smaller divisor or a NaN divisor gives "divide by zero", no write. | V2 |
| 9 | imod d a b | Int remainder with the sign of `a`. Divisor 0 as in idiv. | V2 |
| 10 | not d a | `d` receives the negation of the Bool conversion of `a`, for any type of `a`. | V2 |
| 11 | ineg d a | Int, wrapping negate. The minimum Int stays the minimum Int. | V2 |
| 12 | fneg d a | Float, flips the sign bit. | V2 |
| 13 | assign d a | Assignment rules I3, tolerant form. If `a` cannot be read, the VM assigns the None literal to `d`. | V2 |
| 14 | cast d a | Converts `a` to the **current runtime type** of `d` (I4). If `a` cannot be read, the VM assigns the None literal to `d` and does not cast. | V2 |
| 15 | cmp_eq d a b | I7. | V2 |
| 16 to 19 | cmp_lt, cmp_le, cmp_gt, cmp_ge | I7. | V2 |
| 20 | jmp offset | Jump. | V2 |
| 21 | jmpt condition offset | Jump if the Bool conversion is True. Fall through if the condition cannot be read. | V2 |
| 22 | jmpf condition offset | Jump if the Bool conversion is False. Fall through if the condition cannot be read. | V2 |
| 23 | callmethod name object d args | I8. | V2 |
| 24 | callparent name d args | I8. | V2 |
| 25 | callstatic type name d args | I8. | V2 |
| 26 | return v | Returns a copy of `v` without conversion. An unreadable `v` returns None. | V2 |
| 27 | strcat d a b | Both exactly String. The result is interned (I5). Else error, no write. | V2 |
| 28 | propget name object d | Calls the getter. Writes `d` as a call return does. | V2 |
| 29 | propset name object value | Calls the setter with one argument. It has no destination operand. | V2 |
| 30 | array_create d size | I6. | V2 |
| 31 | array_length d array | I6. | V2 |
| 32 | array_getelement d array index | I6. | V2 |
| 33 | array_setelement array index value | I6. | V2 |
| 34 | array_findelement array d value start | I6. | V2 |
| 35 | array_rfindelement array d value start | I6. | V2 |

### I3. Values, operands and assignment

| ID | Fact | Tag |
|---|---|---|
| I3.1 | A value is a runtime type plus a payload. Raw type codes: 0 None literal, 1 object, 2 String, 3 Int, 4 Float, 5 Bool, 11 to 15 arrays of object, String, Int, Float, Bool. An object value carries its declared class. Types compare as the whole type, so two object classes are different types. | V2 |
| I3.2 | Each variable slot stores **one** runtime type with its value. There is no separate declared type that later operations consult. | V2 |
| I3.3 | Member index 0 is `self`. Index 1 is the object's current state name. Index 2 and higher are member variables. | V2 |
| I3.4 | An identifier that did not link logs an error. Arithmetic, compare, `not`, jumps, `strcat` and array operations then have no effect. `assign` and `cast` assign None to `d`. `return` returns None. A call or property operation is aborted and returns None. | V2 |
| I3.5 | Writing `self` logs an error and does nothing. Writing the state slot with a String sets the state name directly. Another type logs an error. A frame without `self` (static function) cannot read or write state. A cast into the state slot casts to String. | V2 |
| I3.6 | Locals start with their declared type and a zero payload: 0, 0.0, False, None object, None array, empty String. | V2 |
| I3.7 | Same type: copy. Objects and arrays copy a reference. | V2 |
| I3.8 | None literal into an object or array slot: the slot becomes None, without a message. | V2 |
| I3.9 | None literal into another type: warning, and the slot gets its type default (0, "", 0.0, False). | V2 |
| I3.10 | Other mismatch from `assign`: warning, and the slot gets its type default. | V2 |
| I3.11 | Other mismatch from any other writer (arithmetic, compare, call return, array operations): error, and the slot is unchanged. | V2 |
| I3.12 | Assignment never converts a subclass to a superclass. An upcast needs `cast`. | V2 |
| I3.13 | A slot whose runtime type is the raw None type has no default. A mismatched `assign` leaves it raw None. | V2 |

### I4. Casts

The target is the destination slot's current runtime type. The converted value replaces the slot's type and payload, also when the cast fails. Same type is a copy.

| From \ To | Bool | Int | Float | String | Object `T` | Array |
|---|---|---|---|---|---|---|
| None literal | False | error, slot becomes raw None | error, raw None | "None" | typed None of `T` | error, raw None |
| Bool | copy | 0 or 1 | 0.0 or 1.0 | "True" or "False" | error, typed None | error, raw None |
| Int | `a != 0` | copy | converted to single | decimal (`%d`) | error, typed None | error, raw None |
| Float | `abs(x) >= 1e-4`; NaN is False | truncates toward zero; NaN or out of range gives the minimum Int | copy | C `%f` (six decimals) | error, typed None | error, raw None |
| String | not empty ("False" and "0" are True) | C `strtol`, base 10, saturating; no digits gives 0 | C `strtod`, then narrowed to single | copy | error, typed None | error, raw None |
| Object | not None | error, raw None | error, raw None | `[Script <description>]`; None gives "None" | I4.4 | error, raw None |
| Array | not None and length above 0 | error, raw None | error, raw None | `[e0, e1, ...]`; None array gives `[]` | error, typed None | same element type only, else error |

| ID | Fact | Tag |
|---|---|---|
| I4.1 | The table above. | V2 |
| I4.2 | "Raw None" means the slot's type is now the None type. A later typed operation on it fails its type check. A later `cast` into it logs nothing and leaves it raw None. | V2 |
| I4.3 | Every conversion to String from a non-String type formats into a 1024-byte buffer. String to String is not cut. | V2 |
| I4.4 | Object to object `T`: None gives typed None. If `T` is the script class or an ancestor, the result is the same instance typed `T`. Else, if the object's host handle is not empty: the VM looks for another script instance on the same handle that satisfies `T`. Failing that, if the host object is of the native type of `T`, the VM creates and binds a new `T` instance (this also starts its `OnInit`). Otherwise typed None of `T`, with **no** log. | V2 |
| I4.5 | Object to String uses `[<script class> <<handle description>>]` inside the brackets. A form handle is described as editor ID (often empty) and the form ID in hex in parentheses. Aliases, active effects, inventory items and topic infos have their own descriptions. An empty handle is "None". | V2 |
| I4.6 | Array to String joins with ", ". String elements are double-quoted. Output that does not fit 1024 bytes ends with `...]`. | V2 |
| I4.7 | The C locale is assumed for `%f`, `strtod` and case-insensitive compare. The executable does not import `setlocale`. Other modules were not searched. | I |
| I4.8 | Spelling of NaN and infinity from `%f`. | U, C |

### I5. Strings

| ID | Fact | Tag |
|---|---|---|
| I5.1 | Strings live in an engine-wide pool that matches without ASCII case. A new string that differs only in case from a live entry reuses the entry, so it reads back with the older spelling. This includes `strcat` and cast results. | V2 |
| I5.2 | An entry is freed when its reference count reaches 0. A later string can then set a new spelling. An entry whose count saturates (32,767) is never freed. | V2 |
| I5.3 | `==`, ordering and array find use C `_stricmp`. It folds ASCII to lower case, so `"_" < "A"` is True. | V2 |
| I5.4 | `strcat` checks only for 64-bit length overflow. One length query masks the length to 24 bits, so lengths above 16,777,215 wrap. | V2 |

### I6. Arrays

| ID | Fact | Tag |
|---|---|---|
| I6.1 | `array_create`: the size must be exactly Int, and from 1 to 128. Any other value logs an error and writes nothing. Elements start as zero values of the element type. | V2 |
| I6.2 | Arrays are shared by reference. | V2 |
| I6.3 | `array_length` of a None array is 0 without a message. A non-array operand logs and writes nothing. | V2 |
| I6.4 | `array_getelement`: the index must be Int. A None array or an index outside `0..length-1` logs an error and leaves `d` unchanged. A good read writes `d` through the **cast** rules. | V2 |
| I6.5 | `array_setelement`: same index checks. The value goes in through the strict assignment rules against the element type. | V2 |
| I6.6 | Find: `start` must be Int, the operand must be an array variable, and a value that is not None must have exactly the element type. These errors write nothing. | V2 |
| I6.7 | Find on a None array: result -1, no message. | V2 |
| I6.8 | Reverse find with `start` -1 starts at the last element. Else `start` below 0 or not below the length logs an error and gives -1. This includes any find on an empty array that is not None. `array_create` cannot make one. | V2 |
| I6.9 | Forward find scans up and reverse find scans down. The first hit wins. Equality is I7 equality. | V2 |
| I6.10 | A None literal needle matches None elements. On a non-object array in hand-made bytecode it can also match Int 0, Float within 1e-4 of 0 or NaN, Bool False, or the empty String. | V1 |
| I6.11 | No registered native takes or returns an array. Whether another path can create an array longer than 128 is not known. | U |

### I7. Comparisons

Type gate:

| ID | Operands | Result | Tag |
|---|---|---|---|
| I7.1 | Same type | Typed compare below. The four ordering opcodes reject arrays, Bool and objects with an error and no write. | V2 |
| I7.2 | Different types, one is the None literal | `==` is True only if both operands are None: None literal, None object or None array. An empty array that is not None is **not** None here. The ordering opcodes give False. No message. | V2 |
| I7.3 | Different types, no None literal | Error, no write. This includes two object variables of different declared classes. | V2 |
| I7.4 | Both None literals | `<=` and `>=` are True. `<` and `>` are False. No error. | V2 |

The typed compare yields a signed number `c`. `==` is `c == 0`, `<` is `c < 0`, and so on.

| ID | Type | `c` | Tag |
|---|---|---|---|
| I7.5 | Int | The **wrapped** 32-bit difference `a - b`, read as signed. | V2 |
| I7.6 | Float | `d = a - b`. If `abs(d) > 1e-4`, the sign of `d`. Else 0. A NaN difference gives 0. | V2 |
| I7.7 | String | `_stricmp`. | V2 |
| I7.8 | Bool | 0 if equal, else -1. | V2 |
| I7.9 | Object | Same instance: 0. Exactly one None: -1. Else 0 if both are on the same non-empty handle (also as different script classes), else -1. | V2 |
| I7.10 | Array | Compares **contents**. Different lengths: -1. None array equals empty array. None against a non-empty array: -1. Else element by element. | V2 |

Consequences: `2147483647 < -2147483648` is True. NaN `== 5.0`, `<= 5.0` and `>= 5.0` are True, and `< 5.0` is False. Infinity equals infinity. `1.0 == 1.00005` is True.

### I8. Calls, returns, properties and None

| ID | Fact | Tag |
|---|---|---|
| I8.1 | If the call information cannot be built (unreadable argument or unknown static script), the VM logs an error and returns None. | V2 |
| I8.2 | A method call, property get or property set on None logs an error and skips the call. Calls and `propget` deliver None to `d`. That follows I3 strict rules, so a non-object, non-array `d` gets a warning and its default. `propset` has no destination and gives only the one error. | V2 |
| I8.3 | `callparent` uses `self`. Lookup starts at the parent of the class that owns the running function. | V2 |
| I8.4 | Method lookup: first the whole class chain in the object's **current state**. Only if nothing is found, the whole chain again in the empty state. Not found: error, None result. | V2 |
| I8.5 | Static lookup searches only the named script, not its ancestors. | V2 |
| I8.6 | Property lookup walks the class chain. A missing property or a missing accessor logs an error and returns None. | V2 |
| I8.7 | The argument count must equal the parameter count. Each argument type must equal the parameter type. Else error and no call. | V2 |
| I8.8 | A None literal argument is allowed. An object parameter gets a typed None. Any other parameter, arrays included, gets a warning and **stays raw None** inside the callee. | V2 |
| I8.9 | The callee value is returned raw. The caller writes it to `d` with the strict rules. A None result into an object or array is silent. Into Int, Float, Bool or String it warns and stores the default. | V2 |
| I8.10 | A call on an object whose script type did not link logs "invalid object" and aborts the call. | V2 |
| I8.11 | What a native function receives for None parameters. | U |
| I8.12 | Recursion limit. Frame memory is in R12 of the [runtime finding](papyrus-vm-runtime-retail-facts.md). | U |

### I9. Errors

No logged interpreter error aborts a whole stack. Execution continues with the next instruction. Two exceptions exist: an unknown opcode (I1.2) ends the current frame, and the division in I9.2 is unguarded.

| ID | Situation | Severity | Effect on the destination | Tag |
|---|---|---|---|---|
| I9.1 | Arithmetic or `strcat` type error, divide by zero | error | unchanged | V2 |
| I9.2 | Minimum Int divided by -1, or its remainder by -1 | none | There is no guard. The processor divide faults. The expected result is a game crash. | V2 for the missing guard; I, C for the crash |
| I9.3 | Compare of unlike types; ordering on Bool, object or array | error | unchanged | V2 |
| I9.4 | Failed cast to a non-object | error | raw None | V2 |
| I9.5 | Failed cast of a non-object to an object | error | typed None | V2 |
| I9.6 | Object downcast that fails | none | typed None | V2 |
| I9.7 | Array create, get or set error | error | unchanged | V2 |
| I9.8 | Find type error | error | unchanged | V2 |
| I9.9 | Find start out of range | error | -1 | V2 |
| I9.10 | Call or property on None, not found, bad arguments | error | None result, then I8.9 | V2 |
| I9.11 | None into a non-object slot | warning | type default | V2 |
| I9.12 | `assign` with mismatched types | warning | type default | V2 |

### I10. Error log and stack dumps

| ID | Fact | Tag |
|---|---|---|
| I10.1 | Severities: 0 info, 1 warning, 2 error, 3 fatal. A record is `<severity>: <message>`, a `stack:` line, then one line per frame. A long trace is cut with a truncation marker. | V2 |
| I10.2 | A frame line is `[<handle description>].<Script>.<Function>() - "<source file>" Line <n>`, with placeholders for unknown parts. | V2 |
| I10.3 | The Papyrus log file is written only if `bEnableLogging` in `[Papyrus]` is not 0. The compiled default and the shipped INI files that set it use 0. In-process log listeners receive every message regardless. | V2 |
| I10.4 | No startup code overrides `bEnableLogging`. The log opens on the first message, under `Logs/Script`, with the name `Papyrus`. | V2 for the missing override; V1 for the open time, folder and name |
| I10.5 | Per-thread counters count severities 1 to 3. There is no rate limit and no de-duplication. | V2 |
| I10.6 | A stack dump prints the stack number, frame and page counts, state and freeze state, stack type, return register, whether a callback exists, then the trace. | V2 |
| I10.7 | Automatic dump: see R13 in the [runtime finding](papyrus-vm-runtime-retail-facts.md). | V2 |

## Interpretation and alternatives

- Int ordering through the wrapped difference differs from mathematical order only for operands more than 2^31 - 1 apart. The reading rests on the compare code, not on a run.
- The crash on minimum Int divided by -1 is inferred from the missing guard and processor behaviour. It was not observed.
- The C locale for `%f`, `strtod` and case-insensitive compare is inferred from the missing `setlocale` import in the executable. Another module could change it.

## Reproduction and sanitized evidence

Addresses are RVAs for image base `0x140000000`. Code and data addresses use the same form. Role labels in this file are `GUESS`. Tool paths are local placeholders: `<pinned-image>` is the operator's own executable. To repeat a row, verify the image SHA-256 of `<pinned-image>`, take the function bounds from its unwind table, and read the cited ranges with any x64 disassembler. No binary bytes, disassembly or decompiler text is stored here.

### Synthetic test cases

Every input is synthetic. No expected result was observed at run time. "Error" and "warning" mean a log record of that severity. The re-check audited I11 to I15, I33, I34 and I39 and confirmed all eight. The other rows were not part of the re-check.

| # | Input | Expected |
|---|---|---|
| I1 | `iadd 2147483647, 1` | -2147483648 |
| I2 | `idiv -7, 2` and `imod -7, 2` | -3 and -1 |
| I3 | `d = 9; idiv d 1 0` | error; `d` stays 9 |
| I4 | `d = 9.0; fdiv d 1.0 0.00005` | error; `d` stays 9.0 |
| I5 | `fdiv d 1.0 0.001` | about 1000.0 |
| I6 | `fdiv d 1.0 NaN` | error; unchanged |
| I7 | `cmp_lt d 2147483647 -2147483648` | True |
| I8 | `cmp_gt d -2147483648 1` | True |
| I9 | `cmp_eq d 1.0 1.00005` and `cmp_lt d 1.0 1.00005` | True and False |
| I10 | `cmp_eq d NaN 5.0`; `cmp_lt d NaN 5.0`; `cmp_ge d NaN 5.0` | True; False; True |
| I11 | `cast` to Bool of `0.00005`, `0.001`, `"False"` | False; True; True |
| I12 | `cast` to Int of `-3.9`, `NaN`, `3e9` | -3; -2147483648; -2147483648 |
| I13 | `cast` to Int of `" -12abc"`, `"0x1A"`, `"99999999999"` | -12; 0; 2147483647 |
| I14 | `cast` to String of `1.5`, `True`, None literal | "1.500000"; "True"; "None" |
| I15 | `d:Int = 4; cast d <None literal>; iadd e d 1` | cast error; `d` is raw None; `iadd` error; `e` unchanged |
| I16 | `cmp_eq d "abc" "ABC"`; `cmp_lt d "_" "A"` | True; True |
| I17 | While a string "Hello" stays referenced: `strcat d "HEL" "LO"` | `d` compares equal to "hello"; it reads back as "Hello". No spelling is claimed after all references are gone. |
| I18 | `array_create a 0`; `array_create a 129`; `array_create a 128` | error; error; length 128 |
| I19 | `d = 7; array_getelement d a 5` on length 3 | error; `d` stays 7 |
| I20 | `array_length d <None array>` | 0, no message |
| I21 | `array_findelement a d 5 0` on an empty array that is **not** None (created by the engine or loaded from a save) | start error; `d = -1` |
| I22 | `array_rfindelement a d x -1`, `x` at indices 0 and 2 of 3 | 2 |
| I23 | `array_findelement a d 5 3` on length 3 | start error; `d = -1` |
| I24 | Two Int arrays `[1,2]` built separately; `cmp_eq` | True |
| I25 | None Int array against a created array `[0]`; `cmp_eq` | False |
| I26 | `x:Int = 8; callmethod f None x` | call-on-None error, then warning; `x = 0` |
| I27 | `o:Obj = self; callmethod f None o` | one error; `o` is None |
| I28 | Call `g(Int p)` with a None literal; inside `iadd r p 1` | warning at the call; add error inside; `r` unchanged |
| I29 | Child in state S; parent defines `f` in S; child defines `f` only in the empty state | the parent's S version runs |
| I30 | `assign i:Int "x":String` | warning; `i = 0` |
| I31 | `iadd f:Float 1 2` | mismatch error; `f` unchanged |
| I32 | Opcode 36 inside a function that returns Int, result stored in `r:Int` | error; the caller gets None; warning; `r = 0`; the caller continues |
| I33 | `d:Int = 4; cast d <None literal>; cast d 5` | first cast errors; second logs nothing; `d` stays raw None |
| I34 | `x:Int = 7; assign x <unlinked identifier>`; `y:Int = 7; cast y <unlinked identifier>` | read error, then warning; `x = 0`, `y = 0`, both still Int |
| I35 | `cmp_le d None None`; `cmp_ge d None None`; `cmp_lt d None None` (None literals) | True; True; False |
| I36 | `cmp_eq` of None literal and an empty non-None Int array; `cmp_eq` of a None Int array and that array | False; True |
| I37 | `propset P None 42` | one call-on-None error; no destination write; no warning |
| I38 | `array_findelement a d <None literal> 0` on a None Int array | -1, no message |
| I39 | Object cast to an unrelated class on an object with an empty handle | typed None, no log |

### Evidence addresses

"A" is the author run, "N" the first Gemini 4 Neon review, "F" the finalizer run. The re-check run is listed in the second table.

| Claim | Evidence | Read by |
|---|---|---|
| I1.1, I1.2 | dispatch `0x14ce660..0x14cf2dc`, table `0x14cf24c`; unknown opcode `0x14cf07a` to `0x14ce73b` | A N |
| I1.3, I1.4 | `0x14ce730`; `0x14cf111` | A N |
| I1.5 | `0x14cebe8`; packers `0x14dbcf0`, `0x14dbb70` not read in full | A |
| I2 ops 1-12 | `0x14cfd70`, `0x14d0030`, `0x14d0310`, `0x14d05d0`, `0x14d08b0`, `0x14d0b70`, `0x14d0e50`, `0x14d1120` (threshold `0x17ed698`), `0x14d1410`, `0x14ce88c`, `0x14d1820`, `0x14d1a10` | A N |
| I2 ops 13, 14 | `0x14ce9ca` (read fail `0x14cea44`), `0x14ceaa7` (read fail `0x14ceb2b`), `0x14d4cc0` | A N F |
| I2 ops 20-29 | `0x14cebe8`, `0x14cec50`, `0x14ced56`, `0x14cee5c`, `0x14cef2b`, `0x14d3140` | A N |
| I2 ops 30-35 | `0x14d3470`, `0x14d3850`, `0x14d3a80`, `0x14d3df0`, `0x14d4020` | A N |
| I3.1-I3.6 | `0x14d5f10`, `0x14cb060`, `0x14d54c0`, `0x14d58f0`, `0x14d4d5c..0x14d4e08`, `0x14e5460` | A N (state-slot cast F) |
| I3.7-I3.13 | `0x14d45c0` (strict path `0x14d4aa4`, tolerant `0x14d4af7`), default writer `0x1490410` | A N F |
| I4.1, I4.2 | `0x14d4cc0` (`0x14d4e17`), `0x14d4e70`, table `0x14d54a0`, case 0 `0x14d5489` | A N F |
| I4.3 | `0x14d518c`, `0x14d4ebf` | N F |
| I4.4 | `0x14b2c00`: `0x9b95f0`, `0x14b2710`, `0x14bda90`, `0x14b1300`, `0x9b92f0`, `0x14b1cc0`, `0x14bd180`, `0x1489b40` | A N F |
| I4.5, I4.6 | `0x14915c0`, `0x9b9ff0`; `0x149bd30`, `0x149bed5..0x149bf07`, `0x149bf49` | A N (I4.6 F) |
| I4.7, I4.8 | import directory; `0x17c91e8`, `0x17c8c68`, `0x17c8c90` | A N |
| I5 | `0xeb0f90`, `0xeb0fd0`, `0xeb2bb0`, `0xeb2c20`, `0xeb2360` (`0xeb247d`, saturation `0xeb2512`), `0xeb1380`, `0xeb27d0`, `0x14d32cd`, `0x14d6062` | A N (lifetime and mask N F) |
| I6.1-I6.9 | handlers above; index check `0x14d5b60`; find `0x14d4095..0x14d448c` (None array `0x14d42fa`) | A N (I6.7 F) |
| I6.10 | `0x14d4375..0x14d4394` | N |
| I7 | gate `0x14d1e60..0x14d29b0`, `0x14d1fc4`, `0x14d25b2`, `0x14d2b72`; IsNone `0x14d65f0`; typed compare `0x14d5f10`; array `0x14d60e9..0x14d6264` | A N F |
| I8.1, I8.2 | `0x14ba380`, `0x14cf440`, `0x14ba581..0x14ba5cd`; propset skip `0x14cfc1c..0x14cfc43` in `0x14cfb10` | A N F |
| I8.3-I8.6 | `0x14cf784`, `0x14b9750`, `0x14928d0`, empty-state globals `0x33d37b8`, `0x33d3aa8` built at `0xfddc0`, `0xfeb80`; static `0x1492470`, `0x1495500`; property `0x14b9360` | A N (globals F) |
| I8.7-I8.10 | `0x14cdd10`, `0x14cde45`, `0x149ca70`, `0x149cc0f`, `0x14cfb10`, `0x14ba4c1` | A N |
| I9.2 | `0x14d102f`, `0x14d15ef` | A N |
| I10.1, I10.2 | `0x149a8a0`, `0x149ab10`, `0x149e920` | A N |
| I10.3, I10.4 | byte `0x20bca10`, `0x9bbca0`, `0x9bbd70`, `0x9d5e24` | A N; I10.4 N |
| I10.5, I10.6 | `0x1499d90` (`0x1499db3`), `0x14a0ac0`, `0x149fc9f`, `0x14a019f` | A N (counters F) |

| Claim | Re-check verdict | Re-check evidence (RVAs) |
|---|---|---|
| I2 operations 13 and 14, I3.4 | confirmed | `0x14cea44`, `0x14ceb2b`, `0x9f1e30`, `0x14d45c0` |
| I3.2, I4.1 | confirmed | `0x14d4cc0`, `0x14d4d8d`, `0x14d4e70`, `0x14d5d40`, `0x14915c0` |
| I4.2, I9.4 to I9.6 | confirmed | `0x14d4f10..0x14d4ff5`, `0x14d50b0`, `0x14d54a0`, `0x14d5489` |
| I4.4 | confirmed | `0x14b2c00`, `0x14b2710`, `0x14bda90`, `0x14c3130`, `0x14b1cc0`, `0x14bd180`, `0x1489b40` |

## Negative results and limitations

- Static only. No expected result was run.
- Not read or not decided: the `.pex` loader validation, identifier linking and jump repacking (I1.5); what a native receives for None parameters (I8.11); a recursion limit (I8.12); the spelling of NaN and infinity from `%f` (I4.8); whether a path other than `array_create` can make an array longer than 128 (I6.11).
- The re-check did not cover arithmetic, comparison, string and array opcodes outside cast and assign, or the other rows that its table below does not list.
- I6.10 rests on one read.
- Confidence: high for opcodes, casts, arithmetic, comparisons, arrays, method lookup and the log gate. Medium for non-ASCII text and locale behaviour.

## Reviewer and outcome

- First review (Gemini 4 Neon, fresh context): 38 claims checked, 18 confirmed, 17 corrected, 3 unverified. Verdict "corrected".
- Finalizer (Claude Sonnet 5.5, fresh run, not an author or reviewer): applied the corrections and re-read the claims it judged most important. Rows applied without a second read are tagged V1 where they stand alone.
- Re-check: A later fresh Gemini 4 Neon run re-checked the design-changing rows of all three files and their test cases: 43 of 47 claims confirmed and 4 corrected, 48 of 49 audited test cases confirmed and 1 corrected. In this file it confirmed I2 operations 13 and 14, I3.2, I3.4, I4.1, I4.2, I4.4, I9.4 to I9.6 and the missing startup override in I10.4. It corrected nothing here.

Outcome: published with `Transfer status: UNREVIEWED`. The publisher applied the re-check corrections and assembled this file. It measured the image hash but did not re-read the binary. The finalizer and the publisher use the same model as the author. No maintainer decision is recorded.
