#include "MapDialog.h"

MapDialog::MapDialog(QWidget *parent)
    : QDialog(parent)
{
    setWindowTitle("Select Map");
    resize(360, 180);

    label = new QLabel("Choose a map:", this);
    combo = new QComboBox(this);

    combo->addItem("Map 1");
    combo->addItem("Map 2");
    combo->addItem("Map 3");
    combo->addItem("Map 4");
    combo->addItem("Map 5");

    okButton = new QPushButton("Start Game", this);
    cancelButton = new QPushButton("Cancel", this);

    auto layout = new QVBoxLayout(this);
    layout->addWidget(label);
    layout->addWidget(combo);
    layout->addWidget(okButton);
    layout->addWidget(cancelButton);

    connect(okButton, &QPushButton::clicked, this, [this]() { accept(); });
    connect(cancelButton, &QPushButton::clicked, this, [this]() { reject(); });
}

QString MapDialog::mapPathForIndex(int idx) const
{
    switch (idx) {
    case 0: return "D:/un/UNDAUNTED/maps/1.txt";
    case 1: return "D:/un/UNDAUNTED/maps/2.txt";
    case 2: return "D:/un/UNDAUNTED/maps/3.txt";
    case 3: return "D:/un/UNDAUNTED/maps/4.txt";
    case 4: return "D:/un/UNDAUNTED/maps/5.txt";
    default: return "D:/un/UNDAUNTED/maps/1.txt";
    }
}


QString MapDialog::selectedMapPath() const
{
    return mapPathForIndex(combo->currentIndex());
}
