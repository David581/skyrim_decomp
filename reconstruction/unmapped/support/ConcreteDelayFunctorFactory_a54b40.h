// Source exposure: mixed (executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// ConcreteDelayFunctorFactory: STANDIN EXE_RTTI; SkyrimScript::ConcreteDelayFunctorFactory<MoveToFunctor, 10>
// Functiona54b40Base, Functiona54b40Cleanup, Slot00: GUESS(low)
// Adapted bodies: none
#pragma once

void Functiona54b40Cleanup(void* arg);

class Functiona54b40Base {
public:
    virtual void Slot00();
    ~Functiona54b40Base();
};

class ConcreteDelayFunctorFactory : public Functiona54b40Base {
public:
    // Resets the derived vtable, runs cleanup, and destroys the base subobject.
    ~ConcreteDelayFunctorFactory();  // compared: 0xa54b40
    void Slot00() override;
};
