/********************************************************************************
** Form generated from reading UI file 'qobuzsettingspage.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_QOBUZSETTINGSPAGE_H
#define UI_QOBUZSETTINGSPAGE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "widgets/loginstatewidget.h"

QT_BEGIN_NAMESPACE

class Ui_QobuzSettingsPage
{
public:
    QVBoxLayout *layout_qobuzsettingspage;
    QCheckBox *enable;
    QLabel *label_warning;
    QGroupBox *credential_group;
    QFormLayout *layout_credential_group;
    QLabel *label_app_id;
    QLineEdit *app_id;
    QLabel *label_username;
    QHBoxLayout *horizontalLayout;
    QLineEdit *username;
    QLabel *label_password;
    QLineEdit *password;
    QLabel *label_app_secret;
    QLineEdit *app_secret;
    QPushButton *button_fetch_credentials;
    QPushButton *button_login;
    LoginStateWidget *login_state;
    QGroupBox *groupbox_preferences;
    QFormLayout *layout_preferences;
    QLabel *label_format;
    QComboBox *format;
    QLabel *label_searchdelay;
    QSpinBox *searchdelay;
    QLabel *label_artistssearchlimit;
    QSpinBox *artistssearchlimit;
    QLabel *label_albumssearchlimit;
    QSpinBox *albumssearchlimit;
    QLabel *label_songssearchlimit;
    QSpinBox *songssearchlimit;
    QCheckBox *checkbox_download_album_covers;
    QCheckBox *checkbox_base64_secret;
    QCheckBox *checkbox_remove_remastered;
    QSpacerItem *spacer_middle;
    QHBoxLayout *layout_bottom;
    QSpacerItem *spacer_bottom;
    QLabel *label_qobuz;

    void setupUi(QWidget *QobuzSettingsPage)
    {
        if (QobuzSettingsPage->objectName().isEmpty())
            QobuzSettingsPage->setObjectName("QobuzSettingsPage");
        QobuzSettingsPage->resize(472, 697);
        layout_qobuzsettingspage = new QVBoxLayout(QobuzSettingsPage);
        layout_qobuzsettingspage->setObjectName("layout_qobuzsettingspage");
        enable = new QCheckBox(QobuzSettingsPage);
        enable->setObjectName("enable");

        layout_qobuzsettingspage->addWidget(enable);

        label_warning = new QLabel(QobuzSettingsPage);
        label_warning->setObjectName("label_warning");
        label_warning->setWordWrap(true);
        label_warning->setMargin(10);

        layout_qobuzsettingspage->addWidget(label_warning);

        credential_group = new QGroupBox(QobuzSettingsPage);
        credential_group->setObjectName("credential_group");
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::Maximum);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(credential_group->sizePolicy().hasHeightForWidth());
        credential_group->setSizePolicy(sizePolicy);
        layout_credential_group = new QFormLayout(credential_group);
        layout_credential_group->setObjectName("layout_credential_group");
        label_app_id = new QLabel(credential_group);
        label_app_id->setObjectName("label_app_id");
        label_app_id->setMinimumSize(QSize(150, 0));

        layout_credential_group->setWidget(1, QFormLayout::LabelRole, label_app_id);

        app_id = new QLineEdit(credential_group);
        app_id->setObjectName("app_id");
        app_id->setText(QString::fromUtf8(""));

        layout_credential_group->setWidget(1, QFormLayout::FieldRole, app_id);

        label_username = new QLabel(credential_group);
        label_username->setObjectName("label_username");

        layout_credential_group->setWidget(4, QFormLayout::LabelRole, label_username);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        username = new QLineEdit(credential_group);
        username->setObjectName("username");
        username->setText(QString::fromUtf8(""));

        horizontalLayout->addWidget(username);


        layout_credential_group->setLayout(4, QFormLayout::FieldRole, horizontalLayout);

        label_password = new QLabel(credential_group);
        label_password->setObjectName("label_password");

        layout_credential_group->setWidget(5, QFormLayout::LabelRole, label_password);

        password = new QLineEdit(credential_group);
        password->setObjectName("password");
        password->setText(QString::fromUtf8(""));
        password->setEchoMode(QLineEdit::EchoMode::Password);

        layout_credential_group->setWidget(5, QFormLayout::FieldRole, password);

        label_app_secret = new QLabel(credential_group);
        label_app_secret->setObjectName("label_app_secret");

        layout_credential_group->setWidget(2, QFormLayout::LabelRole, label_app_secret);

        app_secret = new QLineEdit(credential_group);
        app_secret->setObjectName("app_secret");
        app_secret->setText(QString::fromUtf8(""));

        layout_credential_group->setWidget(2, QFormLayout::FieldRole, app_secret);

        button_fetch_credentials = new QPushButton(credential_group);
        button_fetch_credentials->setObjectName("button_fetch_credentials");

        layout_credential_group->setWidget(3, QFormLayout::FieldRole, button_fetch_credentials);


        layout_qobuzsettingspage->addWidget(credential_group);

        button_login = new QPushButton(QobuzSettingsPage);
        button_login->setObjectName("button_login");

        layout_qobuzsettingspage->addWidget(button_login);

        login_state = new LoginStateWidget(QobuzSettingsPage);
        login_state->setObjectName("login_state");

        layout_qobuzsettingspage->addWidget(login_state);

        groupbox_preferences = new QGroupBox(QobuzSettingsPage);
        groupbox_preferences->setObjectName("groupbox_preferences");
        layout_preferences = new QFormLayout(groupbox_preferences);
        layout_preferences->setObjectName("layout_preferences");
        label_format = new QLabel(groupbox_preferences);
        label_format->setObjectName("label_format");

        layout_preferences->setWidget(2, QFormLayout::LabelRole, label_format);

        format = new QComboBox(groupbox_preferences);
        format->setObjectName("format");
        format->setCurrentText(QString::fromUtf8(""));

        layout_preferences->setWidget(2, QFormLayout::FieldRole, format);

        label_searchdelay = new QLabel(groupbox_preferences);
        label_searchdelay->setObjectName("label_searchdelay");

        layout_preferences->setWidget(3, QFormLayout::LabelRole, label_searchdelay);

        searchdelay = new QSpinBox(groupbox_preferences);
        searchdelay->setObjectName("searchdelay");
        searchdelay->setMinimum(0);
        searchdelay->setMaximum(10000);
        searchdelay->setSingleStep(50);
        searchdelay->setValue(1500);

        layout_preferences->setWidget(3, QFormLayout::FieldRole, searchdelay);

        label_artistssearchlimit = new QLabel(groupbox_preferences);
        label_artistssearchlimit->setObjectName("label_artistssearchlimit");

        layout_preferences->setWidget(4, QFormLayout::LabelRole, label_artistssearchlimit);

        artistssearchlimit = new QSpinBox(groupbox_preferences);
        artistssearchlimit->setObjectName("artistssearchlimit");
        artistssearchlimit->setMinimum(1);
        artistssearchlimit->setMaximum(100);
        artistssearchlimit->setValue(50);

        layout_preferences->setWidget(4, QFormLayout::FieldRole, artistssearchlimit);

        label_albumssearchlimit = new QLabel(groupbox_preferences);
        label_albumssearchlimit->setObjectName("label_albumssearchlimit");

        layout_preferences->setWidget(5, QFormLayout::LabelRole, label_albumssearchlimit);

        albumssearchlimit = new QSpinBox(groupbox_preferences);
        albumssearchlimit->setObjectName("albumssearchlimit");
        albumssearchlimit->setMinimum(1);
        albumssearchlimit->setMaximum(1000);
        albumssearchlimit->setValue(50);

        layout_preferences->setWidget(5, QFormLayout::FieldRole, albumssearchlimit);

        label_songssearchlimit = new QLabel(groupbox_preferences);
        label_songssearchlimit->setObjectName("label_songssearchlimit");

        layout_preferences->setWidget(6, QFormLayout::LabelRole, label_songssearchlimit);

        songssearchlimit = new QSpinBox(groupbox_preferences);
        songssearchlimit->setObjectName("songssearchlimit");
        songssearchlimit->setMinimum(1);
        songssearchlimit->setMaximum(1000);
        songssearchlimit->setValue(50);

        layout_preferences->setWidget(6, QFormLayout::FieldRole, songssearchlimit);

        checkbox_download_album_covers = new QCheckBox(groupbox_preferences);
        checkbox_download_album_covers->setObjectName("checkbox_download_album_covers");

        layout_preferences->setWidget(8, QFormLayout::LabelRole, checkbox_download_album_covers);

        checkbox_base64_secret = new QCheckBox(groupbox_preferences);
        checkbox_base64_secret->setObjectName("checkbox_base64_secret");

        layout_preferences->setWidget(1, QFormLayout::LabelRole, checkbox_base64_secret);

        checkbox_remove_remastered = new QCheckBox(groupbox_preferences);
        checkbox_remove_remastered->setObjectName("checkbox_remove_remastered");

        layout_preferences->setWidget(9, QFormLayout::LabelRole, checkbox_remove_remastered);


        layout_qobuzsettingspage->addWidget(groupbox_preferences);

        spacer_middle = new QSpacerItem(20, 30, QSizePolicy::Expanding, QSizePolicy::Minimum);

        layout_qobuzsettingspage->addItem(spacer_middle);

        layout_bottom = new QHBoxLayout();
        layout_bottom->setObjectName("layout_bottom");
        spacer_bottom = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        layout_bottom->addItem(spacer_bottom);

        label_qobuz = new QLabel(QobuzSettingsPage);
        label_qobuz->setObjectName("label_qobuz");
        label_qobuz->setMinimumSize(QSize(64, 64));
        label_qobuz->setMaximumSize(QSize(64, 64));
        label_qobuz->setPixmap(QPixmap(QString::fromUtf8(":/icons/64x64/qobuz.png")));

        layout_bottom->addWidget(label_qobuz);


        layout_qobuzsettingspage->addLayout(layout_bottom);

        QWidget::setTabOrder(enable, app_id);
        QWidget::setTabOrder(app_id, app_secret);
        QWidget::setTabOrder(app_secret, username);
        QWidget::setTabOrder(username, password);
        QWidget::setTabOrder(password, button_login);
        QWidget::setTabOrder(button_login, format);
        QWidget::setTabOrder(format, searchdelay);
        QWidget::setTabOrder(searchdelay, artistssearchlimit);
        QWidget::setTabOrder(artistssearchlimit, albumssearchlimit);
        QWidget::setTabOrder(albumssearchlimit, songssearchlimit);
        QWidget::setTabOrder(songssearchlimit, checkbox_download_album_covers);

        retranslateUi(QobuzSettingsPage);

        QMetaObject::connectSlotsByName(QobuzSettingsPage);
    } // setupUi

    void retranslateUi(QWidget *QobuzSettingsPage)
    {
        QobuzSettingsPage->setWindowTitle(QCoreApplication::translate("QobuzSettingsPage", "Qobuz", nullptr));
        enable->setText(QCoreApplication::translate("QobuzSettingsPage", "Enable", nullptr));
        label_warning->setText(QCoreApplication::translate("QobuzSettingsPage", "Qobuz support is not official and requires an API app ID and secret from a registered application to work. We can't help you getting these.", nullptr));
        credential_group->setTitle(QCoreApplication::translate("QobuzSettingsPage", "Authentication", nullptr));
        label_app_id->setText(QCoreApplication::translate("QobuzSettingsPage", "App ID", nullptr));
        label_username->setText(QCoreApplication::translate("QobuzSettingsPage", "Username", nullptr));
        label_password->setText(QCoreApplication::translate("QobuzSettingsPage", "Password", nullptr));
        label_app_secret->setText(QCoreApplication::translate("QobuzSettingsPage", "App Secret", nullptr));
        button_fetch_credentials->setText(QCoreApplication::translate("QobuzSettingsPage", "Fetch Credentials", nullptr));
#if QT_CONFIG(tooltip)
        button_fetch_credentials->setToolTip(QCoreApplication::translate("QobuzSettingsPage", "Automatically fetch app ID and secret from Qobuz web player", nullptr));
#endif // QT_CONFIG(tooltip)
        button_login->setText(QCoreApplication::translate("QobuzSettingsPage", "Login", nullptr));
        groupbox_preferences->setTitle(QCoreApplication::translate("QobuzSettingsPage", "Preferences", nullptr));
        label_format->setText(QCoreApplication::translate("QobuzSettingsPage", "Audio format", nullptr));
        label_searchdelay->setText(QCoreApplication::translate("QobuzSettingsPage", "Search delay", nullptr));
        searchdelay->setSuffix(QCoreApplication::translate("QobuzSettingsPage", "ms", nullptr));
        label_artistssearchlimit->setText(QCoreApplication::translate("QobuzSettingsPage", "Artists search limit", nullptr));
        label_albumssearchlimit->setText(QCoreApplication::translate("QobuzSettingsPage", "Albums search limit", nullptr));
        label_songssearchlimit->setText(QCoreApplication::translate("QobuzSettingsPage", "Songs search limit", nullptr));
        checkbox_download_album_covers->setText(QCoreApplication::translate("QobuzSettingsPage", "Download album covers", nullptr));
        checkbox_base64_secret->setText(QCoreApplication::translate("QobuzSettingsPage", "Base64 encoded secret", nullptr));
        checkbox_remove_remastered->setText(QCoreApplication::translate("QobuzSettingsPage", "Remove (Remastered), etc from song titles", nullptr));
    } // retranslateUi

};

namespace Ui {
    class QobuzSettingsPage: public Ui_QobuzSettingsPage {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_QOBUZSETTINGSPAGE_H
