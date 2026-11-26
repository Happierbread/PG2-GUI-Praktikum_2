#ifndef TIERWINDOW_H
#define TIERWINDOW_H

#include <QDialog>

namespace Ui {
class TierWindow;
}

class TierWindow : public QDialog
{
    Q_OBJECT

public:
    explicit TierWindow(QWidget *parent = nullptr);
    ~TierWindow();

private:
    Ui::TierWindow *ui;
};

#endif // TIERWINDOW_H
