// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xa3b920 AddForm
// Adapted bodies: none
#include "FreeFunction_a3b920.h"

// Adds a form to the leveled item list if valid, otherwise logs an error.
void AddForm(ScriptLogger* vm, std::uint32_t stackId, LeveledItemForm* self, FormEntry* form, std::uint16_t level, std::uint16_t count)
{
    if (form) {
        const std::uint8_t formType = form->formType;
        if (self->leveledList.CanAcceptFormType(formType)) {
            self->leveledList.AddFormImpl(self, level, count, form);
            return;
        }
        LogFormError(form, g_msgBadType19a6208, vm, stackId, 2);
        return;
    }

    vm->Log(g_msgNullForm19a5f38, stackId, 2);
}
