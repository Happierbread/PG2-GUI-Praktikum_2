#ifndef TIERDIALOG_H
#define TIERDIALOG_H

#include <QDialog>

namespace Ui {
class TierDialog;
}

class TierDialog : public QDialog
{
    Q_OBJECT

public:
    explicit TierDialog(QWidget *parent = nullptr);
    ~TierDialog();

private:
    Ui::TierDialog *ui;
};

#endif // TIERDIALOG_H
