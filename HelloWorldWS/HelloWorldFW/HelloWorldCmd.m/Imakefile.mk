# COPYRIGHT DASSAULT SYSTEMES 2009
#======================================================================
# Imakefile for module HelloWorldCmd
#======================================================================
#  2026-07 Creation: Add-in module (toolbar + popup command)
#======================================================================

BUILT_OBJECT_TYPE = LOAD MODULE

# Link libraries - same set as official CAAAfrGeneralWksAddin.m / DumpCmd
# These provide: CATIAfrGeneralWksAddin, CATAfrCommandHeader,
#                CATCommand, CATDlgNotify, NewAccess/SetAccess macros
LINK_WITH = \
  CATAfrFoundation \
  CATAfrItf \
  CATMathematics \
  JS0FM \
  JS0GROUP \
  CATSysTS
