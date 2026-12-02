#include "clientform.h"
#include "ui_clientform.h"

clientForm::clientForm(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::clientForm)
{
    ui->setupUi(this);
    mthread = new QThread;
    m_work = new clientWork;
    m_work->moveToThread(mthread);

    connect(m_work,&clientWork::textData,this,&clientForm::showText);
    connect(mthread, &QThread::started, m_work, &clientWork::work);
    connect(this,&clientForm::destInfo,m_work,&clientWork::sendData);

    // 线程结束自动释放work
    connect(mthread, &QThread::finished, m_work, &QObject::deleteLater);
    connect(this, &clientForm::stopThreadSignal, m_work, &clientWork::stopWork, Qt::QueuedConnection);
    connect(this, &clientForm::startConnectSignal, m_work, &clientWork::work, Qt::QueuedConnection);

    mthread->start();
}

clientForm::~clientForm()
{
    delete ui;
}

void clientForm::showText(QByteArray data)
{
    ui->textEdit->append(data.data());
}

void clientForm::on_pushButton_clicked()
{
    QString serverIp = ui->lineEdit->text();
    QString serverPort = ui->lineEdit_2->text();
    m_work->setIp(serverIp);
    m_work->setPort(serverPort);
    emit serverInfo(serverIp,serverPort);
    emit startConnectSignal();
}


void clientForm::on_pushButton_2_clicked()
{
    QString destIp = ui->lineEdit_3->text();
    QString destPort = ui->lineEdit_4->text();
    m_work->setDestIp(destIp);
    m_work->setDestPort(destPort);
    emit destInfo(ui->textEdit_2->toPlainText().toLocal8Bit(),destIp,destPort);
}


void clientForm::on_pushButton_3_clicked()
{
    emit stopThreadSignal();
}

void clientForm::closeEvent(QCloseEvent *event)
{
    qDebug() << "窗口准备关闭，开始清理线程";

    // 1. 发信号，让子线程内部执行socket断开
    emit stopThreadSignal();

    // 2. 请求线程循环退出
    mthread->quit();
    // 3. 阻塞等待线程跑完，最多等1秒，防止卡死
    bool ret = mthread->wait(1000);
    if(!ret)
    {
        qDebug() << "线程等待超时，强制终止";
        mthread->terminate();
        mthread->wait();
    }
    // 4. 释放线程对象
    delete mthread;
    mthread = nullptr;
    m_work = nullptr;

    event->accept();
}

