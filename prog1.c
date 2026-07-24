#include<stdio.h>
#include <sys/types.h>
#include<unistd.h>
int main()
{
pid_t pid;
pid =fork();
if(pid ==0)
{
printf("child process\n");
}
else if(pid > 0){
printf("parent process\n");
}
return 0;
}
