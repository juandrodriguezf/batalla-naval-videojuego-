#include <iostream>
#include <conio.h>
#include <string>
#include <fstream>


using namespace std;

char mapa[22][22] =   {
	   {' ',' ','0',' ','1',' ','2',' ','3',' ','4',' ','5',' ','6',' ','7',' ','8',' ','9',' '},
       {' ',' ','_','_','_','_','_','_','_','_','_','_','_','_','_','_','_','_','_','_','_',' '},
       {'A','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|'},
       {'B','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|'},
       {'C','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|'},
       {'D','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|'},
       {'E','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|'},
       {'F','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|'},
       {'G','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|'},
       {'H','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|'},
       {'I','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|'},
       {'J','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ',' ','-','-','-','-','-','-','-','-','-','-','-','-','-','-','-','-','-','-','-',' '},
	   };



char mapa2[22][22] =   {{' ',' ','0',' ','1',' ','2',' ','3',' ','4',' ','5',' ','6',' ','7',' ','8',' ','9',' '},
       {' ',' ','_','_','_','_','_','_','_','_','_','_','_','_','_','_','_','_','_','_','_',' '},
       {'A','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|'},
       {'B','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|'},
       {'C','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|'},
       {'D','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|'},
       {'E','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|'},
       {'F','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|'},
       {'G','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|'},
       {'H','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|'},
       {'I','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|'},
       {'J','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ',' ','-','-','-','-','-','-','-','-','-','-','-','-','-','-','-','-','-','-','-',' '},
	   };
	   
char mapa1a[22][22] =   {
	   {' ',' ','0',' ','1',' ','2',' ','3',' ','4',' ','5',' ','6',' ','7',' ','8',' ','9',' '},
       {' ',' ','_','_','_','_','_','_','_','_','_','_','_','_','_','_','_','_','_','_','_',' '},
       {'A','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|'},
       {'B','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|'},
       {'C','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|'},
       {'D','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|'},
       {'E','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|'},
       {'F','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|'},
       {'G','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|'},
       {'H','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|'},
       {'I','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|'},
       {'J','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ',' ','-','-','-','-','-','-','-','-','-','-','-','-','-','-','-','-','-','-','-',' '},
	   };
	   
char mapa2a[22][22] =   {
	   {' ',' ','0',' ','1',' ','2',' ','3',' ','4',' ','5',' ','6',' ','7',' ','8',' ','9',' '},
       {' ',' ','_','_','_','_','_','_','_','_','_','_','_','_','_','_','_','_','_','_','_',' '},
       {'A','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|'},
       {'B','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|'},
       {'C','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|'},
       {'D','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|'},
       {'E','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|'},
       {'F','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|'},
       {'G','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|'},
       {'H','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|'},
       {'I','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|'},
       {'J','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ',' ','-','-','-','-','-','-','-','-','-','-','-','-','-','-','-','-','-','-','-',' '},
	   };

char mapa_limpio[22][22] =   {
	   {' ',' ','0',' ','1',' ','2',' ','3',' ','4',' ','5',' ','6',' ','7',' ','8',' ','9',' '},
       {' ',' ','_','_','_','_','_','_','_','_','_','_','_','_','_','_','_','_','_','_','_',' '},
       {'A','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|'},
       {'B','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|'},
       {'C','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|'},
       {'D','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|'},
       {'E','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|'},
       {'F','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|'},
       {'G','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|'},
       {'H','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|'},
       {'I','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|','-','|'},
       {'J','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|',' ','|'},
       {' ',' ','-','-','-','-','-','-','-','-','-','-','-','-','-','-','-','-','-','-','-',' '},
	   };
   

void pintarMapa(string j1, string j2){
	cout<<endl<<j1<<"                                                                        "<<j2<<"     "<<endl;
	for(int i=0;i<22;i++){
       	cout<<endl;
       	for(int j=0;j<22;j++){
       		if(j==0){
       			cout<<mapa[i][j];
			}else{
				cout<<" "<<mapa[i][j];
			}     		
		}
		cout<<"                |                ";
		for(int h=0;h<22;h++){
       		if(h==0){
       			cout<<mapa2[i][h];
			}else{
				cout<<" "<<mapa2[i][h];
			}
		}
	}	
}
void pintarMapa1a(string j1,string j2){
	cout<<endl<<j1<<"                                                                        "<<j2<<"     "<<endl;
	for(int i=0;i<22;i++){
       	cout<<endl;
       	for(int j=0;j<22;j++){
       		if(j==0){
       			cout<<mapa1a[i][j];
			}else{
				cout<<" "<<mapa1a[i][j];
			}     		
		}
		cout<<"                |                ";
		for(int h=0;h<22;h++){
       		if(h==0){
       			cout<<mapa2[i][h];
			}else{
				cout<<" "<<mapa2[i][h];
			}
	}	
}
}
void pintarMapa2a(string j1, string j2, bool turnoJ1){
	cout<<endl;
	if (turnoJ1) cout << j1 << " <<<";
	else cout << j1;
	cout<<"                                                                  ";
	if (!turnoJ1) cout << "<<< " << j2;
	else cout << j2;
	cout << "     " << endl;
	for(int i=0;i<22;i++){
       	cout<<endl;
       	for(int j=0;j<22;j++){
       		if(j==0){
       			cout<<mapa1a[i][j];
			}else{
				cout<<" "<<mapa1a[i][j];
			}     		
		}
		cout<<"                |                ";
		for(int h=0;h<22;h++){
       		if(h==0){
       			cout<<mapa2a[i][h];
			}else{
				cout<<" "<<mapa2a[i][h];
			}
	}	
}
}
void pintar_des(int x,int y, int m){
	if(m==0){
		mapa[x][y]='D';
		mapa[x][y+2]='D';
		

	}else{
		mapa[x][y]='D';
		mapa[x+2][y]='D';
		

	}
}

void borrar_des(int x, int y, int m){
	if(m==0){
		mapa[x][y]=' ';
		mapa[x][y+2]=' ';

	}else{
		mapa[x][y]=' ';
		mapa[x+2][y]=' ';

	}
}

void rotar_des(int x,int y,int m){
	if(m==0){
		mapa[x][y]=' ';
		mapa[x+2][y]=' ';
	}else if(m==1){
		mapa[x][y]=' ';
		mapa[x][y+2]=' ';
	}
}

void mover_des(int x, int y, int m, string j1, string j2){
	bool mov=true;
	while(mov==true){
	   	borrar_des(x,y,m);
		char tec=getch();
		if(m==0){		
			if(tec=='w' and x>2)
				x=x-2;
			if(tec=='s' and x<19)
				x=x+2;
			if(tec=='d' and y<17)
				y=y+2;
			if(tec=='a' and y>2)
				y=y-2;
			if(tec=='r' and x<19){
				rotar_des(x,y,m);
				m=1-m;
			}
			pintar_des(x,y,m);
		}else if(m==1){
			if(tec=='w' and x>2)
				x=x-2;
			if(tec=='s' and x<17)
				x=x+2;
			if(tec=='d' and y<19)
				y=y+2;
			if(tec=='a' and y>2)
				y=y-2;
			if(tec=='r' and y<19){
				rotar_des(x,y,m);
				m=1-m;
			}
			pintar_des(x,y,m);
		}
		if(tec=='x'){
			mov=false;
		}
	   	system("cls");
	   	pintarMapa(j1,j2);
	}			
}
void pintar_sub(int x,int y, int m){
	if(m==0){
		mapa[x][y]='S';
		mapa[x][y+2]='S';
		mapa[x][y+4]='S';

	}else{
		mapa[x][y]='S';
		mapa[x+2][y]='S';
		mapa[x+4][y]='S';

	}
}

void borrar_sub(int x, int y, int m){
	if(m==0){
		mapa[x][y]=' ';
		mapa[x][y+2]=' ';
		mapa[x][y+4]=' ';

	}else{
		mapa[x][y]=' ';
		mapa[x+2][y]=' ';
		mapa[x+4][y]=' ';

	}
}

void rotar_sub(int x,int y,int m){
	if(m==0){
		mapa[x][y]=' ';
		mapa[x+2][y]=' ';
		mapa[x+4][y]=' ';
	}else if(m==1){
		mapa[x][y]=' ';
		mapa[x][y+2]=' ';
		mapa[x][y+4]=' ';
	}
}

void mover_sub(int x, int y, int m,string j1, string j2){
	bool mov=true;
	while(mov==true){
	   	borrar_sub(x,y,m);
		char tec=getch();
		if(m==0){		
			if(tec=='w' and x>2 and mapa[x-2][y]!='D' and mapa[x-2][y+2]!='D' and mapa[x-2][y+4]!='D')
				x=x-2;
			if(tec=='s' and x<19 and mapa[x+2][y]!='D' and mapa[x+2][y+2]!='D' and mapa[x+2][y+4]!='D')
				x=x+2;
			if(tec=='d' and y<15 and mapa[x][y+6]!='D')
				y=y+2;
			if(tec=='a' and y>2 and mapa[x][y-2]!='D')
				y=y-2;
			if(tec=='r' and mapa[x+2][y]!='D' and mapa[x+4][y]!='D' and x<17){
				rotar_sub(x,y,m);
				m=1-m;
			}
			pintar_sub(x,y,m);
		}else if(m==1){
			if(tec=='w' and x>2 and mapa[x-2][y]!='D')
				x=x-2;
			if(tec=='s' and x<15 and mapa[x+6][y]!='D')
				x=x+2;
			if(tec=='d' and y<19 and mapa[x][y+2]!='D' and mapa[x+2][y+2]!='D' and mapa[x+4][y+2]!='D')
				y=y+2;
			if(tec=='a' and y>2 and mapa[x][y-2]!='D' and mapa[x+2][y-2]!='D' and mapa[x+4][y-2]!='D')
				y=y-2;
			if(tec=='r' and mapa[x][y+2]!='D' and mapa[x][y+4]!='D' and y<17){
				rotar_sub(x,y,m);
				m=1-m;
			}
			pintar_sub(x,y,m);
		}
		if(tec=='x'){
			mov=false;
		}
	   	system("cls");
	   	pintarMapa(j1,j2);
	}
		
	
}
void pintar_cruc(int x,int y, int m){
	if(m==0){
		mapa[x][y]='C';
		mapa[x][y+2]='C';
		mapa[x][y+4]='C';

	}else{
		mapa[x][y]='C';
		mapa[x+2][y]='C';
		mapa[x+4][y]='C';

	}
}

void borrar_cruc(int x, int y, int m){
	if(m==0){
		mapa[x][y]=' ';
		mapa[x][y+2]=' ';
		mapa[x][y+4]=' ';

	}else{
		mapa[x][y]=' ';
		mapa[x+2][y]=' ';
		mapa[x+4][y]=' ';

	}
}

void rotar_cruc(int x,int y,int m){
	if(m==0){
		mapa[x][y]=' ';
		mapa[x+2][y]=' ';
		mapa[x+4][y]=' ';
	}else if(m==1){
		mapa[x][y]=' ';
		mapa[x][y+2]=' ';
		mapa[x][y+4]=' ';
	}
}

void mover_cruc(int x, int y, int m, string j1, string j2){
	bool mov=true;
	while(mov==true){
	   	borrar_cruc(x,y,m);
		char tec=getch();
		if(m==0){		
			if(tec=='w' and x>2 and mapa[x-2][y]!='D' and mapa[x-2][y+2]!='D' and mapa[x-2][y+4]!='D' and mapa[x-2][y]!='S' and mapa[x-2][y+2]!='S' and mapa[x-2][y+4]!='S')
				x=x-2;
			if(tec=='s' and x<19 and mapa[x+2][y]!='D' and mapa[x+2][y+2]!='D' and mapa[x+2][y+4]!='D' and mapa[x+2][y]!='S' and mapa[x+2][y+2]!='S' and mapa[x+2][y+4]!='S')
				x=x+2;
			if(tec=='d' and y<15 and mapa[x][y+6]!='D' and mapa[x][y+6]!='S')
				y=y+2;
			if(tec=='a' and y>2 and mapa[x][y-2]!='D' and mapa[x][y-2]!='S')
				y=y-2;
			if(tec=='r' and mapa[x+2][y]!='D' and mapa[x+4][y]!='D' and mapa[x+2][y]!='S' and mapa[x+4][y]!='S' and x<17){
				rotar_cruc(x,y,m);
				m=1-m;
			}
			pintar_cruc(x,y,m);
		}else if(m==1){
			if(tec=='w' and x>2 and mapa[x-2][y]!='D' and mapa[x-2][y]!='S')
				x=x-2;
			if(tec=='s' and x<15 and mapa[x+6][y]!='D' and mapa[x+6][y]!='S')
				x=x+2;
			if(tec=='d' and y<19 and mapa[x][y+2]!='D' and mapa[x+2][y+2]!='D' and mapa[x+4][y+2]!='D' and mapa[x][y+2]!='S' and mapa[x+2][y+2]!='S' and mapa[x+4][y+2]!='S')
				y=y+2;
			if(tec=='a' and y>2 and mapa[x][y-2]!='D' and mapa[x+2][y-2]!='D' and mapa[x+4][y-2]!='D' and mapa[x][y-2]!='S' and mapa[x+2][y-2]!='S' and mapa[x+4][y-2]!='S')
				y=y-2;
			if(tec=='r' and mapa[x][y+2]!='D' and mapa[x][y+4]!='D' and mapa[x][y+2]!='S' and mapa[x][y+4]!='S' and y<17){
				rotar_cruc(x,y,m);
				m=1-m;
			}
			pintar_cruc(x,y,m);
		}
		if(tec=='x'){
			mov=false;
		}
	   	system("cls");
	   	pintarMapa(j1,j2);
	}
		
	
}
void pintar_frag(int x,int y, int m){
	if(m==0){
		mapa[x][y]='F';
		mapa[x][y+2]='F';
		mapa[x][y+4]='F';
		mapa[x][y+6]='F';

	}else{
		mapa[x][y]='F';
		mapa[x+2][y]='F';
		mapa[x+4][y]='F';
		mapa[x+6][y]='F';

	}
}

void borrar_frag(int x, int y, int m){
	if(m==0){
		mapa[x][y]=' ';
		mapa[x][y+2]=' ';
		mapa[x][y+4]=' ';
		mapa[x][y+6]=' ';

	}else{
		mapa[x][y]=' ';
		mapa[x+2][y]=' ';
		mapa[x+4][y]=' ';
		mapa[x+6][y]=' ';
	}
}

void rotar_frag(int x,int y,int m){
	if(m==0){
		mapa[x][y]=' ';
		mapa[x+2][y]=' ';
		mapa[x+4][y]=' ';
		mapa[x+6][y]=' ';
	}else if(m==1){
		mapa[x][y]=' ';
		mapa[x][y+2]=' ';
		mapa[x][y+4]=' ';
		mapa[x][y+6]=' ';
	}
}

void mover_frag(int x, int y, int m,string j1, string j2){
	bool mov=true;
	while(mov==true){
	   	borrar_frag(x,y,m);
		char tec=getch();
		if(m==0){		
			if(tec=='w' and x>2 and mapa[x-2][y]!='D' and mapa[x-2][y+2]!='D' and mapa[x-2][y+4]!='D' and mapa[x-2][y+6]!='D'
			and mapa[x-2][y]!='S' and mapa[x-2][y+2]!='S' and mapa[x-2][y+4]!='S' and mapa[x-2][y+6]!='S'
			and mapa[x-2][y]!='C' and mapa[x-2][y+2]!='C' and mapa[x-2][y+4]!='C' and mapa[x-2][y+6]!='C')
				x=x-2;
			if(tec=='s' and x<19 and mapa[x+2][y]!='D' and mapa[x+2][y+2]!='D' and mapa[x+2][y+4]!='D' and mapa[x+2][y+6]!='D'
			and mapa[x+2][y]!='S' and mapa[x+2][y+2]!='S' and mapa[x+2][y+4]!='S' and mapa[x+2][y+6]!='S'
			and mapa[x+2][y]!='C' and mapa[x+2][y+2]!='C' and mapa[x+2][y+4]!='C' and mapa[x+2][y+6]!='C')
				x=x+2;
			if(tec=='d' and y<13 and mapa[x][y+8]!='D' and mapa[x][y+8]!='S' and mapa[x][y+8]!='C')
				y=y+2;
			if(tec=='a' and y>2 and mapa[x][y-2]!='D' and mapa[x][y-2]!='S' and mapa[x][y-2]!='C')
				y=y-2;
			if(tec=='r' and mapa[x+2][y]!='D' and mapa[x+4][y]!='D' and mapa[x+6][y]!='D'
			and mapa[x+2][y]!='S' and mapa[x+4][y]!='S' and mapa[x+6][y]!='S'
			and mapa[x+2][y]!='C' and mapa[x+4][y]!='C' and mapa[x+6][y]!='C' and x<15){
				rotar_frag(x,y,m);
				m=1-m;
			}
			pintar_frag(x,y,m);
		}else if(m==1){
			if(tec=='w' and x>2 and mapa[x-2][y]!='D' and mapa[x-2][y]!='S' and mapa[x-2][y]!='C')
				x=x-2;
			if(tec=='s' and x<13 and mapa[x+8][y]!='D' and mapa[x+8][y]!='S' and mapa[x+8][y]!='C')
				x=x+2;
			if(tec=='d' and y<19 and mapa[x][y+2]!='D' and mapa[x+2][y+2]!='D' and mapa[x+4][y+2]!='D' and mapa[x+6][y+2]!='D'
			and mapa[x][y+2]!='S' and mapa[x+2][y+2]!='S' and mapa[x+4][y+2]!='S' and mapa[x+6][y+2]!='S'
			and mapa[x][y+2]!='C' and mapa[x+2][y+2]!='C' and mapa[x+4][y+2]!='C' and mapa[x+6][y+2]!='C')
				y=y+2;
			if(tec=='a' and y>2 and mapa[x][y-2]!='D' and mapa[x+2][y-2]!='D' and mapa[x+4][y-2]!='D' and mapa[x+6][y-2]!='D'
			and mapa[x][y-2]!='S' and mapa[x+2][y-2]!='S' and mapa[x+4][y-2]!='S' and mapa[x+6][y-2]!='S'
			and mapa[x][y-2]!='C' and mapa[x+2][y-2]!='C' and mapa[x+4][y-2]!='C' and mapa[x+6][y-2]!='C')
				y=y-2;
			if(tec=='r' and mapa[x][y+2]!='D' and mapa[x][y+4]!='D' and mapa[x][y+6]!='D'
			and mapa[x][y+2]!='S' and mapa[x][y+4]!='S' and mapa[x][y+6]!='S'
			and mapa[x][y+2]!='C' and mapa[x][y+4]!='C' and mapa[x][y+6]!='C' and y<15){
				rotar_frag(x,y,m);
				m=1-m;
			}
			pintar_frag(x,y,m);
		}
		if(tec=='x'){
			mov=false;
		}
	   	system("cls");
	   	pintarMapa(j1,j2);
	}
		
	
}
void pintar_porta(int x,int y, int m){
	if(m==0){
		mapa[x][y]='P';
		mapa[x][y+2]='P';
		mapa[x][y+4]='P';
		mapa[x][y+6]='P';
		mapa[x][y+8]='P';

	}else{
		mapa[x][y]='P';
		mapa[x+2][y]='P';
		mapa[x+4][y]='P';
		mapa[x+6][y]='P';
		mapa[x+8][y]='P';

	}
}

void borrar_porta(int x, int y, int m){
	if(m==0){
		mapa[x][y]=' ';
		mapa[x][y+2]=' ';
		mapa[x][y+4]=' ';
		mapa[x][y+6]=' ';
		mapa[x][y+8]=' ';

	}else{
		mapa[x][y]=' ';
		mapa[x+2][y]=' ';
		mapa[x+4][y]=' ';
		mapa[x+6][y]=' ';
		mapa[x+8][y]=' ';
	}
}

void rotar_porta(int x,int y,int m){
	if(m==0){
		mapa[x][y]=' ';
		mapa[x+2][y]=' ';
		mapa[x+4][y]=' ';
		mapa[x+6][y]=' ';
		mapa[x+8][y]=' ';
	}else if(m==1){
		mapa[x][y]=' ';
		mapa[x][y+2]=' ';
		mapa[x][y+4]=' ';
		mapa[x][y+6]=' ';
		mapa[x][y+8]=' ';
	}
}

void mover_porta(int x, int y, int m,string j1, string j2){
	bool mov=true;
	while(mov==true){
	   	borrar_porta(x,y,m);
		char tec=getch();
		if(m==0){		
			if(tec=='w' and x>2 and mapa[x-2][y]!='D' and mapa[x-2][y+2]!='D' and mapa[x-2][y+4]!='D' and mapa[x-2][y+6]!='D' and mapa[x-2][y+8]!='D'
			and mapa[x-2][y]!='S' and mapa[x-2][y+2]!='S' and mapa[x-2][y+4]!='S' and mapa[x-2][y+6]!='S' and mapa[x-2][y+8]!='S'
			and mapa[x-2][y]!='C' and mapa[x-2][y+2]!='C' and mapa[x-2][y+4]!='C' and mapa[x-2][y+6]!='C' and mapa[x-2][y+8]!='C'
			and mapa[x-2][y]!='F' and mapa[x-2][y+2]!='F' and mapa[x-2][y+4]!='F' and mapa[x-2][y+6]!='F' and mapa[x-2][y+8]!='F')
				x=x-2;
			if(tec=='s' and x<19 and mapa[x+2][y]!='D' and mapa[x+2][y+2]!='D' and mapa[x+2][y+4]!='D' and mapa[x+2][y+6]!='D' and mapa[x+2][y+8]!='D'
			and mapa[x+2][y]!='S' and mapa[x+2][y+2]!='S' and mapa[x+2][y+4]!='S' and mapa[x+2][y+6]!='S' and mapa[x+2][y+8]!='S'
			and mapa[x+2][y]!='C' and mapa[x+2][y+2]!='C' and mapa[x+2][y+4]!='C' and mapa[x+2][y+6]!='C' and mapa[x+2][y+8]!='C'
			and mapa[x+2][y]!='F' and mapa[x+2][y+2]!='F' and mapa[x+2][y+4]!='F' and mapa[x+2][y+6]!='F' and mapa[x+2][y+8]!='F')
				x=x+2;
			if(tec=='d' and y<11 and mapa[x][y+10]!='D' and mapa[x][y+10]!='S' and mapa[x][y+10]!='C' and mapa[x][y+10]!='F')
				y=y+2;
			if(tec=='a' and y>2 and mapa[x][y-2]!='D' and mapa[x][y-2]!='S' and mapa[x][y-2]!='C' and mapa[x][y-2]!='F')
				y=y-2;
			if(tec=='r' and mapa[x+2][y]!='D' and mapa[x+4][y]!='D' and mapa[x+6][y]!='D' and mapa[x+8][y]!='D'
			and mapa[x+2][y]!='S' and mapa[x+4][y]!='S' and mapa[x+6][y]!='S' and mapa[x+8][y]!='S'
			and mapa[x+2][y]!='C' and mapa[x+4][y]!='C' and mapa[x+6][y]!='C' and mapa[x+8][y]!='C' 
			and mapa[x+2][y]!='F' and mapa[x+4][y]!='F' and mapa[x+6][y]!='F' and mapa[x+8][y]!='F' and x<13){
				rotar_porta(x,y,m);
				m=1-m;
			}
			pintar_porta(x,y,m);
		}else if(m==1){
			if(tec=='w' and x>2 and mapa[x-2][y]!='D' and mapa[x-2][y]!='S' and mapa[x-2][y]!='C' and mapa[x-2][y]!='F')
				x=x-2;
			if(tec=='s' and x<11 and mapa[x+10][y]!='D' and mapa[x+10][y]!='S' and mapa[x+10][y]!='C' and mapa[x+10][y]!='F')
				x=x+2;
			if(tec=='d' and y<19 and mapa[x][y+2]!='D' and mapa[x+2][y+2]!='D' and mapa[x+4][y+2]!='D' and mapa[x+6][y+2]!='D' and mapa[x+8][y+2]!='D'
			and mapa[x][y+2]!='S' and mapa[x+2][y+2]!='S' and mapa[x+4][y+2]!='S' and mapa[x+6][y+2]!='S' and mapa[x+8][y+2]!='S'
			and mapa[x][y+2]!='C' and mapa[x+2][y+2]!='C' and mapa[x+4][y+2]!='C' and mapa[x+6][y+2]!='C' and mapa[x+8][y+2]!='C'
			and mapa[x][y+2]!='F' and mapa[x+2][y+2]!='F' and mapa[x+4][y+2]!='F' and mapa[x+6][y+2]!='F' and mapa[x+8][y+2]!='F')
				y=y+2;
			if(tec=='a' and y>2 and mapa[x][y-2]!='D' and mapa[x+2][y-2]!='D' and mapa[x+4][y-2]!='D' and mapa[x+6][y-2]!='D' and mapa[x+8][y-2]!='D'
			and mapa[x][y-2]!='S' and mapa[x+2][y-2]!='S' and mapa[x+4][y-2]!='S' and mapa[x+6][y-2]!='S' and mapa[x+8][y-2]!='S'
			and mapa[x][y-2]!='C' and mapa[x+2][y-2]!='C' and mapa[x+4][y-2]!='C' and mapa[x+6][y-2]!='C' and mapa[x+8][y-2]!='C'
			and mapa[x][y-2]!='F' and mapa[x+2][y-2]!='F' and mapa[x+4][y-2]!='F' and mapa[x+6][y-2]!='F' and mapa[x+8][y-2]!='F')
				y=y-2;
			if(tec=='r' and mapa[x][y+2]!='D' and mapa[x][y+4]!='D' and mapa[x][y+6]!='D' and mapa[x][y+8]!='D'
			and mapa[x][y+2]!='S' and mapa[x][y+4]!='S' and mapa[x][y+6]!='S' and mapa[x][y+8]!='S'
			and mapa[x][y+2]!='C' and mapa[x][y+4]!='C' and mapa[x][y+6]!='C' and mapa[x][y+8]!='C'
			and mapa[x][y+2]!='F' and mapa[x][y+4]!='F' and mapa[x][y+6]!='F' and mapa[x][y+8]!='F' and y<13){
				rotar_porta(x,y,m);
				m=1-m;
			}
			pintar_porta(x,y,m);
		}
		if(tec=='x'){
			mov=false;
		}
	   	system("cls");
	   	pintarMapa(j1,j2);
	}
		
	
}
void pintar_des2(int x,int y, int m){
	if(m==0){
		mapa2[x][y]='D';
		mapa2[x][y+2]='D';
		

	}else{
		mapa2[x][y]='D';
		mapa2[x+2][y]='D';
		

	}
}

void borrar_des2(int x, int y, int m){
	if(m==0){
		mapa2[x][y]=' ';
		mapa2[x][y+2]=' ';

	}else{
		mapa2[x][y]=' ';
		mapa2[x+2][y]=' ';

	}
}

void rotar_des2(int x,int y,int m){
	if(m==0){
		mapa2[x][y]=' ';
		mapa2[x+2][y]=' ';
	}else if(m==1){
		mapa2[x][y]=' ';
		mapa2[x][y+2]=' ';
	}
}

void mover_des2(int x, int y, int m,string j1,string j2){
	bool mov=true;
	while(mov==true){
	   	borrar_des2(x,y,m);
		char tec=getch();
		if(m==0){		
			if(tec=='w' and x>2)
				x=x-2;
			if(tec=='s' and x<19)
				x=x+2;
			if(tec=='d' and y<17)
				y=y+2;
			if(tec=='a' and y>2)
				y=y-2;
			if(tec=='r' and x<19){
				rotar_des2(x,y,m);
				m=1-m;
			}
			pintar_des2(x,y,m);
		}else if(m==1){
			if(tec=='w' and x>2)
				x=x-2;
			if(tec=='s' and x<17)
				x=x+2;
			if(tec=='d' and y<19)
				y=y+2;
			if(tec=='a' and y>2)
				y=y-2;
			if(tec=='r' and y<19){
				rotar_des2(x,y,m);
				m=1-m;
			}
			pintar_des2(x,y,m);
		}
		if(tec=='x'){
			mov=false;
		}
	   	system("cls");
	   	pintarMapa1a(j1,j2);
	}
		
	
}
void pintar_sub2(int x,int y, int m){
	if(m==0){
		mapa2[x][y]='S';
		mapa2[x][y+2]='S';
		mapa2[x][y+4]='S';

	}else{
		mapa2[x][y]='S';
		mapa2[x+2][y]='S';
		mapa2[x+4][y]='S';

	}
}

void borrar_sub2(int x, int y, int m){
	if(m==0){
		mapa2[x][y]=' ';
		mapa2[x][y+2]=' ';
		mapa2[x][y+4]=' ';

	}else{
		mapa2[x][y]=' ';
		mapa2[x+2][y]=' ';
		mapa2[x+4][y]=' ';

	}
}

void rotar_sub2(int x,int y,int m){
	if(m==0){
		mapa2[x][y]=' ';
		mapa2[x+2][y]=' ';
		mapa2[x+4][y]=' ';
	}else if(m==1){
		mapa2[x][y]=' ';
		mapa2[x][y+2]=' ';
		mapa2[x][y+4]=' ';
	}
}

void mover_sub2(int x, int y, int m, string j1, string j2){
	bool mov=true;
	while(mov==true){
	   	borrar_sub2(x,y,m);
		char tec=getch();
		if(m==0){		
			if(tec=='w' and x>2 and mapa2[x-2][y]!='D' and mapa2[x-2][y+2]!='D' and mapa2[x-2][y+4]!='D')
				x=x-2;
			if(tec=='s' and x<19 and mapa2[x+2][y]!='D' and mapa2[x+2][y+2]!='D' and mapa2[x+2][y+4]!='D')
				x=x+2;
			if(tec=='d' and y<15 and mapa2[x][y+6]!='D')
				y=y+2;
			if(tec=='a' and y>2 and mapa2[x][y-2]!='D')
				y=y-2;
			if(tec=='r' and mapa2[x+2][y]!='D' and mapa2[x+4][y]!='D' and x<17){
				rotar_sub2(x,y,m);
				m=1-m;
			}
			pintar_sub2(x,y,m);
		}else if(m==1){
			if(tec=='w' and x>2 and mapa2[x-2][y]!='D')
				x=x-2;
			if(tec=='s' and x<15 and mapa2[x+6][y]!='D')
				x=x+2;
			if(tec=='d' and y<19 and mapa2[x][y+2]!='D' and mapa2[x+2][y+2]!='D' and mapa2[x+4][y+2]!='D')
				y=y+2;
			if(tec=='a' and y>2 and mapa2[x][y-2]!='D' and mapa2[x+2][y-2]!='D' and mapa2[x+4][y-2]!='D')
				y=y-2;
			if(tec=='r' and mapa2[x][y+2]!='D' and mapa2[x][y+4]!='D' and y<17){
				rotar_sub2(x,y,m);
				m=1-m;
			}
			pintar_sub2(x,y,m);
		}
		if(tec=='x'){
			mov=false;
		}
	   	system("cls");
	   	pintarMapa1a(j1,j2);
	}
		
	
}
void pintar_cruc2(int x,int y, int m){
	if(m==0){
		mapa2[x][y]='C';
		mapa2[x][y+2]='C';
		mapa2[x][y+4]='C';

	}else{
		mapa2[x][y]='C';
		mapa2[x+2][y]='C';
		mapa2[x+4][y]='C';

	}
}

void borrar_cruc2(int x, int y, int m){
	if(m==0){
		mapa2[x][y]=' ';
		mapa2[x][y+2]=' ';
		mapa2[x][y+4]=' ';

	}else{
		mapa2[x][y]=' ';
		mapa2[x+2][y]=' ';
		mapa2[x+4][y]=' ';

	}
}

void rotar_cruc2(int x,int y,int m){
	if(m==0){
		mapa2[x][y]=' ';
		mapa2[x+2][y]=' ';
		mapa2[x+4][y]=' ';
	}else if(m==1){
		mapa2[x][y]=' ';
		mapa2[x][y+2]=' ';
		mapa2[x][y+4]=' ';
	}
}

void mover_cruc2(int x, int y, int m,string j1,string j2){
	bool mov=true;
	while(mov==true){
	   	borrar_cruc2(x,y,m);
		char tec=getch();
		if(m==0){		
			if(tec=='w' and x>2 and mapa2[x-2][y]!='D' and mapa2[x-2][y+2]!='D' and mapa2[x-2][y+4]!='D' and mapa2[x-2][y]!='S' and mapa2[x-2][y+2]!='S' and mapa2[x-2][y+4]!='S')
				x=x-2;
			if(tec=='s' and x<19 and mapa2[x+2][y]!='D' and mapa2[x+2][y+2]!='D' and mapa2[x+2][y+4]!='D' and mapa2[x+2][y]!='S' and mapa2[x+2][y+2]!='S' and mapa2[x+2][y+4]!='S')
				x=x+2;
			if(tec=='d' and y<15 and mapa2[x][y+6]!='D' and mapa2[x][y+6]!='S')
				y=y+2;
			if(tec=='a' and y>2 and mapa2[x][y-2]!='D' and mapa2[x][y-2]!='S')
				y=y-2;
			if(tec=='r' and mapa2[x+2][y]!='D' and mapa2[x+4][y]!='D' and mapa2[x+2][y]!='S' and mapa2[x+4][y]!='S' and x<17){
				rotar_cruc2(x,y,m);
				m=1-m;
			}
			pintar_cruc2(x,y,m);
		}else if(m==1){
			if(tec=='w' and x>2 and mapa2[x-2][y]!='D' and mapa2[x-2][y]!='S')
				x=x-2;
			if(tec=='s' and x<15 and mapa2[x+6][y]!='D' and mapa2[x+6][y]!='S')
				x=x+2;
			if(tec=='d' and y<19 and mapa2[x][y+2]!='D' and mapa2[x+2][y+2]!='D' and mapa2[x+4][y+2]!='D' and mapa2[x][y+2]!='S' and mapa2[x+2][y+2]!='S' and mapa2[x+4][y+2]!='S')
				y=y+2;
			if(tec=='a' and y>2 and mapa2[x][y-2]!='D' and mapa2[x+2][y-2]!='D' and mapa2[x+4][y-2]!='D' and mapa2[x][y-2]!='S' and mapa2[x+2][y-2]!='S' and mapa2[x+4][y-2]!='S')
				y=y-2;
			if(tec=='r' and mapa2[x][y+2]!='D' and mapa2[x][y+4]!='D' and mapa2[x][y+2]!='S' and mapa2[x][y+4]!='S' and y<17){
				rotar_cruc2(x,y,m);
				m=1-m;
			}
			pintar_cruc2(x,y,m);
		}
		if(tec=='x'){
			mov=false;
		}
	   	system("cls");
	   	pintarMapa1a(j1,j2);
	}
		
	
}
void pintar_frag2(int x,int y, int m){
	if(m==0){
		mapa2[x][y]='F';
		mapa2[x][y+2]='F';
		mapa2[x][y+4]='F';
		mapa2[x][y+6]='F';

	}else{
		mapa2[x][y]='F';
		mapa2[x+2][y]='F';
		mapa2[x+4][y]='F';
		mapa2[x+6][y]='F';

	}
}

void borrar_frag2(int x, int y, int m){
	if(m==0){
		mapa2[x][y]=' ';
		mapa2[x][y+2]=' ';
		mapa2[x][y+4]=' ';
		mapa2[x][y+6]=' ';

	}else{
		mapa2[x][y]=' ';
		mapa2[x+2][y]=' ';
		mapa2[x+4][y]=' ';
		mapa2[x+6][y]=' ';
	}
}

void rotar_frag2(int x,int y,int m){
	if(m==0){
		mapa2[x][y]=' ';
		mapa2[x+2][y]=' ';
		mapa2[x+4][y]=' ';
		mapa2[x+6][y]=' ';
	}else if(m==1){
		mapa2[x][y]=' ';
		mapa2[x][y+2]=' ';
		mapa2[x][y+4]=' ';
		mapa2[x][y+6]=' ';
	}
}

void mover_frag2(int x, int y, int m,string j1, string j2){
	bool mov=true;
	while(mov==true){
	   	borrar_frag2(x,y,m);
		char tec=getch();
		if(m==0){		
			if(tec=='w' and x>2 and mapa2[x-2][y]!='D' and mapa2[x-2][y+2]!='D' and mapa2[x-2][y+4]!='D' and mapa2[x-2][y+6]!='D'
			and mapa2[x-2][y]!='S' and mapa2[x-2][y+2]!='S' and mapa2[x-2][y+4]!='S' and mapa2[x-2][y+6]!='S'
			and mapa2[x-2][y]!='C' and mapa2[x-2][y+2]!='C' and mapa2[x-2][y+4]!='C' and mapa2[x-2][y+6]!='C')
				x=x-2;
			if(tec=='s' and x<19 and mapa2[x+2][y]!='D' and mapa2[x+2][y+2]!='D' and mapa2[x+2][y+4]!='D' and mapa2[x+2][y+6]!='D'
			and mapa2[x+2][y]!='S' and mapa2[x+2][y+2]!='S' and mapa2[x+2][y+4]!='S' and mapa2[x+2][y+6]!='S'
			and mapa2[x+2][y]!='C' and mapa2[x+2][y+2]!='C' and mapa2[x+2][y+4]!='C' and mapa2[x+2][y+6]!='C')
				x=x+2;
			if(tec=='d' and y<13 and mapa2[x][y+8]!='D' and mapa2[x][y+8]!='S' and mapa2[x][y+8]!='C')
				y=y+2;
			if(tec=='a' and y>2 and mapa2[x][y-2]!='D' and mapa2[x][y-2]!='S' and mapa2[x][y-2]!='C')
				y=y-2;
			if(tec=='r' and mapa2[x+2][y]!='D' and mapa2[x+4][y]!='D' and mapa2[x+6][y]!='D'
			and mapa2[x+2][y]!='S' and mapa2[x+4][y]!='S' and mapa2[x+6][y]!='S'
			and mapa2[x+2][y]!='C' and mapa2[x+4][y]!='C' and mapa2[x+6][y]!='C' and x<15){
				rotar_frag2(x,y,m);
				m=1-m;
			}
			pintar_frag2(x,y,m);
		}else if(m==1){
			if(tec=='w' and x>2 and mapa2[x-2][y]!='D' and mapa2[x-2][y]!='S' and mapa2[x-2][y]!='C')
				x=x-2;
			if(tec=='s' and x<13 and mapa2[x+8][y]!='D' and mapa2[x+8][y]!='S' and mapa2[x+8][y]!='C')
				x=x+2;
			if(tec=='d' and y<19 and mapa2[x][y+2]!='D' and mapa2[x+2][y+2]!='D' and mapa2[x+4][y+2]!='D' and mapa2[x+6][y+2]!='D'
			and mapa2[x][y+2]!='S' and mapa2[x+2][y+2]!='S' and mapa2[x+4][y+2]!='S' and mapa2[x+6][y+2]!='S'
			and mapa2[x][y+2]!='C' and mapa2[x+2][y+2]!='C' and mapa2[x+4][y+2]!='C' and mapa2[x+6][y+2]!='C')
				y=y+2;
			if(tec=='a' and y>2 and mapa2[x][y-2]!='D' and mapa2[x+2][y-2]!='D' and mapa2[x+4][y-2]!='D' and mapa2[x+6][y-2]!='D'
			and mapa2[x][y-2]!='S' and mapa2[x+2][y-2]!='S' and mapa2[x+4][y-2]!='S' and mapa2[x+6][y-2]!='S'
			and mapa2[x][y-2]!='C' and mapa2[x+2][y-2]!='C' and mapa2[x+4][y-2]!='C' and mapa2[x+6][y-2]!='C')
				y=y-2;
			if(tec=='r' and mapa2[x][y+2]!='D' and mapa2[x][y+4]!='D' and mapa2[x][y+6]!='D'
			and mapa2[x][y+2]!='S' and mapa2[x][y+4]!='S' and mapa2[x][y+6]!='S'
			and mapa2[x][y+2]!='C' and mapa2[x][y+4]!='C' and mapa2[x][y+6]!='C' and y<15){
				rotar_frag2(x,y,m);
				m=1-m;
			}
			pintar_frag2(x,y,m);
		}
		if(tec=='x'){
			mov=false;
		}
	   	system("cls");
	   	pintarMapa1a(j1,j2);
	}
		
	
}
void pintar_porta2(int x,int y, int m){
	if(m==0){
		mapa2[x][y]='P';
		mapa2[x][y+2]='P';
		mapa2[x][y+4]='P';
		mapa2[x][y+6]='P';
		mapa2[x][y+8]='P';

	}else{
		mapa2[x][y]='P';
		mapa2[x+2][y]='P';
		mapa2[x+4][y]='P';
		mapa2[x+6][y]='P';
		mapa2[x+8][y]='P';

	}
}

void borrar_porta2(int x, int y, int m){
	if(m==0){
		mapa2[x][y]=' ';
		mapa2[x][y+2]=' ';
		mapa2[x][y+4]=' ';
		mapa2[x][y+6]=' ';
		mapa2[x][y+8]=' ';

	}else{
		mapa2[x][y]=' ';
		mapa2[x+2][y]=' ';
		mapa2[x+4][y]=' ';
		mapa2[x+6][y]=' ';
		mapa2[x+8][y]=' ';
	}
}

void rotar_porta2(int x,int y,int m){
	if(m==0){
		mapa2[x][y]=' ';
		mapa2[x+2][y]=' ';
		mapa2[x+4][y]=' ';
		mapa2[x+6][y]=' ';
		mapa2[x+8][y]=' ';
	}else if(m==1){
		mapa2[x][y]=' ';
		mapa2[x][y+2]=' ';
		mapa2[x][y+4]=' ';
		mapa2[x][y+6]=' ';
		mapa2[x][y+8]=' ';
	}
}

void mover_porta2(int x, int y, int m,string j1, string j2){
	bool mov=true;
	while(mov==true){
	   	borrar_porta2(x,y,m);
		char tec=getch();
		if(m==0){		
			if(tec=='w' and x>2 and mapa2[x-2][y]!='D' and mapa2[x-2][y+2]!='D' and mapa2[x-2][y+4]!='D' and mapa2[x-2][y+6]!='D' and mapa2[x-2][y+8]!='D'
			and mapa2[x-2][y]!='S' and mapa2[x-2][y+2]!='S' and mapa2[x-2][y+4]!='S' and mapa2[x-2][y+6]!='S' and mapa2[x-2][y+8]!='S'
			and mapa2[x-2][y]!='C' and mapa2[x-2][y+2]!='C' and mapa2[x-2][y+4]!='C' and mapa2[x-2][y+6]!='C' and mapa2[x-2][y+8]!='C'
			and mapa2[x-2][y]!='F' and mapa2[x-2][y+2]!='F' and mapa2[x-2][y+4]!='F' and mapa2[x-2][y+6]!='F' and mapa2[x-2][y+8]!='F')
				x=x-2;
			if(tec=='s' and x<19 and mapa2[x+2][y]!='D' and mapa2[x+2][y+2]!='D' and mapa2[x+2][y+4]!='D' and mapa2[x+2][y+6]!='D' and mapa2[x+2][y+8]!='D'
			and mapa2[x+2][y]!='S' and mapa2[x+2][y+2]!='S' and mapa2[x+2][y+4]!='S' and mapa2[x+2][y+6]!='S' and mapa2[x+2][y+8]!='S'
			and mapa2[x+2][y]!='C' and mapa2[x+2][y+2]!='C' and mapa2[x+2][y+4]!='C' and mapa2[x+2][y+6]!='C' and mapa2[x+2][y+8]!='C'
			and mapa2[x+2][y]!='F' and mapa2[x+2][y+2]!='F' and mapa2[x+2][y+4]!='F' and mapa2[x+2][y+6]!='F' and mapa2[x+2][y+8]!='F')
				x=x+2;
			if(tec=='d' and y<11 and mapa2[x][y+10]!='D' and mapa2[x][y+10]!='S' and mapa2[x][y+10]!='C' and mapa2[x][y+10]!='F')
				y=y+2;
			if(tec=='a' and y>2 and mapa2[x][y-2]!='D' and mapa2[x][y-2]!='S' and mapa2[x][y-2]!='C' and mapa2[x][y-2]!='F')
				y=y-2;
			if(tec=='r' and mapa2[x+2][y]!='D' and mapa2[x+4][y]!='D' and mapa2[x+6][y]!='D' and mapa2[x+8][y]!='D'
			and mapa2[x+2][y]!='S' and mapa2[x+4][y]!='S' and mapa2[x+6][y]!='S' and mapa2[x+8][y]!='S'
			and mapa2[x+2][y]!='C' and mapa2[x+4][y]!='C' and mapa2[x+6][y]!='C' and mapa2[x+8][y]!='C' 
			and mapa2[x+2][y]!='F' and mapa2[x+4][y]!='F' and mapa2[x+6][y]!='F' and mapa2[x+8][y]!='F' and x<13){
				rotar_porta2(x,y,m);
				m=1-m;
			}
			pintar_porta2(x,y,m);
		}else if(m==1){
			if(tec=='w' and x>2 and mapa2[x-2][y]!='D' and mapa2[x-2][y]!='S' and mapa2[x-2][y]!='C' and mapa2[x-2][y]!='F')
				x=x-2;
			if(tec=='s' and x<11 and mapa2[x+10][y]!='D' and mapa2[x+10][y]!='S' and mapa2[x+10][y]!='C' and mapa2[x+10][y]!='F')
				x=x+2;
			if(tec=='d' and y<19 and mapa2[x][y+2]!='D' and mapa2[x+2][y+2]!='D' and mapa2[x+4][y+2]!='D' and mapa2[x+6][y+2]!='D' and mapa2[x+8][y+2]!='D'
			and mapa2[x][y+2]!='S' and mapa2[x+2][y+2]!='S' and mapa2[x+4][y+2]!='S' and mapa2[x+6][y+2]!='S' and mapa2[x+8][y+2]!='S'
			and mapa2[x][y+2]!='C' and mapa2[x+2][y+2]!='C' and mapa2[x+4][y+2]!='C' and mapa2[x+6][y+2]!='C' and mapa2[x+8][y+2]!='C'
			and mapa2[x][y+2]!='F' and mapa2[x+2][y+2]!='F' and mapa2[x+4][y+2]!='F' and mapa2[x+6][y+2]!='F' and mapa2[x+8][y+2]!='F')
				y=y+2;
			if(tec=='a' and y>2 and mapa2[x][y-2]!='D' and mapa2[x+2][y-2]!='D' and mapa2[x+4][y-2]!='D' and mapa2[x+6][y-2]!='D' and mapa2[x+8][y-2]!='D'
			and mapa2[x][y-2]!='S' and mapa2[x+2][y-2]!='S' and mapa2[x+4][y-2]!='S' and mapa2[x+6][y-2]!='S' and mapa2[x+8][y-2]!='S'
			and mapa2[x][y-2]!='C' and mapa2[x+2][y-2]!='C' and mapa2[x+4][y-2]!='C' and mapa2[x+6][y-2]!='C' and mapa2[x+8][y-2]!='C'
			and mapa2[x][y-2]!='F' and mapa2[x+2][y-2]!='F' and mapa2[x+4][y-2]!='F' and mapa2[x+6][y-2]!='F' and mapa2[x+8][y-2]!='F')
				y=y-2;
			if(tec=='r' and mapa2[x][y+2]!='D' and mapa2[x][y+4]!='D' and mapa2[x][y+6]!='D' and mapa2[x][y+8]!='D'
			and mapa2[x][y+2]!='S' and mapa2[x][y+4]!='S' and mapa2[x][y+6]!='S' and mapa2[x][y+8]!='S'
			and mapa2[x][y+2]!='C' and mapa2[x][y+4]!='C' and mapa2[x][y+6]!='C' and mapa2[x][y+8]!='C'
			and mapa2[x][y+2]!='F' and mapa2[x][y+4]!='F' and mapa2[x][y+6]!='F' and mapa2[x][y+8]!='F' and y<13){
				rotar_porta2(x,y,m);
				m=1-m;
			}
			pintar_porta2(x,y,m);
		}
		if(tec=='x'){
			mov=false;
		}
	   	system("cls");
	   	pintarMapa1a(j1,j2);
	}	
}


void fase1(int m1x,int m1y,string j1, string j2){
	cout<<endl<<endl<<endl<<endl<<"                 Turno de posicionamiento de "<<j1<<"   "<<endl<<endl<<
	                              "                 Presione 'w' para desplazarse hacia arriba"<<endl<<
								  "                 Presione 'a' para desplazarse hacia la izquierda"<<endl<<
								  "                 Presione 's' para desplazarse hacia abajo"<<endl<<
								  "                 Presione 'd' para desplazarse hacia la derecha"<<endl<<
								  "                 Presione 'r' para rotar el barco"<<endl<<
								  "                 Presione 'x' para fijar posicion del barco"<<endl<<endl<<
								  "                 Sus barcos son: "<<endl<<
								  "                 un destructor de 2 posiciones (D)"<<endl<<
								  "                 un submarino de 3 posiciones (S)"<<endl<<
								  "                 Un crucero de 3 posiciones (C)"<<endl<<
								  "                 Una fragata de 4 posiciones (F)"<<endl<<
								  "                 Un portaaviones de 5 posiciones (P)"<<endl<<endl<<
								  "                 Presione cualquier tecla para continuar...";
	getch();
	system("cls");
	pintarMapa(j1,j2);	
	mover_des(m1x,m1y,0,j1,j2);
	mover_sub(m1x,m1y,0,j1,j2);
	mover_cruc(m1x,m1y,0,j1,j2);
	mover_frag(m1x,m1y,0,j1,j2);
	mover_porta(m1x,m1y,0,j1,j2);
	system("cls");
	cout<<endl<<endl<<endl<<endl<<"                 Turno de posicionamiento de "<<j2<<"   "<<endl<<endl<<
	                              "                 Presione 'w' para desplazarse hacia arriba"<<endl<<
								  "                 Presione 'a' para desplazarse hacia la izquierda"<<endl<<
								  "                 Presione 's' para desplazarse hacia abajo"<<endl<<
								  "                 Presione 'd' para desplazarse hacia la derecha"<<endl<<
								  "                 Presione 'r' para rotar el barco"<<endl<<
								  "                 Presione 'x' para fijar posicion del barco"<<endl<<endl<<
								  "                 Sus barcos son: "<<endl<<
								  "                 un destructor de 2 posiciones (D)"<<endl<<
								  "                 un submarino de 3 posiciones (S)"<<endl<<
								  "                 Un crucero de 3 posiciones (C)"<<endl<<
								  "                 Una fragata de 4 posiciones (F)"<<endl<<
								  "                 Un portaaviones de 5 posiciones (P)"<<endl<<endl<<
								  "                 Presione cualquier tecla para continuar...";
	getch();
	system("cls");
	pintarMapa1a(j1,j2);
	mover_des2(m1x,m1y,0,j1,j2);
	mover_sub2(m1x,m1y,0,j1,j2);
	mover_cruc2(m1x,m1y,0,j1,j2);
	mover_frag2(m1x,m1y,0,j1,j2);
	mover_porta2(m1x,m1y,0,j1,j2);
	system("cls");
	pintarMapa2a(j1,j2, true);
}

void pintar(int x,int y){
	mapa1a[x][y]='?';	
}
void borrar(int x,int y){
	mapa1a[x][y]=' ';
}
void tiro_hundido(int x,int y,char m,string j1, string j2){
	mapa1a[x][y]='x';
	mapa[x][y]=' ';
	int n=0;
	for(int i=2;i<23;i=i+2){
		for(int j=2;j<23;j=j+2){
			if(mapa[i][j]==m){
				n=1;					
			}
		}
	}
	if(n==0){
		system("cls");
		cout<<endl<<endl<<endl<<endl<<"                         Uno de los barcos de "<<j1<<" se hundio"<<endl<<
		                              "                         Felicitaciones a: "<<j2<<endl<<endl<<
									  "                         Presione cualquier tecla para continuar...";	
		getch();		
	}	
}
void fijar(int x,int y,string j1, string j2){
	char m;
	m=mapa[x][y];
	if(m==' '){
		mapa1a[x][y]='0';
	}else if(m=='D'){
		tiro_hundido(x,y,m,j1,j2);
	}else if(m=='S'){	
		tiro_hundido(x,y,m,j1,j2);
	}else if(m=='C'){
		tiro_hundido(x,y,m,j1,j2);
	}else if(m=='F'){
		tiro_hundido(x,y,m,j1,j2);
	}else if(m=='P'){
		tiro_hundido(x,y,m,j1,j2);
	}
}

void mover(int x,int y,string j1, string j2){
	bool mov=true;	
	while(mov==true){
	   	borrar(x,y);
		char tec=getch();
		if(tec=='w' and x>2){
			int nx=x-2;
			while(nx>=2 && (mapa1a[nx][y]=='x' || mapa1a[nx][y]=='0'))
				nx-=2;
			if(nx>=2) x=nx;
		}
		if(tec=='s' and x<19){
			int nx=x+2;
			while(nx<=20 && (mapa1a[nx][y]=='x' || mapa1a[nx][y]=='0'))
				nx+=2;
			if(nx<=20) x=nx;
		}
		if(tec=='d' and y<19){
			int ny=y+2;
			while(ny<=20 && (mapa1a[x][ny]=='x' || mapa1a[x][ny]=='0'))
				ny+=2;
			if(ny<=20) y=ny;
		}
		if(tec=='a' and y>2){
			int ny=y-2;
			while(ny>=2 && (mapa1a[x][ny]=='x' || mapa1a[x][ny]=='0'))
				ny-=2;
			if(ny>=2) y=ny;
		}
		pintar(x,y);
		if(tec=='x'){
			fijar(x,y,j1,j2);
			mov=false;
		}	   	
	   	system("cls");
	   	pintarMapa2a(j1,j2, true);
	}
			
}
void pintar2(int x,int y){
	mapa2a[x][y]='?';	
}

void borrar2(int x,int y){
	mapa2a[x][y]=' ';
}
void tiro_hundido2(int x,int y,char m,string j1, string j2){
	mapa2a[x][y]='x';
	mapa2[x][y]=' ';
	int n=0;

	for(int i=2;i<23;i=i+2){
		for(int j=2;j<23;j=j+2){
			if(mapa2[i][j]==m){
				n=1;					
			}
		}
	}
	if(n==0){
		system("cls");
		cout<<endl<<endl<<endl<<endl<<"                         Uno de los barcos de "<<j2<<" se hundio"<<endl<<
		                              "                         Felicitaciones a: "<<j1<<endl<<endl<<
									  "                         Presione cualquier tecla para continuar...";	
		getch();
		
	}
	
}
void fijar2(int x,int y,string j1,string j2){
	char m;
	m=mapa2[x][y];
	if(m==' '){
		mapa2a[x][y]='0';
	}else if(m=='D'){
		tiro_hundido2(x,y,m,j1,j2);
	}else if(m=='S'){	
		tiro_hundido2(x,y,m,j1,j2);
	}else if(m=='C'){
		tiro_hundido2(x,y,m,j1,j2);
	}else if(m=='F'){
		tiro_hundido2(x,y,m,j1,j2);
	}else if(m=='P'){
		tiro_hundido2(x,y,m,j1,j2);
	}
}

void mover2(int x,int y,string j1, string j2){
	bool mov=true;	
	while(mov==true){
	   	borrar2(x,y);
		char tec=getch();
		if(tec=='w' and x>2){
			int nx=x-2;
			while(nx>=2 && (mapa2a[nx][y]=='x' || mapa2a[nx][y]=='0'))
				nx-=2;
			if(nx>=2) x=nx;
		}
		if(tec=='s' and x<19){
			int nx=x+2;
			while(nx<=20 && (mapa2a[nx][y]=='x' || mapa2a[nx][y]=='0'))
				nx+=2;
			if(nx<=20) x=nx;
		}
		if(tec=='d' and y<19){
			int ny=y+2;
			while(ny<=20 && (mapa2a[x][ny]=='x' || mapa2a[x][ny]=='0'))
				ny+=2;
			if(ny<=20) y=ny;
		}
		if(tec=='a' and y>2){
			int ny=y-2;
			while(ny>=2 && (mapa2a[x][ny]=='x' || mapa2a[x][ny]=='0'))
				ny-=2;
			if(ny>=2) y=ny;
		}
		pintar2(x,y);
		if(tec=='x'){
			fijar2(x,y,j1,j2);
			mov=false;
		}	   	
	   	system("cls");
	   	pintarMapa2a(j1,j2, false);
	}
			
}
int gameplay(int m1x,int m1y,string j1, string j2){
	bool juego=true;
	bool juego2=true;
	
	while(juego==true and juego2==true){
		mover(m1x,m1y,j1,j2);
		int h=0;
		for(int i=2;i<23;i=i+2){
			for(int j=2;j<23;j=j+2){
				if(mapa2[i][j]=='D' or mapa2[i][j]=='S' or mapa2[i][j]=='C' or mapa2[i][j]=='F' or mapa2[i][j]=='P'){
					h=1;
					juego2=true;								
				}
			}	
		}
		if(h==0){
			system("cls");
			cout<<endl<<endl<<endl<<endl<<"                         Todos los barcos de "<<j2<<" se han hundido..."<<endl<<
		                              "                         Felicitaciones a: "<<j1<<", Ha ganado"<<endl<<endl<<
									  "                         Presione cualquier tecla para continuar...";	
			getch();
			juego2=false;
			return 1;			
		}
		mover2(m1x,m1y,j1,j2);
		int n=0;
		for(int i=2;i<23;i=i+2){
			for(int j=2;j<23;j=j+2){
				if(mapa[i][j]=='D' or mapa[i][j]=='S' or mapa[i][j]=='C' or mapa[i][j]=='F' or mapa[i][j]=='P'){
					n=1;
					juego=true;
									
				}
			}
		}
		if(n==0){
			system("cls");
			cout<<endl<<endl<<endl<<endl<<"                         Todos los barcos de "<<j1<<" se han hundido..."<<endl<<
		                              "                         Felicitaciones a: "<<j2<<", Ha ganado"<<endl<<endl<<
									  "                         Presione cualquier tecla para continuar...";	
			getch();
			juego=false;
			return 2;
		}			
	}
}

int fase2(int m1x,int m1y,string j1, string j2){
	system("cls");
	cout<<endl<<endl<<endl<<endl<<"                              fase de ataque   "<<endl<<endl<<
	                              "                 Presione 'w' para desplazarse hacia arriba"<<endl<<
								  "                 Presione 'a' para desplazarse hacia la izquierda"<<endl<<
								  "                 Presione 's' para desplazarse hacia abajo"<<endl<<
								  "                 Presione 'd' para desplazarse hacia la derecha"<<endl<<
								  "                 Presione 'x' para fijar su posicion de ataque"<<endl<<
								  "                 si da en el objetivo aparcera una 'x', si no da, aparecera un '0'"<<endl<<endl<<
								  "                 Presione cualquier tecla para continuar...";
	getch();
	return gameplay(m1x,m1y,j1,j2);
		
}

int juegofull(int m1x,int m1y, string j1, string j2){	

    fase1(m1x,m1y,j1,j2);
    return fase2(m1x,m1y,j1,j2);  
}

struct Jugador {
    string nombre;
    int juegosGanados;
    int juegosPerdidos;
};

const int MAX_JUGADORES = 100;

Jugador jugadores[MAX_JUGADORES];
int totalJugadores = 0;

void reg_ganador(string j1, string j2,int ganador){
	for (int i = 0; i < totalJugadores; i++) {
					if (jugadores[i].nombre == j1 and ganador==1) {
						
					jugadores[i].juegosGanados += 1;
			
				    } if(jugadores[i].nombre==j1 and ganador==2){
				    	jugadores[i].juegosPerdidos+=1;
				    	
					}	if (jugadores[i].nombre == j2 and ganador==2) {
						
					jugadores[i].juegosGanados += 1;
			
				    } if(jugadores[i].nombre==j2 and ganador==1){
				    	jugadores[i].juegosPerdidos+=1;
				    	
					}
					
		}
}

void limpiar_mapa(){
	for(int i=0;i<22;i++){
		for(int j=0;j<22;j++){
			mapa[i][j]=mapa_limpio[i][j];
			mapa2[i][j]=mapa_limpio[i][j];
			mapa1a[i][j]=mapa_limpio[i][j];
			mapa2a[i][j]=mapa_limpio[i][j];
		}
	}
}
int buscarJugador(string nombre) {
    for (int i = 0; i < totalJugadores; i++) {
        if (jugadores[i].nombre == nombre) return i;
    }
    return -1;
}

void cargarJugadores() {
    ifstream archivo("jugadores.txt");
    if (!archivo.is_open()) return;
    archivo >> totalJugadores;
    if (totalJugadores > MAX_JUGADORES) totalJugadores = MAX_JUGADORES;
    archivo.ignore();
    for (int i = 0; i < totalJugadores; i++) {
        getline(archivo, jugadores[i].nombre);
        archivo >> jugadores[i].juegosGanados >> jugadores[i].juegosPerdidos;
        archivo.ignore();
    }
    archivo.close();
}

void guardarJugadores() {
    ofstream archivo("jugadores.txt");
    archivo << totalJugadores << endl;
    for (int i = 0; i < totalJugadores; i++) {
        archivo << jugadores[i].nombre << endl;
        archivo << jugadores[i].juegosGanados << endl;
        archivo << jugadores[i].juegosPerdidos << endl;
    }
    archivo.close();
}

int main(){
	int m1x=2,m1y=2;
	char opcion,decision;
	string jugador1, jugador2;
	int ganador=0;

	cargarJugadores();

	do{
		system("cls");
		cout<<endl<<endl<<endl;
		
		cout<<" -------------------------------------------- "; 
		cout<<" |        Battleship Game       | "; 
		cout<<" --------------------------------------- "<<endl<<endl<<endl;
		
		cout << "                                                                                   /\\ " <<endl;
    	cout << "                                                                                  /  \\ " << endl;
    	cout << "                                                                                 /    \\ " <<endl;


	
		cout<<"           1. Seleccionar jugadores.                                               /      \\ "<<endl;
		cout<<"           2. Iniciar Juego.                                                   /        \\ "<<endl;
		cout<<"           3. Mostrar registro de resultados.                                 /_ _ _ _ _ \\ "<<endl;
		cout<<"           4. Instrucciones.                                                 | o        o | "<<endl;
		cout<<"           5. Acerca del juego                                               |   o    o   | "<<endl; 	
		cout << "           6. Salir del juego.                                               |      o     | " <<endl;
    	cout << "           Digite la opcion del numero de una de las opciones                |    ___     | " <<endl;
    	cout << "                                                                             |____________|" <<endl;
    	cout << "                                                                              V          V" <<endl;
    	cout << "                                                                               V        V " <<endl;
    	cout << "                                                                                V      V  " <<endl;
    	cout << "                                                                                 V    V   " <<endl;
    	cout << "                                                                                  V  V   " <<endl;
    	cout << "                                                                                   VV    " <<endl;
    	cout<<"                      Decision: ";
		cin>>opcion;
		switch(opcion){
		
			case '1':{
				system("cls");
				cout<<endl<<endl;
				cout << "     --- JUGADORES REGISTRADOS ---" << endl << endl;
				if (totalJugadores == 0) {
					cout << "     (No hay jugadores registrados aun)" << endl << endl;
				} else {
					for (int i = 0; i < totalJugadores; i++) {
						cout << "     " << i + 1 << ". " << jugadores[i].nombre
							 << " | Ganados: " << jugadores[i].juegosGanados
							 << " | Perdidos: " << jugadores[i].juegosPerdidos << endl;
					}
				}
				cout<<endl;
				cout << "     --- SELECCION DE JUGADORES ---" << endl << endl;
				cout << "     Ingrese nombre del jugador 1: ";
				cin >> jugador1;
				int idx1 = buscarJugador(jugador1);
				if (idx1 != -1) {
					cout << "       -> Encontrado. Ganados: " << jugadores[idx1].juegosGanados
						 << " | Perdidos: " << jugadores[idx1].juegosPerdidos << endl;
					jugador1 = jugadores[idx1].nombre;
				} else {
					cout << "       -> Nuevo jugador creado." << endl;
					jugadores[totalJugadores].nombre = jugador1;
					jugadores[totalJugadores].juegosGanados = 0;
					jugadores[totalJugadores].juegosPerdidos = 0;
					totalJugadores++;
				}
				while (true) {
					cout << "     Ingrese nombre del jugador 2: ";
					cin >> jugador2;
					if (jugador2 != jugador1) break;
					cout << "       Error: debe ser un jugador diferente al jugador 1." << endl;
				}
				int idx2 = buscarJugador(jugador2);
				if (idx2 != -1) {
					cout << "       -> Encontrado. Ganados: " << jugadores[idx2].juegosGanados
						 << " | Perdidos: " << jugadores[idx2].juegosPerdidos << endl;
					jugador2 = jugadores[idx2].nombre;
				} else {
					cout << "       -> Nuevo jugador creado." << endl;
					jugadores[totalJugadores].nombre = jugador2;
					jugadores[totalJugadores].juegosGanados = 0;
					jugadores[totalJugadores].juegosPerdidos = 0;
					totalJugadores++;
				}
				guardarJugadores();
				cout << endl << "     Presione cualquier tecla para volver al menu principal...";
				getch();
				break;
			}
			case '2':
				system("cls");
				if (jugador1.empty() || jugador2.empty()) {
					cout << endl << endl << "     Primero debe seleccionar jugadores (opcion 1)." << endl << endl;
					cout << "     Presione cualquier tecla para volver al menu principal...";
					getch();
					break;
				}
				ganador=juegofull(m1x,m1y,jugador1,jugador2);
				reg_ganador(jugador1,jugador2,ganador);
				guardarJugadores();
				limpiar_mapa();
				break;
			case '3':
				system("cls");
				cout<<endl<<endl;
				cout << "   Registro de resultados:" << endl << endl;
				for (int i = 0; i < totalJugadores; i++) {
					cout << "   Jugador: " << jugadores[i].nombre << endl;
					cout << "   Juegos ganados: " << jugadores[i].juegosGanados << endl;
					cout << "   Juegos perdidos: " << jugadores[i].juegosPerdidos << endl << endl;
				}
				getch();
				break;
			case '4':
				system("cls");
				cout<<endl<<endl<<"          Instrucciones:"<<endl<<endl;
				cout<<"          Presione a para moverse a la izquierda"<<endl;
				cout<<"          Presione w para moverse hacia arriba"<<endl;
				cout<<"          Presione s para moverse hacia abajo"<<endl;
				cout<<"          Presione d para moverse a la derecha"<<endl;
				cout<<"          Presione r para rotar el barco"<<endl;
				cout<<"          Presione x para fijar posicion del barco y el tiro"<<endl<<endl;
				cout<<"          Presione cualquier tecla para volver al menu principal...";
				getch();
				break;
			case '6':
				system("cls");
				cout<<endl<<endl;
				cout<<"      �Esta seguro que quiere salir del juego?"<<endl<<endl;
				cout<<"      1. Si            2. No"<<endl;
				cout<<"      Decision: "; cin>>decision;
				cout<<endl;
				if(decision=='1'){
					guardarJugadores();
					cout<<"      GRACIAS POR JUGAR NUESTRO JUEGO";
					return 0;
				}
				break;
			case '5':
				system("cls");
				cout<<endl<<endl<<endl<<endl<<"                             Autores del juego: "<<endl<<
											  "                             - Juan David Rodriguez Franco (Ingenieria Mecatronica)"<<endl<<
											  "                             - Daniel Andres Rosero Alonso (Ingenieria civil)"<<endl<<endl<<
											  "                             Proyecto para:"<<endl<<
											  "                             Introduccion a la programacion"<<endl<<endl<<
											  "                             Universidad: "<<endl<<
											  "                             Pontificia Universidad Javeriana"<<endl<<endl<<
											  "                             Presione cualquier tecla para continuar...";
				getch();						  
				break;
			default:
				system("cls");
		    		cout<<endl<<endl;
				cout<<"             No existe esta opcion..."<<endl<<endl;
				cout<<"             Presione cualquier tecla para volver al menu principal...";
				getch();
				break;
		}
	}while('1');
}
