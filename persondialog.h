#ifndef PERSONDIALOG_H
#define PERSONDIALOG_H

#include <QDialog>

namespace Ui {
class Persondialog;
}

class Persondialog : public QDialog
{
    Q_OBJECT

public:
    explicit Persondialog(QWidget *parent = nullptr);
    ~Persondialog();

private:
    Ui::Persondialog *ui;
};

#endif // PERSONDIALOG_H
