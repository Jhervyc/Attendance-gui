#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QInputDialog>
#include <QMessageBox>
#include <QStringList>
#include <QTableWidgetItem>
using namespace std;

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    this->setFixedSize(this->size());
    loadAttendanceList();
}

MainWindow::~MainWindow()
{
    delete ui;
}
void sortAttendanceByName(vector<Student<string>> &list) {
    std::sort(list.begin(), list.end(),
              [](const Student<string> &a, const Student<string> &b) {
                  return a.getName() < b.getName();
              });
}
// Load Attendance List
void MainWindow::loadAttendanceList() {
    attendanceList = m.getAttendance("AttendanceList.txt");
    ui->attendanceListWidget->clear();
    sortAttendanceByName(attendanceList);
    for (int i = 0; i < attendanceList.size(); i++) {
        ui->attendanceListWidget->addItem(QString::fromStdString(attendanceList[i].getStatus()));
    }
    QString count = "Attendance Count: " + QString::number(attendanceList.size());
    ui->logCountText->setText(count);
}

void MainWindow::loadAttendanceTable(vector<Student<string>> &attendance) {
    sortAttendanceByName(attendance);
    int present = 0;
    int absent = 0;

    ui->attendanceTable->clear();
    ui->attendanceTable->setRowCount(attendance.size() - 1);
    ui->attendanceTable->setColumnCount(2);
    ui->attendanceTable->setColumnWidth(0, 280);
    ui->attendanceTable->setColumnWidth(1, 100);
    ui->attendanceTable->setHorizontalHeaderLabels({"Name", "Status"}); // Change column header

    for (int i = 1; i < attendance.size(); i++) {
        // Name column
        ui->attendanceTable->setItem(i-1, 0, new QTableWidgetItem(QString::fromStdString(attendance[i].getName())));
        ui->attendanceTable->setItem(i-1, 1, new QTableWidgetItem(QString::fromStdString(attendance[i].getStatus())));
        if(attendance[i].getStatus() == "Present"){
            present++;
        }else{
            absent++;
        }
    }

    ui->dateText->setText(QString::fromStdString(attendance[0].getStatus()));
    string count = "Total Students: " + to_string(present + absent) +
                        "         Present: " + to_string(present) +
                        "         Absent: " + to_string(absent);
    ui->attendanceCountText->setText(QString::fromStdString(count));
}
// Main menu buttons
void MainWindow::on_viewAttendanceBtn_clicked() {
    ui->stackedWidget->setCurrentIndex(1); // Go to Attendance List
}

void MainWindow::on_exitBtn_clicked() {
    close();
}

// Attendance List buttons
void MainWindow::on_addAttendanceBtn_clicked() {
    ui->stackedWidget->setCurrentWidget(ui->dateFormPage);
}

void MainWindow::on_deleteAttendanceBtn_clicked() {
    int index = ui->attendanceListWidget->currentRow();
    if (index >= 0 && index < attendanceList.size()) {
        attendanceList.erase(attendanceList.begin() + index);
        m.saveList(attendanceList);
        loadAttendanceList();
    }
}

void MainWindow::on_viewAttendanceBtn2_clicked() {
    int index = ui->attendanceListWidget->currentRow();
    if (index >= 0 && index < attendanceList.size()) {
        currentAttendance = m.getAttendance(attendanceList[index].getName());
        loadAttendanceTable(currentAttendance);
        ui->stackedWidget->setCurrentWidget(ui->page_2); // Go to attendance details
    }
}

// Attendance Details buttons
void MainWindow::on_addStudentBtn_clicked() {
    ui->stackedWidget->setCurrentWidget(ui->studentForm);
}

void MainWindow::on_deleteStudentBtn_clicked() {
    int row = ui->attendanceTable->currentRow();
    if (row >= 0 && row < currentAttendance.size() - 1) {
        currentAttendance.erase(currentAttendance.begin() + row + 1);
        m.saveAttendance(currentAttendance);
        loadAttendanceTable(currentAttendance);
    }
}

void MainWindow::on_backBtn_clicked() {
    ui->stackedWidget->setCurrentWidget(ui->page1); // Back to attendance list
}

void MainWindow::on_backbtn2_clicked()
{
    ui->stackedWidget->setCurrentWidget(ui->page); // Back to attendance list
}


void MainWindow::on_confirmDateBtn_clicked()
{
    QDate date = ui->dateCalendar->selectedDate();

    QString month = date.toString("MM");
    QString day   = date.toString("dd");
    QString year  = date.toString("yyyy");

    QString path = month + "-" + day + "-" + year + "_attendance.txt";
    QString dateStr = month + "-" + day + "-" + year;

    Student<string> row(path.toStdString(), dateStr.toStdString());
    m.createFile(row);
    attendanceList.push_back(row);
    m.saveList(attendanceList);
    loadAttendanceList();

    ui->stackedWidget->setCurrentWidget(ui->page1); // Back to attendance list

}


void MainWindow::on_cancelDateBtn_clicked()
{
    ui->stackedWidget->setCurrentWidget(ui->page1);
}


void MainWindow::on_pushButton_clicked()
{

}


void MainWindow::on_addStudentBtn_2_clicked()
{
    QString name = ui->studentName->text();
    QString status = ui->statusCombo->currentText();

    if (name.isEmpty()) {
        QMessageBox::warning(this, "Error", "Please enter a student name.");
        return;
    }
    Student<string> row(name.toStdString(), status.toStdString());
    ui->studentName->clear();
    ui->statusCombo->setCurrentIndex(0);
    // Add to your currentAttendance vector
    currentAttendance.push_back(row);

    // Save to file
    m.saveAttendance(currentAttendance);

    // Refresh table
    loadAttendanceTable(currentAttendance);


    // Return to Attendance Details page
    ui->stackedWidget->setCurrentWidget(ui->page_2);
}


void MainWindow::on_cancelStudentBtn_clicked()
{
    ui->stackedWidget->setCurrentWidget(ui->page_2);
}

