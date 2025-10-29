#ifndef CBULITINDIALOG_H
#define CBULITINDIALOG_H

#include <QDialog>
#include <QPushButton>
#include <QTextEdit>

class CBulitindialog : public QDialog
{
    Q_OBJECT

public:
    CBulitindialog(QWidget *parent = nullptr);
    ~CBulitindialog();
private:
    QTextEdit *displayTextEdit;
    QPushButton *colorPushBtn;
    QPushButton *errorPushBtn;
    QPushButton *filePushBtn;
    QPushButton *fontPushBtn;
    QPushButton *inputPushBtn;
    QPushButton *pagePushBtn;
    QPushButton *progressPushBtn;
    QPushButton *printPushBtn;
    QPushButton *textColorPushBtn;
private slots:
    void doPushBtn();
};
#endif // CBULITINDIALOG_H
