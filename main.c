#include<iostream>
using namespace std;
#define SIZE 5
int a,b,e,in=3;
int i,c,f,d,s;
template<class type>
class stack
{
        type stk[SIZE];
        public:
        int TOP;
        stack()
        {
                TOP=-1;
        }
        void submenu()
        {
                while(1)
                {
                        cout<<"1. Push"<<endl<<"2. Pop"<<endl<<"3. Display Stack"<<endl<<"4. Main Menu"<<endl<<"Enter your choice: ";
                        cin>>b;
                        switch(b)
                        {
                                case 1:
                                        if(TOP>=SIZE-1)
                                        {
                                                cout<<endl<<"Stack Overflow..."<<endl<<endl;
                                                break;
                                        }
                                        cin>>stk[++TOP];
                                        break;
                                case 2:
                                        if(TOP<=-1)
                                        {
                                                cout<<endl<<"Stack Underflow..."<<endl<<endl;
                                                break;
                                        }
                                        TOP--;
                                        break;
                                case 3:
                                        if(TOP<=-1)
                                        {
                                                cout<<endl<<"Stack Empty..."<<endl<<endl;
                                                break;
                                        }
                                        cout<<endl<<"Displaying "<<typeid(type).name()<<" Elements..."<<endl<<endl;
                                        for(int i=0;i<=TOP;i++)
                                                cout<<stk[i]<<" ";
                                        cout<<endl<<endl;
                                        break;
                                case 4:
                                        return;
                                        break;
                                default:
                                        cout<<endl<<"Enter Valid Choice..."<<endl;
                        }
                }
        }
};
stack<int> obj;
stack<char> obj1;
stack<float> obj2;
stack<double> obj3;
stack<string> obj4;
int same()
{
        while(1)
        {
                cout<<"1. Continue with old stack"<<endl<<"2. Create new stack"<<endl<<"Enter your choice: ";
                cin>>e;
                switch(e)
                {
                        case 1:
                                i=1;
                                c=1;
                                f=1;
                                d=1;
                                s=1;
                                return 1;
                                break;
                        case 2:
                                i=1;
                                c=1;
                                f=1;
                                d=1;
                                s=1;
                                return 0;
                                break;
                        default:
                                cout<<"Please Enter Valid Option..."<<endl;
                }
        }
}

int main()
{
        while(1)
        {
                cout<<"1. Integer Stack"<<endl<<"2. Character Stack"<<endl<<"3. Float Stack"<<endl<<"4. Double Stack"<<endl<<"5. String Stack"<<endl<<"6. Exit"<<endl<<"Enter your choice: ";
                cin>>a;
                switch(a)
                {
                        case 1:
                                in=3;
                                i++;
                                if(i!=2)
                                {
                                        obj.submenu();
                                }
                                else if(same())
                                        obj.submenu();
                                else
                                {
                                        obj.TOP=-1;
                                        obj.submenu();
                                }
                                break;
                        case 2:
                                in=3;
                                c++;
                                if(c!=2)
                                {
                                        obj1.submenu();
                                }
                                else if(same())
                                        obj1.submenu();
                                else
                                {
                                        obj1.TOP=-1;
                                        obj1.submenu();
                                }
                                break;
                        case 3:
                                in=3;
                                f++;
                                if(f!=2)
                                {
                                        obj2.submenu();
                                }
                                else if(same())
                                        obj2.submenu();
                                else
                                {
                                        obj2.TOP=-1;
                                        obj2.submenu();
                                }
                                break;
                        case 4:
                                in=3;
                                d++;
                                if(d!=2)
                                {
                                        obj3.submenu();
                                }
                                else if(same())
                                        obj3.submenu();
                                else
                                {
                                        obj3.TOP=-1;
                                        obj3.submenu();
                                }
                                break;
                        case 5:
                                in=3;
                                s++;
                                if(s!=2)
                                {
                                        obj4.submenu();
                                }
                                else if(same())
                                        obj4.submenu();
                                else
                                {
                                        obj4.TOP=-1;
                                        obj4.submenu();
                                }
                                break;
                        case 6:
                                cout<<endl<<"Thank You For Using Our Application..."<<endl<<endl;
                                exit(0);
                        default:
                                in--;
                                if(in==0)
                                {
                                        cout<<endl<<"Try Again Later...."<<endl<<endl;
                                        exit(0);
                                }
                                cout<<endl<<"Please Enter Valid Choice..."<<endl;
                                cout<<endl<<"You Have "<<in<<" Attempts Left..."<<endl<<endl;
                }
        }
}
