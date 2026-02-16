#ifndef SPLASH_H
#define SPLASH_H

#include <QMainWindow>
#include <QLabel>
#include <QPushButton>
#include <QPixmap>

namespace Ui {
class Splash;
}

class Splash : public QMainWindow
{
    Q_OBJECT

public:
    explicit Splash(QWidget *parent = nullptr);
    ~Splash();

private slots:
    void onPlayClicked();

private:
    Ui::Splash *ui;
    QLabel *imageLabel;
    QPushButton *playButton;
};

#endif
