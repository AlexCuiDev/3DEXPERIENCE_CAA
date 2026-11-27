//===================================================================
// COPYRIGHT DS 2026
//===================================================================
// HelloWorldCmd.h
// Command: shows "Hello World" popup when toolbar button clicked
//===================================================================
//
// Usage notes: Subclass of CATCommand (simple immediate command)
//
//===================================================================
//  2026-07 Creation: R2024x CAA Add-in template
//===================================================================
#ifndef HelloWorldCmd_H
#define HelloWorldCmd_H

#include "CATCommand.h"

class ExportedByHelloWorldCmd HelloWorldCmd : public CATCommand
{
    // Required for CATCreateClass instantiation by name
    CATDeclareClass(HelloWorldCmd);

public:
    HelloWorldCmd();
    virtual ~HelloWorldCmd();

    // --- Command lifecycle ---
    CATStatusChangeRC Activate(CATCommand* iCmd, CATNotification* iNotif);
    CATStatusChangeRC Desactivate(CATCommand* iCmd, CATNotification* iNotif);
    CATStatusChangeRC Cancel(CATCommand* iCmd, CATNotification* iNotif);

private:
    // Non-copyable
    HelloWorldCmd(const HelloWorldCmd&);
    HelloWorldCmd& operator=(const HelloWorldCmd&);
};

#endif // HelloWorldCmd_H
