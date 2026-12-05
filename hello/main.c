#include <sys/prx.h>

SYS_MODULE_INFO(HelloTest, 0, 1, 1);
SYS_MODULE_START(start);
SYS_MODULE_STOP(stop);

int start(void)
{
    return SYS_PRX_RESIDENT;
}

int stop(void)
{
    return SYS_PRX_STOP_OK;
}
