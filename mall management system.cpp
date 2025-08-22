#include<iostream>
#include<fstream>
#include<string>
using namespace std;
class menu
{
	protected:
	int menue;	 
	
	public:	
	getmenue()
	{
    cout<<"\n";
	cout<<" PLEASE PRESS 1 TO OPEN MENUE:\t";	
	cin>>menue;
	cout<<"\n";
	if(menue==1)
	{
	cout<<"\n\n\n\t\t\t\t'''MENU'''"<<endl;
	}
    }
};	
class categories1:public menu
{
	private:
	int sport1;
	public:
	catagree()
	{
	cout<<"\n";
	cout<<"\n\n\t\tWE HAVE THESE THREE CATEGERIES IN OUR STORE"<<endl;
	cout<<"\n";
    cout<<"\n\n\t\t1.\tSPORTS(PRESS 2)"<<endl;
    cout<<"\n\n\t\t2.\tGARMENTS(PRESS 3)"<<endl;
	cout<<"\n\n\t\t3.\tSURGICAL(PRESS 4)"<<endl;
    cout<<"\n";
	}
}; 
class sports2:public categories1
{
	protected:
	int sport1;
	public:
	void catagreesports()
	{
	cout<<"\n";
	cout<<"\n\t\tPLEASE PRESS 2 TO OPEN SPORTS CATEGORIES:\t";
	cin>>sport1;
	cout<<"\n";	
	system("cls");
	if(sport1==2)
	{
	cout<<" \n\n\t\tHERE IS SOME CATEGORIES OF SPORTS IS:\t\n\n"<<endl;
    cout<<"         -->\t1.CRICKET:-\t(plz press 21)\n"<<endl;
    cout<<"\n";
    cout<<"        -->\t2.BASEBALL:-\t(plz press 31)\n"<<endl;
    cout<<"\n";
    cout<<"        -->\t3.HOCKY:-\t(plz press 41)\n"<<endl;
	cout<<"\n";
	cout<<"       -->\t4.FOOTBALL:-\t(plz press 51)\n"<<endl;
    cout<<"\n";
    cout<<"       -->\t5.TENISE:-\t(plz press 71)\n"<<endl;
    cout<<"\n";
    }
	}
};
class cricket1:public sports2
{
	private:
	int bats=1000,balls=1000,crkt,BC,BB,priceb1,priceb2;
	public:
	crciket1()
	{
	bats=0;
	balls=0;
	priceb1=0;
	priceb2=0;
	}
	cricket1(int ba,int bl)
	{
	cout<<"\n\n                *** PLZ PRESS (21) OPTION FOR CRICKET SPOERTS CATEGORIES *** ";
	cout<<"\n";
	cout<<"\n                      ";	
	cin>>crkt;
	system("CLS");
	if(crkt==21)
	{	
	cout<<"\n";
	cout<<"                    *** ENTER YOU WANT BUY BTAS ***:";
	cin>>BC;
	cout<<"\n";
	cout<<"                  *** ENTER YOU WANT BUY BALL ***:";
	cin>>BB;
	cout<<"\n";
	ba=BC;
	bl=BB;
	bats=bats-ba;
	balls=balls-bl;
	priceb1=BC*200;
	priceb2=BB*50;
	}
	system("cls");
	}
	
	void displaybats()
	{
	if(crkt==21)
	{
		
	cout<<endl<<endl;
	cout<<"\n\t\t\t----CRICKET----\n"<<endl;
	cout<<"\t(1 bat price is   200 rupies)";
	cout<<"\n\t(1 ball price is 50 rupies) "<<endl;
	cout<<"\n\t..........................";
	cout<<"\t..........................";
	cout<<"\n\n\n\tSALED  BATS OF OUR COMPANY:\t\t"<<BC<<endl;
	cout<<"\tSALED  BALLS OF OF COMPANY:\t\t"<<BB<<endl;
	cout<<"\n\n\tYOUR PRICE OF BATS:\t\t\t"<<priceb1<<endl;
	cout<<"\tYOUR PRIICE OF BALLS:\t\t\t"<<priceb2;
	cout<<"\n\tYOUR TOTAL BILL IS:\t\t\t"<<priceb1+priceb2<<endl;
	cout<<"\n\n\tREMAIN BATS IN OUR COMPANY:\t\t"<<bats<<endl;
	cout<<"\tREMAIN BALLS IN OUR COMPANY:\t\t"<<balls<< endl;
	cout<<"\t..........................";
	cout<<"\t.........................."<<endl;
	cout<<"\t..........................";
	cout<<"\t..........................";
	}
	}
	
};	
class baseball1:public sports2

{
	private:
	int bat=1000,ball=1000,crkt1,crkt,uc,ub,priceb3,priceb4;
	public:
	baseball1()
	{
	bat=0;
	ball=0;
	}
	
	baseball1(int bas,int bll)
	{
	crkt1;									
	cout<<"\n";
	cout<<"\n\n              *** PLZ PRESS (31) OPTION FOR BASEBALL SPOERTS CATEGORIES *** ";
	cout<<"\n";
	cout<<"\n                      ";	
	cin>>crkt1;
	cout<<"\n";
	system("CLS");
	if(crkt1==31)
	
	{
		
	cout<<"\n";
	cout<<"                    *** ENTER YOU WANT BUY BASEBALL BTAS ***:";
	cin>>uc;
	cout<<"\n";
	cout<<"                    *** ENTER YOU WANT BUY BASEBALL BALL ***:";
	cin>>ub;
	cout<<"\n";
	bas=uc;
	bll=ub;
	
	bat=bat-bas;
	ball=ball-bll;
	priceb3=uc*700;
	priceb4=ub*250;
	}
		system("CLS");
	}
	
	void displaybat()
	{
	if(crkt1==31)
	{
	cout<<endl<<endl;
	cout<<"\n\t\t\t----BASEBALL----\n"<<endl;
	cout<<"\t(1 BASSBALL BAT PRICE IS 700 rupees)";
	cout<<"\n\t(1 BASSBALL BALL PRICE IS 250 rupees)"<<endl;
	cout<<"\n\t..........................";
	cout<<"\t..........................";
	cout<<"\n\n\tSALLED BASEBALL BATS OF THIS COMPANY:\t"<<uc<<endl;
	cout<<"\tSALLED BALLS OF THIS COMPANY:\t\t"<<ub<<endl;
	cout<<"\n\n\tyour total price of bats:\t\t"<<priceb3<<endl;
	cout<<"\tyour total price of balls:\t\t"<<priceb4<<endl;
	cout<<"\n\tyour total bill is:\t\t\t"<<priceb3+priceb4<<endl;
	cout<<"\n\n\tREMAIN BATS OF THIS COMPANY:\t\t "<<bat<<endl;
	cout<<"\tREMAIN BASEBALL BALLS OF THIS COMPANY:\t "<<ball<<endl;
	cout<<"\t..........................";
	cout<<"\t.........................."<<endl;
	cout<<"\t..........................";
	cout<<"\t..........................";
	}	
		
}
};
class hocky1:public sports2
{

	private:
	int hockybat=1000,hockyball=1000,crkt2,hock1,uh,hb,hp,hp2;
	public:
	hocky1()
	{
	hockybat=0;
	hockyball=0;
	}
	hocky1(int hocbat,int hocball)
	{
	
	{				
	crkt2;					
	cout<<"\n";
	cout<<" \n\n              *** PLZ PRESS (41) OPTION FOR HOCKY SPORTS CATEGORIES *** ";
	cout<<"\n";
	cout<<"\n                      ";	
	cin>>crkt2;
	cout<<"\n";
	}
	system("CLS");
	if(crkt2==41)
	{	
	cout<<"\n";
	cout<<"                    *** ENTER YOU WANT BUY HOCKY BTAS ***:";
	cin>>uh;
	cout<<"\n";
	cout<<"                   *** ENTER YOU WANT BUY HOCKY BALL ***:";
	cin>>hb;
	cout<<"\n";
	hocbat=uh;
	hocball=hb;
	
	hockybat=hockybat-hocbat;
	hockyball=hockyball-hocball;
	hp=uh*800;
	hp2=hb*200;	
	}
	system("CLS");
	}
	void displayhockybat()
	{
	if(crkt2==41)
	{
	cout<<endl<<endl;
	cout<<"\t\t\t----HOKEY----\n"<<endl;
	cout<<"\t(1 HOCKEY BAT PRICE IS 800 rupees)";
	cout<<"\n\t(1 HOCKEY BALL PRICE IS 200 rupees)"<<endl;
	cout<<"\n\t..........................";
	cout<<"\t..........................";
	cout<<"\n\n\tSALED HOCKY BATS OF THIS COMPANY:\t\t"<<uh<<endl;
	cout<<"\tSALED HOCKY BALLS OF THIS COMPANY:\t\t"<<hb<<endl;
	cout<<"\n\n\tyour total price of hockey bats:\t\t"<<hp;
	cout<<"\n\tyour total price of balls:\t\t\t"<<hp2<<endl;
	cout<<"\tyour total bill is:\t\t\t\t"<<hp+hp2<<endl;
	cout<<"\n\tREMAIN HOCKY BATS OF THIS COMPANY:\t\t "<<hockybat<<endl;
	cout<<"\tREMAIN HOCKY BALLS OF THIS COMPANY:\t\t "<<hockyball<<endl;
	cout<<"\t..........................";
	cout<<"\t.........................."<<endl;
	cout<<"\t..........................";
	cout<<"\t..........................";
	}	
		
}
};

class football1:public sports2
{
	private:
	int footbal=1000,crkt3,fb1,uf;
	public:
	football1()
	{
	footbal=0;
	}
	football1(int footballs)
	{
	crkt3;									
	cout<<"\n";
	cout<<"\n\n               *** PLZ PRESS (51) OPTION FOR FOOTBALL SPORTS CATEGORIES *** ";
	cout<<"\n";
	cout<<"\n                      ";
	cin>>crkt3;
	cout<<"\n";
	system("CLS");
	
	if(crkt3==51)
	{	
	cout<<"\n";
	cout<<"                    *** ENTER YOU WANT BUY FOOTBALL BTAS ***:";
	cin>>uf;
	cout<<"\n";
	footballs=uf;
	footbal=footbal-footballs;
	fb1=uf*1200;
	}
	}
	
	void displayfootball()
	{
	if(crkt3==51)
	{
	cout<<endl<<endl;
	cout<<"\n\t\t\t----FOOTBALL----\n"<<endl;
	cout<<"\n\t(1 FOOTBALL PRICE IS 1200 rupees)"<<endl;
	cout<<"\n\t..........................";
	cout<<"\t..........................";
	cout<<"\n\n\tSALED FOOTBALL OF THIS COMPANY:\t\t"<<uf<<endl;
	cout<<"\n\tyour total BILL OF footballs:\t\t "<<fb1;
	cout<<"\n\tREMAIN FOOTBALL OF THIS COMPANY:\t"<<footbal<<endl;
	cout<<"\t..........................";
	cout<<"\t.........................."<<endl;
	cout<<"\t..........................";
	cout<<"\t..........................";
	}	
	}
};
class tenise1:public sports2
{
	private:
	int tenis=1000,tball=1000,crkt5,tbp,tbp1,ut,utb;
	public:
	tenise1()
	{
	tenis=0;
	tball=0;
	}
	tenise1(int tt,int tbl)
	{		
	crkt5;							
	cout<<"\n";
	cout<<"\n\n                *** PLZ PRESS (71) OPTION FOR TENISE SPORTS CATEGORIES *** ";
	cout<<"\n";
	cout<<"\n                      ";	
	cin>>crkt5;
	cout<<"\n";
	system("CLS");
	if(crkt5==71)
	{	
	cout<<"\n";
	cout<<"                    *** ENTER YOU WANT BUY TENISE ***:";
	cin>>ut;
	cout<<"\n";
	cout<<"                   *** ENTER YOU WANT BUY TENISE BALL ***:";
	cin>>utb;
	cout<<"\n";
	tt=ut;
	tball=utb;
	
	tenis=tenis-tt;
	tenis=tenis-tball;
	tbp=tt*350;
	tbp1=utb*30;
	
	}
	system("CLS");
	}
	void displaytenise()
	{
	if(crkt5==71)
	{
	cout<<endl<<endl;
	cout<<"\n\t\t\t----BADMINTON----\n"<<endl;
	cout<<"\n\t(1 TENIS STICK  PRICE IS 350 rupees)"<<endl;
	cout<<"\n\t(1 TENIS BALL PRICE IS 30 rupees)"<<endl;
	cout<<"\n\t..........................";
	cout<<"\t..........................";
	cout<<"\n\n\tSALED TENISE STICKS OF THIS COMPANY:\t\t"<<ut<<endl;
	cout<<"\tSALED TENISE STICK BALLS OF THIS COMPANY:\t"<<utb<<endl;
	cout<<"\n\n\tyour tenis stick  bill is:\t\t\t"<<tbp;
	cout<<"\n\tyour tenis ball bill is:\t\t\t"<<tbp1;
	cout<<"\n\tyour total bill is:\t\t\t\t"<<tbp1+tbp<<endl;
	cout<<"\n\n\tREMAIN TENISE STICK OF THIS COMPANY:\t\t"<<tenis<<endl;
	cout<<"\tREMAIN TENISE BALLS OF THIS COMPANY:\t\t"<<tball<<endl;
	cout<<"\t..........................";
	cout<<"\t.........................."<<endl;
	cout<<"\t..........................";
	cout<<"\t..........................";
	}	
	}
};
class garments1:public categories1
{
	private:
	int sport2,gar;
	public:
	int	catagreegsrmnryds()
	{
	cout<<"\n";
	cout<<"\n\n              *** PLZ PRESS 3 TO OPEN GARMENTS CATEGORI: ***"<<endl;
	cout<<"\n                        ";
	cin>>sport2;
	if(sport2==3)
	{
	cout<<"\n";
	cout<<"                 ...*** HERE IS SOME CATEGORIES OF GARMENTS  ***..."<<endl;
	cout<<"\n";
    cout<<"             --> 1.SHIRTS:(plz press 33)"<<endl;
    cout<<"\n";
    cout<<"             --> 2.BAGS:(plz press 34)"<<endl;
    cout<<"\n";
    cout<<"             --> 3.SHOSE:(plz press 35)"<<endl;
	cout<<"\n";
	cout<<"             --> 4.PEINTS:(plz press 36)"<<endl;
	}
	}
};
class shirts1:public garments1
{
	private:
	int shirt=1000,sr,sp,us,ST;
	public:
	shirts1()
	{
	shirt=0;
	}
	shirts1(int sh)
	{
	ST;
	cout<<"\n";
	cout<<"                *** PLZ SELECT (33) OPTION FOR SHIRTS GARMENTS CATEGORIES *** ";
	cout<<"\n";
	cout<<"\n                      ";
	cin>>ST;
	system("cls");
	if(ST==33)
	{	
	cout<<"\n";
	cout<<"                    *** ENTER YOU WANT BUY SHIRTS ***:";
	cin>>us;
	cout<<"\n";    
	sh=us;
	shirt=shirt-sh;
	sp=sh*450;
	}
	system("cls");
	}
	void displayshirts()
	{
	if(ST==33)
	{
	cout<<endl<<endl;
	cout<<"\t\t\t----SHIRTS----\n"<<endl;
	cout<<"\n\n(1shirt price is  450 rupees)"<<endl;
	cout<<"\n............................";
	cout<<"\t............................."<<endl;
	cout<<"\nSALED SHIRTS OF THIS COMPANY:\t"<<us<<endl;
	cout<<"\nyour total bill is:\t\t"<<sp<<endl<<endl;
	cout<<"\nREMAIN SHIRTS OF THIS COMPANY:\t"<<shirt<<endl;
	cout<<"\n\t............................";
	cout<<"\t............................."<<endl;
	cout<<"\n\t............................";
	cout<<"\t.............................";
	}	
}
};
class bags1:public garments1
{
	private:
	int bag=1000,sr1,ubg,BE,bp1;
	public:
	bags1()
	{
	bag=0;
	}
	bags1(int bg)
	{
	sr1;
	cout<<"\n";
	cout<<"\n\n                *** PLZ SELECT (34) OPTION FOR BAGS GARMENTS CATEGORIES *** ";
	cout<<"\n";
	cout<<"\n                      ";
	cin>>sr1;
	system("cls");
	if(sr1==34)
	{	
	cout<<"\n";
	cout<<"                    *** ENTER YOU WANT BUY BAGS ***:";
	cin>>ubg;
	cout<<"\n";    
	bg=ubg;
	bag=bag-bg;
	bp1=bg*550;
	}
	system("cls");
	}
	void displaybags()
	{
	if(sr1==34)
	{
	cout<<endl<<endl;
	cout<<"\t\t\t----BAGS----\n"<<endl;
	cout<<"\n\n(1 bag price is  550 rupees)"<<endl;
	cout<<"\n............................";
	cout<<"\t.............................";
	cout<<"\n\n\nSALED BAGS OF THIS COMPANY:\t"<<ubg<<endl;
	cout<<"\n\nyour total bill of bags is:\t"<<bp1<<endl;
	cout<<"\n\nREMAIN BAGS OF THIS COMPANY:\t"<<bag<<endl;
	cout<<"\n";
	cout<<"\t............................";
	cout<<"\t............................."<<endl;
	cout<<"\n\t............................";
	cout<<"\t.............................";
	}	
	}
};
class shose1:public garments1
{
	private:
	int sho=1000,sr2,ush,shp;
	public:
	shose1()
	{
	sho=0;
	}
	shose1(int so)
	{
	sr2;
	cout<<"\n";
	cout<<"\n\n                *** PLZ SELECT (35) OPTION FOR SHOSE GARMENTS CATEGORIES *** ";
	cout<<"\n";
	cout<<"\n                      ";
	cin>>sr2;
	system("cls");
	if(	sr2==35)
	{
	cout<<"\n";
	cout<<"                    *** ENTER YOU WANT BUY SHOSE ***:";
	cin>>ush;
	cout<<"\n";    
	so=ush;
	sho=sho-so;
	shp=so*1350;
	}
	system("cls");
	}
	void displayshose()
	{
	if(sr2==35)
	{
	cout<<endl<<endl;
	cout<<"\t\t\t----SHOES----\n"<<endl;
	cout<<"\n\n(1 shoes price is  1350 rupees)"<<endl;
	cout<<"\n............................";
	cout<<"\t.............................";
	cout<<"\n\n\nSALED SHOSE OF THIS COMPANY:\t"<<ush<<endl;
	cout<<"\n\nyour total bill of shoes:\t"<<shp;
	cout<<"\nREMAIN SHOSE OF THIS COMPANY:\t"<<sho<<endl;
	cout<<"\n";
	cout<<"\t............................";
	cout<<"\t............................."<<endl;
	cout<<"\n\t............................";
	cout<<"\t.............................";
	}	
	}
};
class peints1:public garments1
{
	private:
	int peint=1000,sr3,upi,pp;
	public:
	peints1()
	{
	peint=0;
	}
	peints1(int pn)
	{
	sr3;
	cout<<"\n";
	cout<<"\n\n                *** PLZ SELECT (36) OPTION FOR PEINTS GARMENTS CATEGORIES *** ";
	cout<<"\n";
	cout<<"\n                      ";
	cin>>sr3;
	system("cls");
	if(	sr3==36)
	{	
	cout<<"\n";
	cout<<"               *** ENTER YOU WANT BUY PEINTS ***:";
	cin>>upi;
	cout<<"\n";    
	pn=upi;
	peint=peint-pn;
	pp=pn*900;
	}
	system("cls");
	}
	void displaypeint()
	{
	if(sr3==36)
	{
	cout<<endl<<endl;
	cout<<"\n\t\t\t----PAINTS----\n"<<endl;
	cout<<"\n\n(1 bag price is  900 rupees)"<<endl;
	cout<<"\n............................";
	cout<<"\t.............................";
	cout<<"\n\n\nSALED PEINTS OF THIS COMPANY:"<<upi<<endl;
	cout<<"\n\nyour total bill of shoes is:\t"<<pp<<endl;
	cout<<"\nREMAIN PEINTS OF THIS COMPANY: "<<peint<<endl;
	cout<<"\n";
	cout<<"\t............................";
	cout<<"\t.............................";
	cout<<"\n\t............................";
	cout<<"\t.............................";
	}	
}
};
class surgical1:public categories1
{
	protected:
	int sur1;
	public:
	void catagreesurgical()
	{
	cout<<"\n";
	cout<<"   \n\n\n            *** PLEASE PRESS 4 TO OPEN SURGICAL CATEGORIES ***"<<endl;
	cout<<"\n";
	cout<<"\t\t\t";	
	cin>>sur1;
	cout<<"\n";
	system("cls");	
	if(sur1==4)
	{
	cout<<"             ....*** HERE IS SOME CATEGORIES OF SURGICAL INSTRUMENTS ***..."<<endl;
    cout<<"\n";
    cout<<"             --> 1.ELICTRO INSTURMENTS:(plz press 44)"<<endl;
    cout<<"\n";
    cout<<"             --> 2.BEAUTY INSTURMENTS:(plz press 45)"<<endl;
    cout<<"\n";
    cout<<"             --> 3.DNETAL INSTUROMENTS:(plz press 46)"<<endl;
	cout<<"\n";
    }
	}
};
class elictro1:public surgical1
{
	private:
	int el=1000,ep,el1,uel;
	public:
	elictro1()
	{
	el=0;
	}
	elictro1(int elt)
	{		
	el1;							
	cout<<"\n";
	cout<<"       *** PLZ PRESS (44) OPTION FOR ELOTRO INTURMENTS SURGICAL CATEGORIES *** ";
	cout<<"\n";
	cout<<"\n                      ";	
	cin>>el1;
	cout<<"\n";
	system("cls");
	if(el1==44)
	{	
	cout<<"\n";
	cout<<"                    *** ENTER YOU WANT BUY ELOTRO INTURMENTS ***:";
	cin>>uel;
	cout<<"\n";
	elt=uel;
	el=el-elt;
	ep=elt*850;
	}
	system("cls");
	}
	void displayelictro()
	{
	if(el1==44)
	{
	cout<<endl<<endl;
	cout<<"\t\t\t----ELECTRO ENSTRUMENTS----\n"<<endl;
	cout<<"\n\n(1 elctro intrument  price is  850 rupees)"<<endl;
	cout<<"\n\t............................";
	cout<<"\t.............................";
	cout<<"\n\n\nSALED  ELOTRO INTURMENTS OF THIS COMPANY:\t"<<uel<<endl;
	cout<<"\nyour total bill of electro intrument is:\t"<<ep<<endl;
	cout<<"\nREMAIN ELOTRO INTURMENTS OF THIS COMPANY:\t"<<el<<endl;
	cout<<"\n";
	cout<<"\t............................";
	cout<<"\t.............................";
	cout<<"\n\t............................";
	cout<<"\t.............................";
	}	
		
}
};
class beauty1:public surgical1
{
	private:
	int bsg=1000,bp,bsg1,ubsg;
	public:
	beauty1()
	{
	bsg=0;
	}
	beauty1(int bgrs)
	{		
	bsg1;							
	cout<<"\n";
	cout<<"\n\n\n         *** PLZ PRESS (45) OPTION FOR BEAUTY INSTURMENTS SURGICAL CATEGORIES *** ";
	cout<<"\n";
	cout<<"\n                      ";
	cin>>bsg1;
	cout<<"\n";
	system("cls");
	if(bsg1==45)
	{	
	cout<<"\n";
	cout<<"                    *** ENTER YOU WANT BUY BEAUTY INSTURMENTS ***:";
	cin>>ubsg;
	cout<<"\n";
	bgrs=ubsg;
	bsg=bsg-bgrs;
	bp=bgrs*2450;
	}
	system("cls");
	}
	void displaybeauty()
	{
	if(bsg1==45)
	{
	cout<<endl<<endl;
	cout<<"\t\t\t----BEAUTY ENSTRUMENTS----\n"<<endl;
	cout<<"\n\n(1 beauty intrument  price is 2450 rupees)"<<endl;
	cout<<"\n\t............................";
	cout<<"\t............................."<<endl;
	cout<<"\n\nSALED BEAUTY INSTURMENTS OF THIS COMPANY:\t"<<ubsg<<endl;
	cout<<"\nyour total bill of electro intrument is:\t"<<bp<<endl;
	cout<<"\nREMAIN BEAUTY INSTURMENTS OF THIS COMPANY:\t"<<bsg<<endl;
	cout<<"\n";
	cout<<"\t............................";
	cout<<"\t.............................";
	cout<<"\n\t............................";
	cout<<"\t.............................";
	}	
		
}
};
class dental1:public surgical1
{
	private:
	int dn=1000,dp,dn1,udn;
	public:
	dental1()
	{
	dn=0;
	}
	dental1(int dnts)
	{		
	dn1;							
	cout<<"\n";
	cout<<"\n\n\n     *** PLZ PRESS (46) OPTION FOR DENTAL INSTURMENTS SURGICAL CATEGORIES *** ";
	cout<<"\n";
	cout<<"\n                      ";	
	cin>>dn1;
	cout<<"\n";
	system("cls");
	if(dn1==46)
	{	
	cout<<"\n";
	cout<<"*** ENTER YOU WANT BUY DENTAL INSTURMENTS ***:";
	cin>>udn;
	cout<<"\n";
	dnts=udn;
	dn=dn-dnts;
	dp=dnts*4500;
	}
	system("cls");
	}
	void displaydental()
	{
	if(dn1==46)
	{
	cout<<endl<<endl;
	cout<<"\t\t\t----DENTAL ENSTRUMENTS----\n"<<endl;
	cout<<"\n\n(1 DENTAL intrument  price is 4500 rupees)"<<endl;
	cout<<"\n\t............................";
	cout<<"\t............................."<<endl;
	cout<<"\nSALED DENTAL INSTURMENTS OF THIS COMPANY:\t"<<udn<<endl;
	cout<<"\nyour total bill of dental intrument is:\t\t"<<dp<<endl;
	cout<<"\nREMAIN DENTAL INSTURMENTS OF THIS COMPANY:\t"<<dn<<endl;
	cout<<"\n";
	cout<<"\t............................";
	cout<<"\t.............................";
	cout<<"\n\t............................";
	cout<<"\t.............................";
	}	
		
}
};
int main()
{
	char chose1,sss;
	do
	{
	cout<<"\n";
	cout<<"\t\tWELCOME TO OUR MALL OF (USKT) \n\t\tPLEASE PRESS U TO ENTER OUR LISTS:\t";
	cin>>chose1;
	cout<<"\n";
	system("cls");
if(chose1=='u')
{
	menu m1;
	m1.getmenue();
	categories1 c1;//this is menue
  	c1.catagree(); 
 	int as;
 	cout<<"\n";
    cout<<"                     *** WHICH CATEGORI DO YOU WANT TO OPEN ***";
    cout<<"\n";
    cout<<"\n";
   	cout<<"                              "; 
   	cin>>as;
   	system("cls");
    if(as==4)
	{
    surgical1 sgr1;
    sgr1.catagreesurgical();
    elictro1 eic(1000);
    eic.displayelictro();
    beauty1 beg1(1000);
    beg1.displaybeauty();
    dental1 de1(1000);
    de1.displaydental();
    eic.displayelictro();
     beg1.displaybeauty();
     de1.displaydental();
	}
	if(as==3)
  	{
    garments1 g;
    g.catagreegsrmnryds();
    shirts1 s1(1000);
    s1.displayshirts();
    bags1 beg1(1000);
    beg1.displaybags();
    shose1 shos1(1000);
    shos1.displayshose();
    peints1 pi(1000);
    pi.displaypeint();
    s1.displayshirts();
  	beg1.displaybags();
    shos1.displayshose();
 	 pi.displaypeint(); 
  }
	 if(as==2)
 {
    sports2 s;//this is sports
    s.catagreesports();
    cricket1 ck(1000,1000);
    ck.displaybats();
    baseball1 b1(1000,1000);
    b1.displaybat();
	hocky1 h1(1000,1000);
	h1.displayhockybat();
    football1 f1(1000);
    f1.displayfootball();
  	tenise1 t1(1000,1000);
  	t1.displaytenise();
	ck.displaybats();
	b1.displaybat();
	h1.displayhockybat();
	f1.displayfootball();
	t1.displaytenise();
}
}
cout<<"\n\n\t\tDo you want to enter data again then enter y else :\t";
cin>>sss;
system("cls");
}
while(sss=='y');
}









