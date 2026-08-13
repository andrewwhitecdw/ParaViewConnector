#include "vtkOmniConnectRendererNode.h"
#include "vtkObjectFactory.h"
#include "vtkSmartPointer.h"

int TestOmniConnectNoActorProgress(int argc, char* argv[])
{
  (void)argc;
  (void)argv;

  vtkSmartPointer<vtkOmniConnectRendererNode> node =
    vtkSmartPointer<vtkOmniConnectRendererNode>::New();

  // With no visible actor nodes, NumActorNodes is 0. This should not divide by zero.
  node->SetActorProgress(0.0, true);
  node->SetActorProgress(0.5, true);
  node->SetActorProgress(1.0, true);

  return 0;
