#include <stdio.h>
#include <time.h>
#include <unistd.h>

int	main(void)
{
	struct timespec	ts;
	long res;

	clock_gettime(CLOCK_MONOTONIC, &ts);
	printf("tv_sec = %ld, tv_nsec = %ld\n", ts.tv_sec, ts.tv_nsec);
	usleep(250000);
	clock_gettime(CLOCK_MONOTONIC, &ts);
	printf("tv_sec = %ld, tv_nsec = %ld\n", ts.tv_sec, ts.tv_nsec);
	res = ts.tv_sec + ts.tv_nsec;
	printf(" res %ld\n", res);

	return (0);
}
