/********************************************************************************
** Form generated from reading UI file 'personwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.11.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PERSONWINDOW_H
#define UI_PERSONWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_PersonWindow
{
public:
    QLabel *label;
    QListWidget *ListWidget_Personen;
    QPushButton *Push_ok;
    QPushButton *Push_neu;
    QPushButton *Push_Loeschen;
    QPushButton *Push_Reffresh;

    void setupUi(QDialog *PersonWindow)
    {
        if (PersonWindow->objectName().isEmpty())
            PersonWindow->setObjectName("PersonWindow");
        PersonWindow->resize(576, 697);
        label = new QLabel(PersonWindow);
        label->setObjectName("label");
        label->setGeometry(QRect(170, 20, 241, 41));
        QFont font;
        font.setFamilies({QString::fromUtf8("Montserrat")});
        font.setPointSize(20);
        label->setFont(font);
        ListWidget_Personen = new QListWidget(PersonWindow);
        ListWidget_Personen->setObjectName("ListWidget_Personen");
        ListWidget_Personen->setGeometry(QRect(60, 80, 471, 521));
        Push_ok = new QPushButton(PersonWindow);
        Push_ok->setObjectName("Push_ok");
        Push_ok->setGeometry(QRect(60, 620, 131, 41));
        Push_neu = new QPushButton(PersonWindow);
        Push_neu->setObjectName("Push_neu");
        Push_neu->setGeometry(QRect(220, 620, 131, 41));
        Push_Loeschen = new QPushButton(PersonWindow);
        Push_Loeschen->setObjectName("Push_Loeschen");
        Push_Loeschen->setGeometry(QRect(390, 620, 131, 41));
        Push_Reffresh = new QPushButton(PersonWindow);
        Push_Reffresh->setObjectName("Push_Reffresh");
        Push_Reffresh->setGeometry(QRect(420, 40, 131, 29));

        retranslateUi(PersonWindow);

        QMetaObject::connectSlotsByName(PersonWindow);
    } // setupUi

    void retranslateUi(QDialog *PersonWindow)
    {
        PersonWindow->setWindowTitle(QCoreApplication::translate("PersonWindow", "Dialog", nullptr));
        label->setText(QCoreApplication::translate("PersonWindow", "Alle Personen:", nullptr));
        Push_ok->setText(QCoreApplication::translate("PersonWindow", "OK", nullptr));
        Push_neu->setText(QCoreApplication::translate("PersonWindow", "Neu", nullptr));
        Push_Loeschen->setText(QCoreApplication::translate("PersonWindow", "Loeschen", nullptr));
        Push_Reffresh->setText(QCoreApplication::translate("PersonWindow", "Refresh", nullptr));
    } // retranslateUi

};

namespace Ui {
    class PersonWindow: public Ui_PersonWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PERSONWINDOW_H
