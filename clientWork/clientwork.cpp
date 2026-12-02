#include "clientwork.h"

clientWork::clientWork(QObject *parent)
    : QObject{parent}
{

}

clientWork::~clientWork()
{
    qDebug() << "clientWork 对象释放";
}

void clientWork::work()
{
    qDebug() << "客户端开始连接";
    //在子线程内部new socket，socket归属就是这个子线程
    socket = new QTcpSocket(this);
    connect(socket,&QTcpSocket::readyRead,this,&clientWork::readData);
    //connect(socket, &QTcpSocket::errorOccurred, this, &clientWork::onSocketError);

    socket->connectToHost(QHostAddress(serverIp),serverPort.toUInt());
}

void clientWork::stopWork()
{
    qDebug() << "子线程：准备断开socket";
    if(socket)
    {
        qDebug() << "关闭连接";
        socket->disconnectFromHost();
        socket->deleteLater();
        socket = nullptr;
    }
}

void clientWork::readData()
{
    QByteArray data = socket->readAll();
    if(data.isEmpty()){
        return;
    }
    emit textData(data);
}

void clientWork::sendData(QString str)
{
    if(socket == nullptr || socket->state() != QTcpSocket::ConnectedState)
    {
        qDebug() << "socket未连接，发送失败";
        return;
    }
    QByteArray sendToDest = str.toLocal8Bit();
    if(sendToDest.isEmpty()) return;
    socket->write(sendToDest);
}

void clientWork::setIp(QString ip)
{
    this->serverIp = ip;
}

void clientWork::setPort(QString port)
{
    this->serverPort = port;
}

void clientWork::setDestIp(QString destIp)
{
    this->destIp = destIp;
}

void clientWork::setDestPort(QString destPort)
{
    this->destPort = destPort;
}

void clientWork::onSocketError(QAbstractSocket::SocketError err)
{
    Q_UNUSED(err);
    qDebug() << "socket错误：" << socket->errorString();
}
