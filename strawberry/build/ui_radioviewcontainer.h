/********************************************************************************
** Form generated from reading UI file 'radioviewcontainer.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_RADIOVIEWCONTAINER_H
#define UI_RADIOVIEWCONTAINER_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "radios/radioview.h"

QT_BEGIN_NAMESPACE

class Ui_RadioViewContainer
{
public:
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout;
    QToolButton *refresh;
    QSpacerItem *horizontalSpacer;
    RadioView *view;

    void setupUi(QWidget *RadioViewContainer)
    {
        if (RadioViewContainer->objectName().isEmpty())
            RadioViewContainer->setObjectName("RadioViewContainer");
        RadioViewContainer->resize(424, 395);
        verticalLayout = new QVBoxLayout(RadioViewContainer);
        verticalLayout->setSpacing(0);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        refresh = new QToolButton(RadioViewContainer);
        refresh->setObjectName("refresh");
        refresh->setEnabled(true);
        refresh->setIconSize(QSize(22, 22));
        refresh->setAutoRaise(true);

        horizontalLayout->addWidget(refresh);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);


        verticalLayout->addLayout(horizontalLayout);

        view = new RadioView(RadioViewContainer);
        view->setObjectName("view");
        view->setProperty("showDropIndicator", QVariant(false));
        view->setDragEnabled(true);
        view->setDragDropMode(QAbstractItemView::DragDrop);
        view->setAlternatingRowColors(true);
        view->setIconSize(QSize(16, 16));
        view->setUniformRowHeights(true);
        view->setAllColumnsShowFocus(true);
        view->setHeaderHidden(true);

        verticalLayout->addWidget(view);


        retranslateUi(RadioViewContainer);

        QMetaObject::connectSlotsByName(RadioViewContainer);
    } // setupUi

    void retranslateUi(QWidget *RadioViewContainer)
    {
        RadioViewContainer->setWindowTitle(QCoreApplication::translate("RadioViewContainer", "Form", nullptr));
        refresh->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class RadioViewContainer: public Ui_RadioViewContainer {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_RADIOVIEWCONTAINER_H
