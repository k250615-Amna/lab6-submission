#include <iostream>
using namespace std;

// hierarchical inheritance home task

#include <iostream>
using namespace std;

class Media{
	protected:
		string title;
		int year;
		
	public:
		Media(){
			cout<<"Media constructor called"<<endl;
			title = "";
			year = 0;
		}
		
		void setTitle(string t){
			title = t;
		}
		
		void setYear(int y){
			year = y;
		}
		
		string getTitle(){
			return title;
		}
		
		int getYear(){
			return year;
		}
		
		void showMedia(){
			cout<<"Title: "<<getTitle()<<endl;
			cout<<"Year: "<<getYear()<<endl;
		}
};

class Book : public Media{
	protected:
		string author;
		
	public:
		Book(){
			cout<<"Book constructor called"<<endl;
		}
		
		void setAuthor(string a){
			author = a;
		}
		
		void display(){
			showMedia();
			cout<<"Author: "<<author<<endl;
		}
};

class Video : public Media{
	protected:
		int duration;
		
	public:
		Video(){
			cout<<"Video constructor called"<<endl;
		}
		
		void setDuration(int d){
			duration = d;
		}
		
		void display(){
			showMedia();
			cout<<"Duration: "<<duration<<" minutes"<<endl;
		}
};

class Audio : public Media{
	protected:
		string artist;
		
	public:
		Audio(){
			cout<<"Audio constructor called"<<endl;
		}
		
		void setArtist(string a){
			artist = a;
		}
		
		void display(){
			showMedia();
			cout<<"Artist: "<<artist<<endl;
		}
};

int main(){
	
	Book b1;
	b1.setTitle("C++ Programming");
	b1.setYear(2022);
	b1.setAuthor("Bjarne Stroustrup");
	b1.display();
	

	Video v1;
	v1.setTitle("OOP Lecture");
	v1.setYear(2023);
	v1.setDuration(45);
	v1.display();
	

	
	Audio a1;
	a1.setTitle("Classical Music");
	a1.setYear(2021);
	a1.setArtist("Mozart");
	a1.display();
}
