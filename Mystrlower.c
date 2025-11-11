void Mystrlower(char str[]){
	int i;
	for(i=0; str[i]!='\0'; i++)
	{
	if(str[i]>='A' && str[i]<='Z')
	{
		str[i]=str[i]+32;
	}
  }
}
int main(){
	char str[100];
	printf("enter a string");
	gets(str);
	
	Mystrlower(str);
	printf("lowercase string %s",str);
	return 0;
}