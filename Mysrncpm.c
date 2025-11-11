int Mystrncmp(char str1[],char str2[],int n)
{
	int i;
	for(i=0; i<n; i++){
		if(str1[i]!=str2[i])
		return str1[i]-str2[i];
		if(str1[i]=='\0' || str2[i])
		return str1[i]-str2[i];
		if(str1[i]=='/0' || str2[i]=='\0')
		break;
		}return 0;
}
int main()
{
	char str1[100],str2[100];
	int n,result;
	printf("enter first string");
	gets(str1);
	printf("enter second string");
	gets(str2);
	printf("enter number of character to compare ");
	scanf("%d",&n);
	result=Mystrncmp(str1,str2,n);
	if(result=0)
	printf("first %d character are equal",n);
	else
	printf("string are not equal in first %d charcter",n);
	return 0;
}