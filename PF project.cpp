#include<iostream>
#include<windows.h>
#include<fstream>
#include<string>
using namespace std;
class muet
{
	private:
		string Name,Ftname,Rollno,Dist;
	public:
		muet():Name(" "),Ftname(" "),Rollno(" "),Dist(" "){}
				                         
	setName(string name){Name=name;}
	setFtname(string ftname){Ftname=ftname;}
	setRollno(string rollno){Rollno=rollno;}
	setDist(string dist){Dist=dist;}
	
	string getName(){return Name;}
	string getFtname(){return Ftname;}
	string getRollno(){return Rollno;}
	string getDist(){return Dist;}
};
add(muet student){
	string name,ftname,rollno,dist;
cout<<"Enter student's name: "<<endl;
cin>>name;
student.setName(name);
cout<<"Enter student's father name: "<<endl;
cin>>ftname;
student.setFtname(ftname);
cout<<"Enter student's rollnumber: "<<endl;
cin>>rollno;
student.setRollno(rollno);
cout<<"Enter student's district: "<<endl;
cin>>dist;
student.setDist(dist);

ofstream hout("st project.txt",ios::app);
if(!hout){
	cout<<"ERROR: File can't open."<<endl;
}
else
{hout<<"\t "<<student.getName()<<" : "<<student.getFtname()
<<" : "<<student.getRollno()<<" : "<<student.getDist()<<endl<<endl;}
hout.close();
cout<<"\n\t\033[1;32mData successfuly added to file!\033[0m\n"<<endl;
}
update(muet student){
	string rollno;
	cout<<"\tEnter roll no of student  :";
	cin>>rollno;
	ifstream infile("st project.txt");
	ofstream outfile("st project temp.txt");
	if(!infile || !outfile){
		cout<<"\t Error: file can't open! "<<endl;
		
	}
	string line;
	bool found= false;
	while(getline(infile,line)){
		int pos=line.find(rollno);
		if(pos!=string::npos)
	 {
	 
			string dist;
			cout<<"\t Enter district to update:";
			cin>>dist;
			student.setDist(dist);
			int newpos = line.find_last_of(':');
			line.replace(newpos + 2, string::npos, student.getDist());
				}
		outfile<<line<<endl;
		found= true;
	}
	if(!found){
		cout<<"\t\033[1;31mStudent not found !\033[0m\n"<<endl; //
	}
	outfile.close();
	infile.close();
	remove("This PC/Documents/st project.txt");
	rename("This PC/Documents/st project temp.txt", "This PC/Documents/st project.txt");
	cout<<"\n\t\033[1;32mData Updated!\033[0m\n"<<endl;
}

int main()
{
	muet student;
	bool exit=false;
	while(!exit){
		system("cls");
		int val;
		cout<<"\n\t\t\033[1;32mWELCOME!\033[0m\n"<<endl;
		cout<<"\t\033[1;33m**********************\033[0m\n";
		cout<<"\t\033[1;31mMUET management system\033[0m\n";
		cout<<"\t\033[1;33m**********************\033[0m\n"<<endl;
		cout<<"\t1. Enter student's data."<<endl;
		cout<<"\t2. Update student's data."<<endl;
		cout<<"\t3. Exit"<<endl;
		cout<<"\n\t\033[1;34mEnter your choice:\033[0m\n"<<endl;
		cin>>val;
		
	if(val==1){
		system("cls");
		add(student);
		Sleep(6000);
	}
	else if(val==2)
	{system("cls");
	update(student);
	Sleep(6000);
	}
else if(val==3){
	system("cls");
 exit=true;
 cout<<"\n\n\n\t\033[1;32mThanks for your time\033[0m\n"<<endl;
 cout<<"\t\033[1;33m**********************\033[0m\n";
	Sleep(3000);	
}		
	}


return 0;
}

