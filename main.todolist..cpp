
#include "TodoBST_GUI.h"
#include <QApplication>

int main(int argc, char* argv[])
{
    QApplication app(argc, argv);

    TodoBST_GUI window;
    window.show();

    return app.exec();
}
