#ifndef socket_hpp
#define socket_hpp

#include <stdio.h>
#include <sys/socket.h>
#include <iostream>

namespace sockhelper {
    class SimpleSocket {
        public:
            SimpleSocket(int domain, int service);
    };
}

#endif