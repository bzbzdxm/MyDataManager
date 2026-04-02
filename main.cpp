#include <QGuiApplication>
#include <QQmlApplicationEngine>
#include <QQmlContext>

#include "services/UiBridge.h"

int main(int argc, char* argv[])
{

    QGuiApplication app(argc, argv);
    QQmlApplicationEngine engine;
    UiBridge bridge;

    engine.addImportPath(QCoreApplication::applicationDirPath() + "/qml");
    engine.rootContext()->setContextProperty("uiBridge", &bridge);
    engine.loadFromModule("MyApp", "App");

    return app.exec();
}