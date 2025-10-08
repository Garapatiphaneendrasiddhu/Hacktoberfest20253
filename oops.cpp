#include<iostream>
using namespace std;

class whatsapp
{
	public:
	    void chat()
		{
			cout<<"the message updation"<<endl;
		}
		
};
class whatsapp2 : public whatsapp
{
	public:
		void  calling()
		{
			cout<<"vedio calling"<<endl;
		}
};
class whatsapp3 : public whatsapp2
{
	public:
		void status()
		{
			cout<<"status updation"<<endl;
		}
};
int main()
{
	whatsapp3 wa;
	wa.chat();
	wa.calling();
	wa.status();
	return  wa;
}
