#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    ui->lineEdit->setPlaceholderText("192.168.66.121");
    ui->lineEdit_2->setPlaceholderText("8000");
    server = new QTcpServer(this);
    connect(server, &QTcpServer::newConnection, this, &MainWindow::onNewConnection);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::onNewConnection()
{
    if(!server->hasPendingConnections()){
        QMessageBox::warning(this,"警告","没有连接");
        return;
    }
    QTcpSocket* clientSocket = server->nextPendingConnection();
    m_list.append(clientSocket);
    qDebug() << "新客户端接入:" << clientSocket->peerAddress().toString()
             << clientSocket->peerPort();
    ui->comboBox->addItem(QString::number(clientSocket->peerPort()));
    connect(clientSocket,&QTcpSocket::readyRead,this,&MainWindow::setMessage);
    connect(clientSocket,&QTcpSocket::disconnected,this,&MainWindow::disConFunc);
}

void MainWindow::setMessage()
{
    QTcpSocket *skt = dynamic_cast<QTcpSocket *>(sender());
    QByteArray data = skt->readAll();
    ui->textEdit->append(QString::fromUtf8(data));
}

void MainWindow::on_pushButton_clicked()
{
    QString ip = ui->lineEdit->text();
    QString port = ui->lineEdit_2->text();
    bool ok = server->listen(QHostAddress(ip),port.toUInt());
    if(ok){
        QMessageBox::information(this,"✔","开始监听");
        qDebug() << "正在监听：" << server->serverAddress() << server->serverPort();

    }
    else{
        QMessageBox::warning(this,"提示","监听失败");
    }
}

void MainWindow::on_pushButton_2_clicked()
{
    if(ui->comboBox->currentIndex() == 0){
        for(int i = 0;i < m_list.size();i++){
            m_list[i]->write(ui->textEdit_2->toPlainText().toLocal8Bit());
        }
    }
    else{
        for(int i = 0;i < m_list.size();i++){
            if(m_list[i]->peerPort() == ui->comboBox->currentText().toInt()){
                m_list[i]->write(ui->textEdit_2->toPlainText().toLocal8Bit());
            }
        }
    }
}

void MainWindow::on_pushButton_3_clicked()
{
    clientF = new clientForm;
    //关闭窗口自动delete，防止内存泄漏
    clientF->setAttribute(Qt::WA_DeleteOnClose);
    clientF->show();
}

void MainWindow::disConFunc()
{
    QTcpSocket *skt = dynamic_cast<QTcpSocket *>(sender());
    quint16 port = skt->peerPort();
    int idx = ui->comboBox->findText(QString::number(port));
    ui->comboBox->removeItem(idx);
    m_list.removeOne(skt);
    skt->deleteLater();
}

