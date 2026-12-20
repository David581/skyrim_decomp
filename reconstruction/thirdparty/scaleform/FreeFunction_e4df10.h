// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// DocView::GetViewRect: CRASHLOGGER_PDB(59818@2026.10.24)
// ViewRect: STANDIN GUESS(low)
// unk000, viewRect158, layoutFlags1C8: GUESS(low)
// Functione4b740: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

// Stand-in for the view rectangle; size chosen so the next accessed field lands at its offset.
struct ViewRect {
    std::uint8_t unk00[0x70];
};

class DocView;

// Callee at 0xe4b740: refreshes the document layout (name unknown).
void Functione4b740(DocView* a_view);

class DocView {
public:
    ViewRect* GetViewRect();  // compared: 0xe4df10

private:
    std::uint8_t unk000[0x158];
    ViewRect viewRect158;
    std::uint8_t layoutFlags1C8;
};
