#include<iostream>
using namespace std;
class hotel{
	private:
		int roomNo;
		string name;
		int days;
		float bill;
		public:
			hotel(){
				roomNo=0;
				name="";
				days=0;
				bill=0;
			}
			void bookRoom(){
				cout<<"enter your details :"<<endl;
				cout<<"entrer your room no :"<<endl;
				cin>>roomNo;
				cout<<"enter customer name :"<<endl;
				cin>>name;
				cout<<"enter number of days :"<<endl;
				cin>>days;
				bill=days*2000;
				cout<<"\nRoom booked succesfully."<<endl;
				
			}
			void display(){
				cout<<"\n--------booking details--------\n"<<endl;
				cout<<"Room number : "<<roomNo<<endl;
				cout<<"customer name :"<<name<<endl;
				cout<<"days stayed :"<<days<<endl;
				cout<<"total bill : Rs."<<bill<<endl;
			}
};
int main(){
	hotel h;
	int choice;
	do{
		cout<<"\n HOTEL MANAGEMENT SYSTEM "<<endl;
		cout<<" enter your choice :"<<endl;
		cout<<"1.Book room\n"<<endl;
		cout<<"2.display booking\n"<<endl;
		cout<<"3. Exit\n "<<endl;
		cin>>choice;
		switch(choice){
			case 1:
				h.bookRoom();
				break;
				case 2:
				h.display();
				break;
				case 3:
					cout<<"Thank you!\n "<<endl;
				break;
				default:
				cout<<"\n invalid choice."<<endl;	
		}
	}while(choice!=3);
	return 0;
}
