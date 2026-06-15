#ifndef SERVER_H
#define SERVER_H

#include <string>
class Server{
private:
    int port;
    int server_fd;

public:
    Server(int port);
    ~Server();
    void start();
    std::string handleRequest(const std::string& request);
};

#endif