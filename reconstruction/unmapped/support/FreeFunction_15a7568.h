// Source exposure: mixed (CrashLogger names and local binary analysis).
// Code origin: original from local binary analysis
// SPDX-License-Identifier: CC0-1.0
// __scrt_dllmain_after_initialize_c, __scrt_is_ucrt_dll_in_use, __isa_available_init, _configure_narrow_argv, _initialize_narrow_environment: CRASHLOGGER_PDB(59818@2026.10.24)
// ArgumentMode, GetNarrowArgumentMode: GUESS(medium); supplies the argument configuration mode
#pragma once

enum class ArgumentMode : int;

extern "C" int __scrt_is_ucrt_dll_in_use();
extern "C" int __isa_available_init();
ArgumentMode GetNarrowArgumentMode();
extern "C" int _configure_narrow_argv(ArgumentMode mode);
extern "C" int _initialize_narrow_environment();

extern "C" bool __scrt_dllmain_after_initialize_c();
