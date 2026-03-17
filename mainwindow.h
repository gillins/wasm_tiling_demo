#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QMdiArea>
#include <QMdiSubWindow>
#include <QMenu>
#include <QMenuBar>
#include <QAction>
#include <QPushButton>

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void createNewSubWindow();
    //void cascadeWindows();
    //void tileWindows();

private:
    QMdiArea *mdiArea;
    QMenu *windowMenu;
};

#endif // MAINWINDOW_H
