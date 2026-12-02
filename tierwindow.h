#ifndef TIERWINDOW_H
#define TIERWINDOW_H

#include <QDialog>
#include <tierverwaltung.h>
namespace Ui {
class TierWindow;
}

class TierWindow : public QDialog
{
    Q_OBJECT

public:
    explicit TierWindow(Tierverwaltung &verwaltung,QWidget *parent = nullptr);
    ~TierWindow();
private slots:
    void addTier();
    void editTier(int row);
    void on_Push_Refresh_clicked();
    void on_ListWidget__AlleTiere_doubleClicked(const QModelIndex &index);
    void on_Push_Loeschen_clicked();

private:
    Ui::TierWindow *ui;
    Tierverwaltung &m_tierverwaltung;

};

#endif // TIERWINDOW_H
