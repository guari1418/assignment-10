void MystrUpper(char str[])
{
	int i;
	for(i=0; str[i]!='\0'; i++)
	{
	if(str[i]>='a' && str[i]<='z')
	{
		str[i]=str[i]-32;
	}
  }
}
int main()
{
	char str[50];
	printf("enter a string");
	gets(str);
	MystrUpper(str);
	printf("Uppercase string %s \n",str);
	return 0;
}