#include "socket.hpp"  

sockhelper::SimpleSocket::SimpleSocket(int domain, int service) {
    int connection = socket(domain, service, 0);
    if (connection<0) {
        std::cerr<<"Socket connection error!";
    }
}