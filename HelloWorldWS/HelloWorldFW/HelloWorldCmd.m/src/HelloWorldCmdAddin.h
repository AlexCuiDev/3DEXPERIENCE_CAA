//===================================================================
// COPYRIGHT DS 2026
//===================================================================
// HelloWorldCmdAddin.h
// Add-in: registers command in General Workshop toolbar
//===================================================================
//
// Usage notes: Implements CATIAfrGeneralWksAddin (R2024x pattern)
//
//===================================================================
//  2026-07 Creation: R2024x CAA Add-in template
//===================================================================
#ifndef HelloWorldCmdAddin_H
#define HelloWorldCmdAddin_H

#include "CATBaseUnknown.h"
#include "CATIAfrGeneralWksAddin.h"

class ExportedByHelloWorldCmd HelloWorldCmdAddin : public CATBaseUnknown,
                                                     public CATIAfrGeneralWksAddin
{
    // CATDeclareClass - needed for instantiation by name
    CATDeclareClass(HelloWorldCmdAddin);

public:
    HelloWorldCmdAddin();
    virtual ~HelloWorldCmdAddin();

    // --- CATIWorkshopAddin interface ---
    void CreateCommands();
    CATCmdContainer* CreateToolbars();

private:
    // Non-copyable
    HelloWorldCmdAddin(const HelloWorldCmdAddin&);
    HelloWorldCmdAddin& operator=(const HelloWorldCmdAddin&);
};

#endif // HelloWorldCmdAddin_H
