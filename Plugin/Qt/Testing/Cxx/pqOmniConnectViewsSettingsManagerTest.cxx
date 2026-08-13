#include "pqOmniConnectViewsSettingsManager.h"
#include "pqView.h"

#include <QObject>
#include <QtTest>

class pqOmniConnectViewsSettingsManagerTest : public QObject
{
  Q_OBJECT
private slots:
  void isOmniView_nullView();
};

void pqOmniConnectViewsSettingsManagerTest::isOmniView_nullView()
{
  pqOmniConnectViewsSettingsManager manager;
  QVERIFY(!manager.isOmniView(nullptr));
}

QTEST_MAIN(pqOmniConnectViewsSettingsManagerTest)
