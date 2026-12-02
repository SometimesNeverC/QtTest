#ifndef CLIENTWORK_H
#define CLIENTWORK_H

#include <QObject>
#include <QDebug>
#include <QTcpSocket>
#include <QHostAddress>

class clientWork : public QObject
{
    Q_OBJECT
public:
    explicit clientWork(QObject *parent = nullptr);
    ~clientWork();
public slots:
    void work();
    void stopWork();
    void setIp(QString ip);
    void setPort(QString port);

    void setDestIp(QString destIp);
    void setDestPort(QString destPort);

    void readData();
    void sendData(QString str);
    void onSocketError(QAbstractSocket::SocketError err);
signals:
    void finished();
    void textData(QByteArray);
    void sendToDestData(QByteArray,QString ,QString);

private:
    QTcpSocket *socket = nullptr;
    QString serverIp;
    QString serverPort;

    QString destIp;
    QString destPort;

};

#endif // CLIENTWORK_H
