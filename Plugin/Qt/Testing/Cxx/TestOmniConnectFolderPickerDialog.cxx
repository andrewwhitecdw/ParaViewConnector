#include "pqOmniConnectFolderPickerDialog.h"
#include "pqOmniConnectViewsSettingsManager.h"

#include <QApplication>

#include <gtest/gtest.h>

TEST(pqOmniConnectFolderPickerDialog, ConstructAndDestroyWithoutOnInit)
{
  // Qt requires a QApplication for QWidget construction.
  int argc = 0;
  char* argv[] = { nullptr };
  QApplication app(argc, argv);

  pqOmniConnectViewsSettingsManager settingsManager;

  {
    // Construct the dialog but do not call onInit().
    // This exercises the destructor when m_treeModel has not been assigned.
    pqOmniConnectFolderPickerDialog dialog(nullptr, settingsManager);
  }

  // If m_treeModel was uninitialized, deleting it in the destructor is
  // undefined behavior. Reaching this point indicates the fix is effective.
  SUCCEED();
