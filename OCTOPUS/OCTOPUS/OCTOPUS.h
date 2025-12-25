#pragma once

#include <QtWidgets/QMainWindow>
#include "ui_OCTOPUS.h"

class OCTOPUS : public QMainWindow
{
    Q_OBJECT

public:
    OCTOPUS(QWidget *parent = nullptr);
    ~OCTOPUS();

private:
    Ui::OCTOPUSClass ui;
};

