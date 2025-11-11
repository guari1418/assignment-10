void Mystrrev(char str[]){
	int i,j;
	char temp;
	for(j=0; str[j]!='\0'; j++);
	j--;
	
	for(i=0; i<j; i++,j--){
		temp=str[i];
		str[i]=str[j];
		str[j]=temp;
	}
}
int main()
{
	char str[100];
	printf("enter a string");
	gets(str);
	
	Mystrrev(str);
	printf("revrsed string %s",str);
	return 0;
}