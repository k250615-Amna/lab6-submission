#include <iostream>
using namespace std;

// hierarchical inheritance lab task

class account{
	protected:
		int accNo;
		double balance;
		string name;
		
	public:
		account(){
			cout<<"account constructor called"<<endl;
			accNo = 0;
			balance = 0;
			name = "";
		}
		void setName(string n){
			name = n;
		}
		void setBalance(double b){
			balance = b;
		}
		void setAccNo(int a){
			accNo = a;
		}
		string getName(){
			return name;
		}
		double getBalance(){
			return balance;
		}
		int getAccNo(){
			return accNo;
		}
		
		void showAccount(){
			cout<<"Name "<<getName()<<endl;
			cout<<"Account number "<<getAccNo()<<endl;
			cout<<"Balance "<<getBalance()<<endl;
		}
};

class SavingsAccount: public account{
	protected:
		int rate;
		int time;
		
		
	public:
		SavingsAccount(){
			cout<<"savings account constructor called"<<endl;
		}
		
		void setRate(int r){
			rate = r;
		}
		void setTime(int t){
			time = t;
		}
		int getRate(){
			return rate;
		}
		int getTime(){
			return time;
		}
		
		void calculateintrest(){
			int intrest;
			intrest = ( getBalance() * getRate() * getTime() )/ 100;
			cout<<"Intrest on bank balance is: "<<intrest<<endl;
		}
};

class CurrentAccount: public account{
	protected:
		double withdraw;
		
	public:
		CurrentAccount(){
			cout<<"current account constructor called"<<endl;
		}
		
		void setWithdraw(double w){
			withdraw = w;
		}
		double getWithdraw(){
			return withdraw;
		}
		
		void calculateOverdraft(){
			if(getWithdraw()>getBalance()){
				double overDraft = getWithdraw() - getBalance();
				cout<<"Over draft is "<<overDraft<<endl;
			}
		}
};

int main(){
	 CurrentAccount ca1;
	 ca1.setBalance(1000);
	 ca1.setWithdraw(1300);
	 ca1.calculateOverdraft();
	 
	 SavingsAccount sa1;
	 sa1.setRate(12);
	 sa1.setTime(2);
	 sa1.setBalance(1200);
	 sa1.calculateintrest();
}
