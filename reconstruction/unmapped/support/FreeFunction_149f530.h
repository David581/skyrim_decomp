// Source exposure: mixed (the pinned image listing; community headers; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSStorage, BSTSmartPointer, IVMSaveLoadInterface, Variable: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Variable::Write, GetNoneVariable, StackSaveHandler, StackSaveHandler::Write, WriteNoneStack149f530, a_storage, a_context, a_handler: GUESS(low)
#pragma once

#include "../../bscore/BSStorage.h"
#include "../../bscore/BSTSmartPointer.h"

class IVMSaveLoadInterface;

// Partial view: only the members this unit uses.
class Variable
{
public:
    bool Write(BSStorage& a_storage, const IVMSaveLoadInterface& a_context) const;  // callee at 0x1490c60, declared only
};

const Variable& GetNoneVariable();  // callee at 0x9f1e30, declared only

// Writes one reference-counted object to a storage.
class StackSaveHandler
{
public:
    virtual ~StackSaveHandler();
    virtual bool Write(BSStorage& a_storage, const BSTSmartPointer<CountedObject>& a_object) = 0;  // 01
};

// Writes the record of an empty stack to a storage.
bool WriteNoneStack149f530(BSStorage& a_storage, const IVMSaveLoadInterface& a_context, StackSaveHandler& a_handler);  // compared: 0x149f530
