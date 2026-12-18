#include <stdio.h>
#include <time.h>

int main(void) {
    time_t now = time(NULL);
    time_t sample = 1800000000;
    struct tm *local = localtime(&sample);
    char date[80];

    if (now == (time_t)-1 || !local ||
        !strftime(date, sizeof date, "%Y-%m-%d %H:%M:%S", local)) {
        fputs("Unable to read or format time.\n", stderr);
        return 1;
    }

    printf("%lld\n%s\n", (long long)now, date);
    return 0;
}
