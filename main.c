#include <stdio.h>
#include <errno.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <string.h>

//extern int sys_nerr;
//extern char *sys_errlist[];

int main(){
	int res = open("file.txt", O_RDWR);
	if (res == -1){
		perror("can't open file");
		//fprintf(stderr, "Errno =  %s\n", strerror(errno)); //вывод строки 
		fprintf(stderr, "Errno = %d\n", errno); //вывод целого числа
		/*if (errno < sys_nerr){
			fprintf(stderr, "%s\n", sys_errlist[errno]);
		}*/
		return errno;
	}
}
