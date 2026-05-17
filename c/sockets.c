#include<stdio.h>
#include<sys/socket.h>
#include<arpa/inet.h>
#include<unistd.h>
int main(){
	int server=socket(AF_INET,SOCK_STREAM,0);
	struct sockaddr_in addr;
	addr.sin_family=AF_INET;
	addr.sin_port=htons(12000);
	addr.sin_addr.s_addr=INADDR_ANY;

	bind(server,(struct sockaddr*)&addr,sizeof(addr));
	lister(server,5);
	int client=accept(server,NULL,NULL);
}
