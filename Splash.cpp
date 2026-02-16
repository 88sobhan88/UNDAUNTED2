#include "splash.h"
#include "ui_splash.h"
#include "menu.h"
#include <QScreen>
#include <QGuiApplication>

Splash::Splash(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::Splash)
{
    ui->setupUi(this);


    QRect screenGeometry = QGuiApplication::primaryScreen()->geometry();
    int width = screenGeometry.width();
    int height = screenGeometry.height();


    imageLabel = new QLabel(this);
    imageLabel->setGeometry(0, 0, width, height);
    QPixmap pixmap(":/new/prefix1/1.jpg");
    imageLabel->setPixmap(pixmap.scaled(imageLabel->size(), Qt::KeepAspectRatioByExpanding));
    imageLabel->setScaledContents(true);
    imageLabel->lower();

    playButton = new QPushButton("Play", this);
    playButton->setStyleSheet(
        "QPushButton { background-color: #4CAF50; color: white; font-size: 20px; padding: 10px 20px; border-radius: 8px; }"
        "QPushButton:hover { background-color: #45A049; }"
        );
    playButton->setGeometry(width/2 - 60, height/2 + 250, 120, 60);
    connect(playButton, &QPushButton::clicked, this, &Splash::onPlayClicked);

    this->showMaximized();
}

Splash::~Splash()
{
    delete ui;
}

void Splash::onPlayClicked()
{
    Menu *m = new Menu;
    m->setWindowTitle("Menu");
    m->showMaximized();
    this->close();
}
