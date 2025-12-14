#include <QMainWindow>
#include <QStackedWidget>
#include <QStringList>
#include <vector>
#include "filemanager.h"
#include "student.h"

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_viewAttendanceBtn_clicked();
    void on_exitBtn_clicked();
    void on_addAttendanceBtn_clicked();
    void on_deleteAttendanceBtn_clicked();
    void on_viewAttendanceBtn2_clicked();
    void on_addStudentBtn_clicked();
    void on_deleteStudentBtn_clicked();
    void on_backBtn_clicked();

    void on_backbtn2_clicked();

    void on_confirmDateBtn_clicked();

    void on_cancelDateBtn_clicked();

    void on_pushButton_clicked();

    void on_addStudentBtn_2_clicked();

    void on_cancelStudentBtn_clicked();

private:
    Ui::MainWindow *ui;
    FileManager m;

    vector<Student<std::string>> attendanceList;
    vector<Student<std::string>> currentAttendance;

    void loadAttendanceList();
    void loadAttendanceTable(vector<Student<std::string>> &attendance);
};
