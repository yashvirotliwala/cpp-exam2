#include<iostream>
#include<string>
using namespace std;

class train{
    private:
    int trainNumber;
    string trainName;
    string source;
    string destination;
    int trainTime;


    public:
    static int trainCount;
    void settraindata(int trainNumber,string trainName,string source,string destination,int trainTime){
        this->trainNumber = trainNumber;
        this->trainName = trainName;
        this->source = source;
        this->destination = destination;
        this->source = source;
    }
    void gettraindata(){
        cout << "-----------------------------------" << endl;
        cout << "enter train number : " << this->trainNumber << endl;
        cout << "enter train name : " << this->trainName << endl;
        cout << "enter source : " << this->source << endl;
        cout << "enter destination : " << this->destination << endl;
        cout << "enter train time : " << this->trainTime << endl;
        cout << "-----------------------------------" << endl;
    }
};
int trainCount = 3;

int main(){
    train t[5];
    int choise,idx=0;

    int trainNumber;
    string trainName;
    string source;
    string destination;
    int trainTime;

    do
    {
        cout << "press 1 for input train details" << endl;
        cout << "press 2 for display train details" << endl;
        cout << "press 3 for get the static value of train count details" << endl;

        cout << "enter your choise : " << endl;
        cin >> choise;
    switch (choise)
    {
    case 1:{
        cout << "enter train number : " ;
        cin >> trainNumber;

        cin.ignore();

        cout << "enter train name : ";
        getline(cin,trainName);

        cout << "enter source : ";
        getline(cin,source);

        cout << "enter destination : ";
        getline(cin,destination);

        cout << "enter train time : ";
        cin >> trainTime;

        t[idx].settraindata(trainNumber,trainName,source,destination,trainTime);
        break;
    }
        
    case 2:{
        for (int i = 0; i < idx; i++)
        {
            t[i].gettraindata();
        }
        
    }
    default:
        cout << "invalid index...";
        break;
    }
    } while (choise != 4);
    
    return 0;
}