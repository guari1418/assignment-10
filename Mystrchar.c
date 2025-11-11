int Mystrchar(char str[],char ch)
{
	int i;
	for(i=0; str[i]!='\0'; i++){
	if(str[i]==ch)
	return i;	
	}
	return -1;
}
int main()
{
	char str[100],ch;
	int pos;
	printf("enter a string");
	gets(str);
	printf("enter a character to search");
	scanf("%c",&ch);
	pos=Mystrchar(str,ch);
	if(pos !=-1)
	 printf("character '%c' found at position %d",ch,pos);
	 else
	 printf("charater not found");
	 return 0;
}