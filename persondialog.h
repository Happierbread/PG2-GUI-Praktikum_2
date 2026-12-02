#ifndef PERSONDIALOG_H
#define PERSONDIALOG_H

#include <QDialog>
#include <personalverwaltung.h>

namespace Ui {
class Persondialog;
}

class Persondialog : public QDialog
{
    Q_OBJECT

public:
    explicit Persondialog(Personalverwaltung &personalverwaltung,QWidget *parent = nullptr);
    ~Persondialog();
    void setEditIndex(int row);

private slots:

    void on_Push_save_clicked();
    void createRanger();
    void createVerwaltung();
    void createWissenschaftler();

    void appendRanger();
    void appendVerwaltung();
    void appendWissenschaftler();


    void on_Next_Ranger_clicked();

    void on_Next_Verwalter_clicked();

    void on_Previous_Verwalter_clicked();

    void on_Previous_Wissenschaftler_clicked();

private:
    Ui::Persondialog *ui;
    Personalverwaltung &m_personalverwaltung;
    int m_editIndex=-1;
};

#endif // PERSONDIALOG_H
