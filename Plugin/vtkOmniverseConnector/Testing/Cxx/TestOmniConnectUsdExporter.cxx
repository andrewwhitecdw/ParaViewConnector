#include "vtkOmniConnectUsdExporter.h"

#include "vtkActor.h"
#include "vtkNew.h"
#include "vtkPolyDataMapper.h"
#include "vtkRenderer.h"
#include "vtkRenderWindow.h"
#include "vtkSphereSource.h"

#include <vtksys/SystemTools.hxx>

#include <cstdlib>
#include <iostream>

int TestOmniConnectUsdExporter(int /*argc*/, char* /*argv*/[])
{
  vtkNew<vtkSphereSource> sphere;
  vtkNew<vtkPolyDataMapper> mapper;
  mapper->SetInputConnection(sphere->GetOutputPort());
  vtkNew<vtkActor> actor;
  actor->SetMapper(mapper);

  vtkNew<vtkRenderer> renderer;
  renderer->AddActor(actor);

  vtkNew<vtkRenderWindow> renderWindow;
  renderWindow->AddRenderer(renderer);
  renderWindow->SetSize(300, 300);

  const char* relativeFile = "TestOmniConnectUsdExporterRelative.usda";
  vtksys::SystemTools::RemoveFile(relativeFile);

  vtkNew<vtkOmniConnectUsdExporter> exporter;
  exporter->SetRenderWindow(renderWindow);
  exporter->SetFileName(relativeFile);
  exporter->Write();

  if (!vtksys::SystemTools::FileExists(relativeFile))
  {
    std::cerr << "Relative USD file was not created: " << relativeFile << std::endl;
    return EXIT_FAILURE;
  }

  if (vtksys::SystemTools::FileLength(relativeFile) == 0)
  {
    std::cerr << "Relative USD file is empty: " << relativeFile << std::endl;
    vtksys::SystemTools::RemoveFile(relativeFile);
    return EXIT_FAILURE;
  }

  vtksys::SystemTools::RemoveFile(relativeFile);
  return EXIT_SUCCESS;
