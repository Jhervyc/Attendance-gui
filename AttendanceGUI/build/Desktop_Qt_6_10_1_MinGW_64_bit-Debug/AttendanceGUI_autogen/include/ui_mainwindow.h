/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCalendarWidget>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QStackedWidget *stackedWidget;
    QWidget *page;
    QPushButton *viewAttendanceBtn;
    QPushButton *exitBtn;
    QLabel *label;
    QWidget *page1;
    QListWidget *attendanceListWidget;
    QPushButton *addAttendanceBtn;
    QPushButton *deleteAttendanceBtn;
    QPushButton *viewAttendanceBtn2;
    QLabel *label_2;
    QPushButton *backbtn2;
    QFrame *line_7;
    QFrame *line_8;
    QLabel *logCountText;
    QWidget *dateFormPage;
    QCalendarWidget *dateCalendar;
    QLabel *label_4;
    QPushButton *confirmDateBtn;
    QPushButton *cancelDateBtn;
    QFrame *line_5;
    QFrame *line_6;
    QWidget *studentForm;
    QLineEdit *studentName;
    QComboBox *statusCombo;
    QLabel *label_5;
    QLabel *label_6;
    QFrame *line;
    QFrame *line_2;
    QPushButton *addStudentBtn_2;
    QPushButton *cancelStudentBtn;
    QLabel *label_7;
    QWidget *page_2;
    QTableWidget *attendanceTable;
    QPushButton *addStudentBtn;
    QPushButton *backBtn;
    QPushButton *deleteStudentBtn;
    QLabel *label_3;
    QLabel *dateText;
    QFrame *line_3;
    QFrame *line_4;
    QLabel *attendanceCountText;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(600, 400);
        QIcon icon(QIcon::fromTheme(QIcon::ThemeIcon::MediaPlaybackStop));
        MainWindow->setWindowIcon(icon);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        stackedWidget = new QStackedWidget(centralwidget);
        stackedWidget->setObjectName("stackedWidget");
        stackedWidget->setGeometry(QRect(0, 0, 600, 400));
        page = new QWidget();
        page->setObjectName("page");
        viewAttendanceBtn = new QPushButton(page);
        viewAttendanceBtn->setObjectName("viewAttendanceBtn");
        viewAttendanceBtn->setGeometry(QRect(175, 175, 250, 30));
        QFont font;
        font.setPointSize(10);
        viewAttendanceBtn->setFont(font);
        exitBtn = new QPushButton(page);
        exitBtn->setObjectName("exitBtn");
        exitBtn->setGeometry(QRect(175, 220, 250, 30));
        label = new QLabel(page);
        label->setObjectName("label");
        label->setGeometry(QRect(150, 120, 300, 30));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("Copperplate")});
        font1.setPointSize(20);
        label->setFont(font1);
        stackedWidget->addWidget(page);
        page1 = new QWidget();
        page1->setObjectName("page1");
        attendanceListWidget = new QListWidget(page1);
        attendanceListWidget->setObjectName("attendanceListWidget");
        attendanceListWidget->setGeometry(QRect(110, 140, 380, 140));
        addAttendanceBtn = new QPushButton(page1);
        addAttendanceBtn->setObjectName("addAttendanceBtn");
        addAttendanceBtn->setGeometry(QRect(110, 320, 80, 24));
        deleteAttendanceBtn = new QPushButton(page1);
        deleteAttendanceBtn->setObjectName("deleteAttendanceBtn");
        deleteAttendanceBtn->setGeometry(QRect(260, 320, 80, 24));
        viewAttendanceBtn2 = new QPushButton(page1);
        viewAttendanceBtn2->setObjectName("viewAttendanceBtn2");
        viewAttendanceBtn2->setGeometry(QRect(400, 320, 80, 24));
        label_2 = new QLabel(page1);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(175, 60, 250, 30));
        label_2->setFont(font1);
        backbtn2 = new QPushButton(page1);
        backbtn2->setObjectName("backbtn2");
        backbtn2->setGeometry(QRect(20, 20, 40, 40));
        line_7 = new QFrame(page1);
        line_7->setObjectName("line_7");
        line_7->setGeometry(QRect(90, 100, 420, 3));
        line_7->setFrameShape(QFrame::Shape::HLine);
        line_7->setFrameShadow(QFrame::Shadow::Sunken);
        line_8 = new QFrame(page1);
        line_8->setObjectName("line_8");
        line_8->setGeometry(QRect(90, 300, 420, 3));
        line_8->setFrameShape(QFrame::Shape::HLine);
        line_8->setFrameShadow(QFrame::Shadow::Sunken);
        logCountText = new QLabel(page1);
        logCountText->setObjectName("logCountText");
        logCountText->setGeometry(QRect(220, 115, 160, 16));
        QFont font2;
        font2.setFamilies({QString::fromUtf8("MS Gothic")});
        font2.setPointSize(10);
        font2.setBold(true);
        logCountText->setFont(font2);
        stackedWidget->addWidget(page1);
        dateFormPage = new QWidget();
        dateFormPage->setObjectName("dateFormPage");
        dateCalendar = new QCalendarWidget(dateFormPage);
        dateCalendar->setObjectName("dateCalendar");
        dateCalendar->setGeometry(QRect(130, 105, 340, 200));
        QFont font3;
        font3.setFamilies({QString::fromUtf8("MS Gothic")});
        font3.setBold(false);
        font3.setItalic(false);
        font3.setKerning(true);
        dateCalendar->setFont(font3);
        label_4 = new QLabel(dateFormPage);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(158, 40, 284, 30));
        QFont font4;
        font4.setFamilies({QString::fromUtf8("MS PGothic")});
        font4.setPointSize(15);
        font4.setBold(true);
        label_4->setFont(font4);
        confirmDateBtn = new QPushButton(dateFormPage);
        confirmDateBtn->setObjectName("confirmDateBtn");
        confirmDateBtn->setGeometry(QRect(160, 340, 80, 24));
        QFont font5;
        font5.setFamilies({QString::fromUtf8("Segoe UI")});
        confirmDateBtn->setFont(font5);
        cancelDateBtn = new QPushButton(dateFormPage);
        cancelDateBtn->setObjectName("cancelDateBtn");
        cancelDateBtn->setGeometry(QRect(360, 340, 80, 24));
        cancelDateBtn->setFont(font5);
        line_5 = new QFrame(dateFormPage);
        line_5->setObjectName("line_5");
        line_5->setGeometry(QRect(100, 320, 400, 16));
        line_5->setFrameShape(QFrame::Shape::HLine);
        line_5->setFrameShadow(QFrame::Shadow::Sunken);
        line_6 = new QFrame(dateFormPage);
        line_6->setObjectName("line_6");
        line_6->setGeometry(QRect(100, 80, 400, 16));
        line_6->setFrameShape(QFrame::Shape::HLine);
        line_6->setFrameShadow(QFrame::Shadow::Sunken);
        stackedWidget->addWidget(dateFormPage);
        studentForm = new QWidget();
        studentForm->setObjectName("studentForm");
        studentName = new QLineEdit(studentForm);
        studentName->setObjectName("studentName");
        studentName->setGeometry(QRect(270, 145, 161, 24));
        QFont font6;
        font6.setFamilies({QString::fromUtf8("Segoe UI Historic")});
        studentName->setFont(font6);
        statusCombo = new QComboBox(studentForm);
        statusCombo->addItem(QString());
        statusCombo->addItem(QString());
        statusCombo->setObjectName("statusCombo");
        statusCombo->setGeometry(QRect(270, 185, 161, 24));
        label_5 = new QLabel(studentForm);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(160, 150, 100, 16));
        QFont font7;
        font7.setFamilies({QString::fromUtf8("MS Gothic")});
        label_5->setFont(font7);
        label_6 = new QLabel(studentForm);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(160, 190, 100, 16));
        label_6->setFont(font7);
        line = new QFrame(studentForm);
        line->setObjectName("line");
        line->setGeometry(QRect(150, 250, 300, 16));
        line->setFrameShape(QFrame::Shape::HLine);
        line->setFrameShadow(QFrame::Shadow::Sunken);
        line_2 = new QFrame(studentForm);
        line_2->setObjectName("line_2");
        line_2->setGeometry(QRect(150, 110, 300, 3));
        line_2->setFrameShape(QFrame::Shape::HLine);
        line_2->setFrameShadow(QFrame::Shadow::Sunken);
        addStudentBtn_2 = new QPushButton(studentForm);
        addStudentBtn_2->setObjectName("addStudentBtn_2");
        addStudentBtn_2->setGeometry(QRect(200, 280, 80, 24));
        cancelStudentBtn = new QPushButton(studentForm);
        cancelStudentBtn->setObjectName("cancelStudentBtn");
        cancelStudentBtn->setGeometry(QRect(320, 280, 80, 24));
        label_7 = new QLabel(studentForm);
        label_7->setObjectName("label_7");
        label_7->setGeometry(QRect(220, 70, 160, 16));
        QFont font8;
        font8.setFamilies({QString::fromUtf8("Copperplate")});
        font8.setPointSize(12);
        label_7->setFont(font8);
        stackedWidget->addWidget(studentForm);
        page_2 = new QWidget();
        page_2->setObjectName("page_2");
        attendanceTable = new QTableWidget(page_2);
        attendanceTable->setObjectName("attendanceTable");
        attendanceTable->setGeometry(QRect(100, 120, 400, 161));
        addStudentBtn = new QPushButton(page_2);
        addStudentBtn->setObjectName("addStudentBtn");
        addStudentBtn->setGeometry(QRect(160, 340, 80, 24));
        backBtn = new QPushButton(page_2);
        backBtn->setObjectName("backBtn");
        backBtn->setGeometry(QRect(20, 20, 40, 40));
        deleteStudentBtn = new QPushButton(page_2);
        deleteStudentBtn->setObjectName("deleteStudentBtn");
        deleteStudentBtn->setGeometry(QRect(360, 340, 80, 24));
        label_3 = new QLabel(page_2);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(230, 40, 140, 30));
        QFont font9;
        font9.setFamilies({QString::fromUtf8("Copperplate")});
        font9.setPointSize(15);
        label_3->setFont(font9);
        dateText = new QLabel(page_2);
        dateText->setObjectName("dateText");
        dateText->setGeometry(QRect(270, 70, 60, 16));
        dateText->setFont(font7);
        line_3 = new QFrame(page_2);
        line_3->setObjectName("line_3");
        line_3->setGeometry(QRect(75, 320, 450, 16));
        line_3->setFrameShape(QFrame::Shape::HLine);
        line_3->setFrameShadow(QFrame::Shadow::Sunken);
        line_4 = new QFrame(page_2);
        line_4->setObjectName("line_4");
        line_4->setGeometry(QRect(75, 90, 450, 16));
        line_4->setFrameShape(QFrame::Shape::HLine);
        line_4->setFrameShadow(QFrame::Shadow::Sunken);
        attendanceCountText = new QLabel(page_2);
        attendanceCountText->setObjectName("attendanceCountText");
        attendanceCountText->setGeometry(QRect(100, 300, 401, 16));
        attendanceCountText->setFont(font7);
        stackedWidget->addWidget(page_2);
        MainWindow->setCentralWidget(centralwidget);

        retranslateUi(MainWindow);

        stackedWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "Attendance System", nullptr));
        viewAttendanceBtn->setText(QCoreApplication::translate("MainWindow", "View Attendance Log", nullptr));
        exitBtn->setText(QCoreApplication::translate("MainWindow", "Exit", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "Attendance System", nullptr));
        addAttendanceBtn->setText(QCoreApplication::translate("MainWindow", "Add", nullptr));
        deleteAttendanceBtn->setText(QCoreApplication::translate("MainWindow", "Delete", nullptr));
        viewAttendanceBtn2->setText(QCoreApplication::translate("MainWindow", "View", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "Attendance Log", nullptr));
        backbtn2->setText(QCoreApplication::translate("MainWindow", "Back", nullptr));
        logCountText->setText(QCoreApplication::translate("MainWindow", "Attendance Count: 10", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", "Select the date of Attendance", nullptr));
        confirmDateBtn->setText(QCoreApplication::translate("MainWindow", "Confirm", nullptr));
        cancelDateBtn->setText(QCoreApplication::translate("MainWindow", "Cancel", nullptr));
        statusCombo->setItemText(0, QCoreApplication::translate("MainWindow", "Present", nullptr));
        statusCombo->setItemText(1, QCoreApplication::translate("MainWindow", "Absent", nullptr));

        label_5->setText(QCoreApplication::translate("MainWindow", "Student's Name", nullptr));
        label_6->setText(QCoreApplication::translate("MainWindow", "Status", nullptr));
        addStudentBtn_2->setText(QCoreApplication::translate("MainWindow", "Add", nullptr));
        cancelStudentBtn->setText(QCoreApplication::translate("MainWindow", "Cancel", nullptr));
        label_7->setText(QCoreApplication::translate("MainWindow", "Adding Student...", nullptr));
        addStudentBtn->setText(QCoreApplication::translate("MainWindow", "Add", nullptr));
        backBtn->setText(QCoreApplication::translate("MainWindow", "Back", nullptr));
        deleteStudentBtn->setText(QCoreApplication::translate("MainWindow", "Delete", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "Attendance", nullptr));
        dateText->setText(QString());
        attendanceCountText->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
