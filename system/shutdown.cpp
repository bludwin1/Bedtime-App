#include "shutdown.h"
#include <QtSystemDetection>
#include <cstdlib>

void shutdownComputer()
{
#ifdef Q_OS_WIN
    std::system("shutdown -s");
#elif defined(Q_OS_LINUX)
    std::system("poweroff");
#endif
}