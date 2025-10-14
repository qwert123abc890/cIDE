#include<stdio.h>
int num[10];
int *min,*max;
int j,i,temp;
int main(){
    for(i=0;i<10;i++){
    printf("继续输入第%d个值\n",i+1);
    scanf("%d",&num[i]);
}
min=num;
max=num;
for(j=1;j<10;j++)
    if (*(min)>num[j])
min=&num[j];
if (*(max)<num[j]){
    max=&num[j];
};
temp=*min;
*min=num[0];
num[0]=temp;

temp=*max;
*max=num[9];
num[9]=temp;

return 0;
}










