#ifndef PERSONWINDOW_H
#define PERSONWINDOW_H

#include <QDialog>
#include <personalverwaltung.h>
namespace Ui {
class PersonWindow;
}

class PersonWindow : public QDialog
{
    Q_OBJECT

public:
    explicit PersonWindow(Personalverwaltung &verwaltung, QWidget *parent = nullptr);
    ~PersonWindow();
    void addPerson();
    void removePerson();
    void openDetail(int row);

private slots:
    void on_Push_Reffresh_clicked();

    void on_ListWidget_Personen_doubleClicked(const QModelIndex &index);

    void on_Push_Loeschen_clicked();

private:
    Ui::PersonWindow *ui;
    Personalverwaltung &m_personalverwaltung;
};

#endif // PERSONWINDOW_H
