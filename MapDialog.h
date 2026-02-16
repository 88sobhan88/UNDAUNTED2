#ifndef MAPDIALOG_H
#define MAPDIALOG_H

#include <QDialog>
#include <QComboBox>
#include <QPushButton>
#include <QLabel>
#include <QVBoxLayout>

class MapDialog : public QDialog
{
    Q_OBJECT

public:
    explicit MapDialog(QWidget *parent = nullptr);
    QString selectedMapPath() const;

private:
    QComboBox *combo;
    QPushButton *okButton;
    QPushButton *cancelButton;
    QLabel *label;

    QString mapPathForIndex(int idx) const;
};

#endif
