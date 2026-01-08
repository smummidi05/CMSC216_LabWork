#include <err.h>
#include <fcntl.h>
#include <stdio.h>
#include <string.h>
#include <sys/stat.h>
#include <sys/types.h>
#include <sysexits.h>
#include <unistd.h>

/* same as 0666, but a bit more symbolic (we could use #define DEF_MODE 0666 )*/
#define DEF_MODE (S_IRUSR | S_IWUSR | S_IRGRP | S_IWGRP | S_IROTH | S_IWOTH)

int main(void)
{
    int fd, ret;

    /* try: delete message.txt and remove O_CREAT from flag, and then
            re-run. any error expected?  */
    fd = open("message.txt", O_WRONLY | O_TRUNC | O_CREAT, DEF_MODE);
    if (fd == -1) {
        err(EX_OSERR, "can't open message.txt");
    } else {
        char msg[] = "Hi there!\n";
        ret = write(fd, msg, strlen(msg) + 10); /* try to use hexdump to see the contents */
        printf("Written: %d\n", ret); /* how to fix? */
    }

    if (close(fd) == -1) {
        err(EX_OSERR, "closing file failed\n");
    } else {
        printf("File message.txt has been created\n");
    }

    return 0;
}
