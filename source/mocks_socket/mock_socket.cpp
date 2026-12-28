/*
* If not stated otherwise in this file or this component's LICENSE file the
* following copyright and licenses apply:
*
* Copyright 2020 RDK Management
*
* Licensed under the Apache License, Version 2.0 (the "License");
* you may not use this file except in compliance with the License.
* You may obtain a copy of the License at
*
* http://www.apache.org/licenses/LICENSE-2.0
*
* Unless required by applicable law or agreed to in writing, software
* distributed under the License is distributed on an "AS IS" BASIS,
* WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
* See the License for the specific language governing permissions and
* limitations under the License.
*/

#include "mock_socket.h"

using namespace std;

extern SocketMock * g_socketMock;

extern "C" int socket(int domain, int type, int protocol)
{
    if (!g_socketMock)
    {
        return -1;
    }
    return g_socketMock->socket(domain, type, protocol);
}

extern "C" int close(int sockfd)
{
    if (!g_socketMock)
    {
        return -1;
    }
    return g_socketMock->close(sockfd);
}

extern "C" int connect(int sockfd, const struct sockaddr* addr, socklen_t len)
{
    if (!g_socketMock)
    {
        return -1;
    }
    return g_socketMock->connect(sockfd, addr, len);
}

extern "C" int setsockopt(int sockfd, int level, int optname, const void* optval, socklen_t optlen)
{
    if (!g_socketMock)
    {
        return -1;
    }
    return g_socketMock->setsockopt(sockfd, level, optname, optval, optlen);
}

extern "C" int getsockopt(int sockfd, int level, int optname, void* optval, socklen_t* optlen)
{
    if (!g_socketMock)
    {
        return -1;
    }
    return g_socketMock->getsockopt(sockfd, level, optname, optval, optlen);
}

extern "C" ssize_t send(int sockfd, const void* buf, size_t len, int flags)
{
    if (!g_socketMock)
    {
        return -1;
    }
    return g_socketMock->send(sockfd, buf, len, flags);
}

extern "C" ssize_t recv(int sockfd, void *buf, size_t len, int flags)
{
    if (!g_socketMock)
    {
        return -1;
    }
    return g_socketMock->recv(sockfd, buf, len, flags);
}

extern "C" int poll(struct pollfd* fds, nfds_t nfds, int timeout)
{
    if (!g_socketMock)
    {
        return -1;
    }
    return g_socketMock->poll(fds, nfds, timeout);
}
