#include <stdio.h>
#include <time.h>

int main(void) {
    FILE *f = fopen("/tmp/current_time.log", "a");
    if (!f) {
        perror("fopen");
        return 1;
    }
    time_t now = time(NULL);
    char buf[64];
    strftime(buf, sizeof(buf), "%Y-%m-%d %H:%M:%S", localtime(&now));
    fprintf(f, "Current time: %s\n", buf);
    fclose(f);
    return 0;
}