#include "vtkOmniConnectRendererNode.h"
#include <iostream>

int TestOmniConnectRendererNodeResetOpenGL(int, char*[])
{
  vtkOmniConnectRendererNode* node = vtkOmniConnectRendererNode::New();

  // OpenGLWindow is null by default. This call must not dereference a null pointer.
  node->ResetOpenGLState();

  node->Delete();

  std::cout << "ResetOpenGLState null-window guard passed." << std::endl;
  return 0;
}
