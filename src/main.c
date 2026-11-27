#include <ti/getcsc.h>
#include <ti/screen.h>

int main(void)
{
    os_ClrHome();
    os_PutStrFull("Hello from CEagle");
    while (!os_GetCSC())
        ;
    return 0;
}
