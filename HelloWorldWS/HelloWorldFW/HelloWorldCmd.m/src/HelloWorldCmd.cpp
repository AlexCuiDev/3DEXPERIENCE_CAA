//===================================================================
// COPYRIGHT DS 2026
//===================================================================
// HelloWorldCmd.cpp
// Command implementation: shows a popup dialog when clicked
//===================================================================
//
// Aligned with official sample CAAAfrDumpCmd.cpp (same API set)
//
//===================================================================

#include "HelloWorldCmd.h"
#include "HelloWorldCmdAddin.h"
#include "CATDlgNotify.h"          // Popup notification dialog

// Required macro: lets the command header instantiate us by name
CATCreateClass(HelloWorldCmd);

HelloWorldCmd::HelloWorldCmd() : CATCommand("HelloWorldCmd")
{
}

HelloWorldCmd::~HelloWorldCmd()
{
}

// ---------------------------------------------------------------
// Activate(): called when user clicks our toolbar button
// ---------------------------------------------------------------
CATStatusChangeRC HelloWorldCmd::Activate(CATCommand* iCmd, CATNotification* iNotif)
{
    // Show a modal information popup (official pattern from CAAAfrDumpCmd)
    CATDlgNotify* pNotify =
        new CATDlgNotify(GetParentDialog(),
                         "HelloWorldPopup",
                         CATDlgNfyInformation | CATDlgNfyOK | CATDlgWndModal);

    if (pNotify)
    {
        pNotify->SetTitle("Hello World");
        pNotify->SetVisibility(CATDlgShow);
    }

    return CATStatusChangeRCCompleted;
}

CATStatusChangeRC HelloWorldCmd::Desactivate(CATCommand* iCmd, CATNotification* iNotif)
{
    return CATStatusChangeRCCompleted;
}

CATStatusChangeRC HelloWorldCmd::Cancel(CATCommand* iCmd, CATNotification* iNotif)
{
    return CATStatusChangeRCCompleted;
}
