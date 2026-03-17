#include "mainwindow.h"
#include <QLabel>
#include <QVBoxLayout>
#include <QDebug>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
{
    // 1. Create the QMdiArea and set it as the central widget
    mdiArea = new QMdiArea(this);
    setCentralWidget(mdiArea);

    // Optional: set view mode to tabs instead of default subwindows
    // mdiArea->setViewMode(QMdiArea::TabbedView);

    // 2. Setup Menus and Actions
    windowMenu = menuBar()->addMenu(tr("&Window"));

    QAction *newAct = new QAction(tr("&New Subwindow"), this);
    connect(newAct, &QAction::triggered, this, &MainWindow::createNewSubWindow);
    menuBar()->addAction(newAct);

    QAction *cascadeAct = new QAction(tr("&Cascade"), this);
    connect(cascadeAct, &QAction::triggered, mdiArea, &QMdiArea::cascadeSubWindows);

    QAction *tileAct = new QAction(tr("&Tile"), this);
    connect(tileAct, &QAction::triggered, mdiArea, &QMdiArea::tileSubWindows);

    windowMenu->addAction(newAct);
    windowMenu->addAction(cascadeAct);
    windowMenu->addAction(tileAct);

    setWindowTitle(tr("MDI Application"));
}

MainWindow::~MainWindow() {}

// Slot to create a new subwindow
void MainWindow::createNewSubWindow()
{
    // Create an arbitrary QWidget or a custom one
    QWidget *widget = new QWidget();
    QVBoxLayout *layout = new QVBoxLayout(widget);
    QLabel *label = new QLabel(tr("I'm a new subwindow content!"), widget);
    layout->addWidget(label);
    widget->setLayout(layout);

    // Add the widget as a new subwindow to the MDI area
    QMdiSubWindow *subWindow = mdiArea->addSubWindow(widget);
    subWindow->setAttribute(Qt::WA_DeleteOnClose); // Ensure it's deleted when closed

    // Set a title for the subwindow
    subWindow->setWindowTitle(tr("Subwindow %1").arg(mdiArea->subWindowList().count()));
    
    // Show the subwindow
    subWindow->show();
}
