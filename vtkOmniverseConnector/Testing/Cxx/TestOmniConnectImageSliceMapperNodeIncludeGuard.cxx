#include "vtkImageSliceMapperNode.h"
#include "vtkOmniConnectImageSliceMapperNode.h"

// Include the real VTK header first, then the OmniConnect header.  If the
// guards collide, the OmniConnect header body is skipped and its guard macro
// will not be defined, triggering the #error below.
#ifndef vtkOmniConnectImageSliceMapperNode_h
#error "OmniConnect header guard not defined - include guard collision"
#endif

int TestOmniConnectImageSliceMapperNodeIncludeGuard(int argc, char* argv[])
{
  (void)argc;
  (void)argv;
  return 0;
