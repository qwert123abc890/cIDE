#include <stdio.h>
#include <stdlib.h>

int main(){
    int*p=malloc(1*sizeof(int));
if (p==NULL)
{
    printf("内存管理失败，内存不够\n");
    return 1;
}
    *p=18;
    printf("%d\n",*p);
    free(p);
    p=NULL;
    //野指针访问，会输出随机值
    printf("%d\n",*p);
    return 0;
}

