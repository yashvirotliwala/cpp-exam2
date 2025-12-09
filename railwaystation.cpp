#include <iostream>
using namespace std;

class Railway {
    private:
        int trainNo;
        int trainName;
        string name;
        string source;
        string destination;
        int seatNo;
        int trainTime;
    public:
        
        void setPassengerData (int ticketNo, int trainNo, string name,string source, int age, int seatNO,int trainTime) {
            this->trainNo = trainNo;
            this->trainName = trainName;
            this->name = name;
            this->source = source;
            this->seatNo = seatNO;
            this->source = source;
        }
        void getPassengerData () {
            cout << "-----------------------------------" << endl;
            cout << "Ticket No : " << this->trainNo << endl;
            cout << "Train NO : " << this->trainName << endl;
            cout << "Name : " << this->name << endl;
            cout << "enter source : " << this->source << endl;
            cout << "SeatNo : " << this->seatNo << endl;
            cout << "enter train time : " << this->trainTime << endl;
            
            cout << "-----------------------------------" << endl << endl;
        }

        int getTicketno() {
            return this->trainNo;
        }

};

int main () {

    Railway data[5];
    int choise,idx = 0;
    
    do {
        cout << "Enter 1 For Add Passenger !!" << endl;
        cout << "Enter 2 For Show Details !!" << endl;
        cout << "Enter 3 For Search !!" << endl;
        cout << "Enter 4 For Exit !!" << endl;
        cout << "Enter Choise : ";
        cin >> choise;
        cout << "-------------------------------" <<endl;
        
        switch (choise) {
            case 1: {
                int ticketNo,trainNo,age,seatNo,source,trainTime;
                string name;
                cout << "Enter Ticket No : ";
                cin >> ticketNo;
                cout << "Enter Train No : ";
                cin >> trainNo;
                cin.ignore();
                cout << "Enter Passenger Name : ";
                getline(cin,name);
                cout << "enter source : ";
                getline(cin,source);
                cout << "Enter Seat No : ";
                cin >> seatNo;
                cout << "enter train time : ";
                cin >> trainTime;
                data[idx].setPassengerData(ticketNo,trainNo,name,source,age,seatNo,trainTime);
                idx++;
                break;
            }
            case 2: {
                for(int i = 0;i < idx;i++) {
                    data[i].getPassengerData();
                }
                break;
            }
            case 3: {
                int search;
                bool flag = false;
                cout << "Enter Ticket No : ";
                cin >> search;
                for(int i = 0; i < idx;i++) {
                    if(search == data[i].getTicketno()) {
                        data[i].getPassengerData();
                        flag = true;
                        break;
                    }
                }
                if (flag == false) {
                    cout << "-------------------------------" <<endl; 
                    cout << "Data Not Found !!" << endl;
                    cout << "-------------------------------" <<endl; 
                }
                break;
            }
            case 4: {
                cout << "good bye !!" <<endl;
                break;
            }
            default:
                cout << "Invalid" << endl;
        }
    } while(choise != 4);

    return 0;
}