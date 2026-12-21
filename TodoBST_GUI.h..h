
#pragma once

#include <QtWidgets/QMainWindow>
#include "ui_TodoBST_GUI.h"
#include "BST.h"

class TodoBST_GUI : public QMainWindow
{
    Q_OBJECT

public:
    TodoBST_GUI(QWidget* parent = nullptr);
    ~TodoBST_GUI() override = default;

private:
    Ui::mainWindow ui;

    BST priorityTree;
    BST dateTree;

    int nextId;

    BST* currentTree;

    void refreshTable(const BST& tree);
};
