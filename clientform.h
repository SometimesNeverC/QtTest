#ifndef CLIENTFORM_H
#define CLIENTFORM_H

#include <QWidget>
#include <QDebug>
#include <QThread>
#include "clientWork/clientwork.h"
#include <QCloseEvent>

namespace Ui {
class clientForm;
}

class clientForm : public QWidget
{
    Q_OBJECT

public:
    explicit clientForm(QWidget *parent = nullptr);
    ~clientForm();
public slots:
    void showText(QByteArray data);

signals:
    void serverInfo(QString,QString);
    void destInfo(QByteArray,QString,QString);
    void stopThreadSignal();  // 新增停止信号
    void startConnectSignal();  // 通知work去执行连接

private slots:
    void on_pushButton_clicked();

    void on_pushButton_2_clicked();

    void on_pushButton_3_clicked();

protected:
    void closeEvent(QCloseEvent *event)override;

private:
    Ui::clientForm *ui;
    QThread *mthread;
    clientWork *m_work;
};

#endif // CLIENTFORM_H
