//===================================================================
// COPYRIGHT DS 2026
//===================================================================
// HelloWorldCmdAddin.cpp
// Add-in implementation: hooks into General Workshop
//===================================================================
//
// Aligned with official sample CAAAfrGeneralWksAddin.m (R2024x)
//
//===================================================================

#include "HelloWorldCmdAddin.h"
#include "HelloWorldCmd.h"

// CAA macros: DataExtension + TIE binding
CATImplementClass(HelloWorldCmdAddin, DataExtension, CATBaseUnknown, CATNull);
#include "TIE_CATIAfrGeneralWksAddin.h"
TIE_CATIAfrGeneralWksAddin(HelloWorldCmdAddin);

HelloWorldCmdAddin::HelloWorldCmdAddin()
{
}

HelloWorldCmdAddin::~HelloWorldCmdAddin()
{
}

// ---------------------------------------------------------------
// CreateCommands(): register command header so toolbar can find it
// ---------------------------------------------------------------
void HelloWorldCmdAddin::CreateCommands()
{
    // Arguments: header_id, class_name, module_name, client_data
    // The class name must match CATCreateClass in HelloWorldCmd.cpp
    new CATAfrCommandHeader::CATCreateCommandHeader(
        "HelloWorldCmdHeader",
        "HelloWorldCmd",
        "HelloWorldCmd",
        (void*)NULL);
}

// ---------------------------------------------------------------
// CreateToolbars(): build toolbar with one button -> our command
// ---------------------------------------------------------------
CATCmdContainer* HelloWorldCmdAddin::CreateToolbars()
{
    NewAccess(CATCmdContainer, pToolbar, "HelloWorldToolbar");
    NewAccess(CATCmdStarter,  pStarter, "HelloWorldCmdStarter");

    SetAccessCommand(pStarter, "HelloWorldCmdHeader");
    SetAccessChild(pToolbar, pStarter);
    SetAccessNext(pToolbar, pToolbar);   // self-referencing = last

    return pToolbar;
}
