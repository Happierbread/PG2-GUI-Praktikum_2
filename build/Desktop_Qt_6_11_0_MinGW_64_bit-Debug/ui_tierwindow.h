/********************************************************************************
** Form generated from reading UI file 'tierwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.11.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_TIERWINDOW_H
#define UI_TIERWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_TierWindow
{
public:
    QListWidget *ListWidget__AlleTiere;
    QPushButton *Push_ok;
    QLabel *label;
    QPushButton *Push_neu;
    QPushButton *Push_Loeschen;
    QPushButton *Push_Refresh;

    void setupUi(QDialog *TierWindow)
    {
        if (TierWindow->objectName().isEmpty())
            TierWindow->setObjectName("TierWindow");
        TierWindow->resize(603, 746);
        ListWidget__AlleTiere = new QListWidget(TierWindow);
        ListWidget__AlleTiere->setObjectName("ListWidget__AlleTiere");
        ListWidget__AlleTiere->setGeometry(QRect(70, 80, 481, 551));
        Push_ok = new QPushButton(TierWindow);
        Push_ok->setObjectName("Push_ok");
        Push_ok->setGeometry(QRect(80, 650, 121, 41));
        label = new QLabel(TierWindow);
        label->setObjectName("label");
        label->setGeometry(QRect(220, 30, 271, 31));
        QFont font;
        font.setFamilies({QString::fromUtf8("Montserrat")});
        font.setPointSize(20);
        label->setFont(font);
        Push_neu = new QPushButton(TierWindow);
        Push_neu->setObjectName("Push_neu");
        Push_neu->setGeometry(QRect(260, 650, 121, 41));
        Push_Loeschen = new QPushButton(TierWindow);
        Push_Loeschen->setObjectName("Push_Loeschen");
        Push_Loeschen->setGeometry(QRect(430, 650, 121, 41));
        Push_Refresh = new QPushButton(TierWindow);
        Push_Refresh->setObjectName("Push_Refresh");
        Push_Refresh->setGeometry(QRect(420, 30, 121, 41));

        retranslateUi(TierWindow);

        QMetaObject::connectSlotsByName(TierWindow);
    } // setupUi

    void retranslateUi(QDialog *TierWindow)
    {
        TierWindow->setWindowTitle(QCoreApplication::translate("TierWindow", "Dialog", nullptr));
        Push_ok->setText(QCoreApplication::translate("TierWindow", "OK", nullptr));
        label->setText(QCoreApplication::translate("TierWindow", "Alle Tiere:", nullptr));
        Push_neu->setText(QCoreApplication::translate("TierWindow", "Neu", nullptr));
        Push_Loeschen->setText(QCoreApplication::translate("TierWindow", "Loeschen", nullptr));
        Push_Refresh->setText(QCoreApplication::translate("TierWindow", "Refresh", nullptr));
    } // retranslateUi

};

namespace Ui {
    class TierWindow: public Ui_TierWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_TIERWINDOW_H
