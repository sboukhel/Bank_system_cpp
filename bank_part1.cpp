#include <iostream>
#include <string>
#include <iomanip>
#include <vector>
#include <fstream>
#include <cmath>
using namespace std;
#define filename "info.txt"
#define CHECK_EXIT if(getline(cin) == "q"){ cin.ignore(numeric_limits<streamsize>::max(), '\n'); return; }
enum choises{
    ShowClientsLists = 1, 
    AddNewClients = 2, 
    DeleteClients = 3, 
    UpdateClientsInfo = 4, 
    FindClients = 5,
    transaction = 6,
    Exit = 7
};

enum enTransaction{
    Deposit = 1,
    withdraw = 2,
    TotalBalance = 3,
    MainMenu = 4
};

struct info{
    string AccountNumber;
    string Name;
    string Pincode;
    string Phone;
    long double Salary;
};

vector<string> convertLineToString(string line, string flag = "#//#"){
    vector<string> information;
    size_t pos = 0;
    while((pos = line.find(flag)) != string::npos){
        information.push_back(line.substr(0, pos));
        line.erase(0, pos + flag.length());
    }
    if (!line.empty()){
        information.push_back(line);
    }
    return information;
}

vector<info> convertStringToInfo(){
    ifstream infile(filename);
    vector<info> clients;
    string line;
    while (getline(infile, line)){
        vector<string> data = convertLineToString(line);
        if (data.size() != 5)
            continue;
        info client;
        client.AccountNumber = data[0];
        client.Name = data[1];
        client.Pincode = data[2];
        client.Phone = data[3];
        client.Salary = stold(data[4]);

        clients.push_back(client);
    }
    return clients;
}

void SaveClientsToFile(const vector<info>& clients)
{
    ofstream file(filename);
    if (!file.is_open()){
        cout << "Error: Cannot open file." << endl;
        return;
    }
    for (const info& client : clients){
        file << client.AccountNumber << "#//#"
             << client.Name << "#//#"
             << client.Pincode << "#//#"
             << client.Phone << "#//#"
             << client.Salary << endl;
    }
    file.close();
}

int    checkAccountNumber(const vector<info> information, const string accountnumber){
    for(int i = 0; i <information.size(); i++){
        if (information[i].AccountNumber == accountnumber){
            return i;
        }
    }
    return -1;
}

info    readinfo(string message, string accountnumber){
    cout << message << endl;
    info client;
    client.AccountNumber = accountnumber;
    cout << "name : ";
    getline(cin, client.Name);
    cout << "pincode : ";
    getline(cin, client.Pincode); 
    cout << "phone : ";
    getline(cin, client.Phone);
    cout << "salir : ";
    cin >> client.Salary;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    return client;
}

void    PrintInfoOFAccount(vector<info> &information, string accountnumber, string message){
    for(int i = 0; i < information.size(); i++){
        char reponce = 'n';
        if (information[i].AccountNumber == accountnumber){
            cout << " -> Account Number : " << information[i].AccountNumber << endl;
            cout << " -> Name : " << information[i].Name << endl;
            cout << " -> Pincode : " << information[i].Pincode << endl;
            cout << " -> Phone : " << information[i].Phone << endl;
            cout << " -> salary : " << to_string(information[i].Salary) << endl;
            cout << " ==> do you want to ";
            cout << message;
            cout << " this account ?: ";
            cin >> reponce;
            cin.ignore(__LONG_LONG_MAX__, '\n');
            if (tolower(reponce) == 'y' && message == "Delete"){
                information.erase(information.begin() + i);
                i--;
            }
            else if (tolower(reponce) == 'y' && message == "Update"){
                information[i] = readinfo(" -> Enter new client information", accountnumber);
            }
        }
    }
}

void    FindInfoAccount(const vector<info> information){
    string reponce = "n";
    do{
        system("tput clear");
        string accountnumber;
        bool check = false;
        cout << "\n\n ===============================================" << endl;
        cout << "|\t\tFind Clients Screen\t\t|" << endl;
        cout << "|===============================================|" << endl;
        cout << " -> enter Account Number to find (q to quit):";
        CHECK_EXIT;
        getline(cin, accountnumber);
        for (info client : information){
            if (client.AccountNumber == accountnumber){
                cout << " -> Account Number : " << client.AccountNumber << endl;
                cout << " -> Name : " << client.Name << endl;
                cout << " -> Pincode : " << client.Pincode << endl;
                cout << " -> Phone : " << client.Phone << endl;
                cout << " -> salary : " << to_string(client.Salary) << endl;
                check = true;
            }
        }
        if (check == true){
            cout << " -> do you want to find to an other account number : ";
            cin >> reponce;
            cin.ignore(__LONG_LONG_MAX__, '\n');
        }
        else {
            cout << " -> the account {" << accountnumber << "} is not found..." << endl;
            cout << " -> press enter to try agree...";
            reponce = "y";
            cin.get();
        }
    }while((tolower(reponce[0]) == 'y') && (reponce.size() == 1));
    cout << " -> press enter to continue...";
    cin.get();
}

void    DeleteClientsMenu(vector<info> &information){
    string accountnumber;
    system("tput clear");
    cout << "\n\n ===============================================" << endl;
    cout << "|\t\tDelete Client Screen\t\t|" << endl;
    cout << "|===============================================|" << endl;
    cout << " -> please enter account number (q to quit): ";
    CHECK_EXIT;
    getline(cin, accountnumber);
    while (checkAccountNumber(information, accountnumber) == -1){
        cout << " -> please try agree becouse {"<< accountnumber <<"} is not found! :" << endl;
        cout << " -> please enter account number : ";
        CHECK_EXIT;
        cin >> accountnumber;
    }
    PrintInfoOFAccount(information, accountnumber, "Delete");
    SaveClientsToFile(information);
    if (checkAccountNumber(information, accountnumber) == -1){
        cout << "The operation was completed successfully." << endl;
        cout << "press enter to continue ...";
        cin.get();
    }
}

bool isDigits(string str)
{
    for (char c : str)
    {
        if (!isdigit(static_cast<unsigned char>(c)))
            return false;
    }
    return true;
}

bool CheckInfo(info Clients){
    if (Clients.AccountNumber.size() != 16 ||
        !isDigits(Clients.AccountNumber))
        return false;

    for (char index : Clients.Name)
    {
        if (index != ' ' && !islower(index) && !isupper(index))
            return false;
    }
    if (Clients.Phone.size() != 10 ||
        !isDigits(Clients.Phone))
        return false;

    if (Clients.Pincode.size() != 4 ||
        !isDigits(Clients.Pincode))
        return false;
    if(!isfinite(Clients.Salary) || Clients.Salary < 0)
        return false;
    return true;
}

void    UpdateClientsMenu(vector<info> &information){
    system("tput clear");
    string accountnumber;
    cout << "\n\n ===============================================" << endl;
    cout << "|\t\tUpdate Client Screen\t\t|" << endl;
    cout << "|===============================================|" << endl;
    cout << " -> enter account number to update (q to quit): ";
    CHECK_EXIT
    getline(cin, accountnumber);
    while (checkAccountNumber(information, accountnumber) == -1){
        cout << " -> please try agree becouse {"<< accountnumber <<"} is not found! :" << endl;
        cout << " -> please enter account number : ";
        cin >> accountnumber;
    }
    cin.ignore(__LONG_LONG_MAX__, '\n');
    PrintInfoOFAccount(information, accountnumber, "Update");
    SaveClientsToFile(information);
    if (checkAccountNumber(information, accountnumber) != -1){
        cout << "The operation was completed successfully." << endl;
        cout << "press enter to continue ...";
        cin.get();
    }
}

void    AddNewClientsMenu(vector<info> &information){
    string reponce;
    do{
        system("tput clear");
        info client;

        cout << "\n\n =======================================================" << endl;
        cout << "|\t\tAdd New Clients To The List (q to quit)\t\t|" << endl;
        cout << "|=======================================================|" << endl;
        cout << " -> Accout Number (16 digit): ";
        CHECK_EXIT;
        getline(cin, client.AccountNumber);
        cout << " -> Name             : ";
        CHECK_EXIT;
        getline(cin, client.Name);
        cout << " -> Pincode (4 digit): ";
        CHECK_EXIT;
        getline(cin, client.Pincode);
        cout << " -> Phone (+212)     : ";
        CHECK_EXIT;
        getline(cin, client.Phone);
        cout << " -> Salary           : ";
        CHECK_EXIT;
        cin >> client.Salary;
        cin.ignore(__LONG_LONG_MAX__, '\n'); 
        if(checkAccountNumber(information, client.AccountNumber) != -1){
            cout << "this account number is already saved, try agree.." << endl;
            reponce = "y";
            cout << "\nPress enter to continue...";
            cin.get();
        }
        else if (CheckInfo(client) == 1){
            information.push_back(client);
            cout << "\n -> Do you want add more account ? : ";
            getline(cin, reponce);
            cin.ignore(__LONG_LONG_MAX__, '\n');
            cout << "Press enter to continue...";
            cin.get();
        }
        else if (CheckInfo(client) == 0){
            cout << "\n ==> saving is fail try agree, ";
            reponce = "y";
            cout << "Press enter to continue...";
            cin.get();
        }
    } while ((tolower(reponce[0]) == 'y') && (reponce.size() == 1));
    SaveClientsToFile(information);
}

void    ShowClientsListsMenu(vector<info> &clientsList, int Size){
    system("tput clear");
    cout << "\n\n ============================================================================================================" << endl;
    cout << "|\t\t\t\t\tClients Lists {" << Size << "} Clinet(s)\t\t\t\t\t     |" << endl;
    cout << "|============================================================================================================|" << endl;
    cout << "|" << left << setw(24) << " account number" << "| ";
    cout << left << setw(30) << " name of clients" << " |";
    cout << left << setw(17) << " pincode" << " |";
    cout << left << setw(15) << " phone" << " |";
    cout << left << setw(13) << " salary" << " |" << endl;
    cout << "|============================================================================================================|" << endl;
    for(int i = 0; i < Size; i++){
        cout << "| " << left << setw(24) << clientsList[i].AccountNumber << "| ";
        cout << left << setw(30) << clientsList[i].Name << "| ";
        cout << left << setw(17) << clientsList[i].Pincode << "| ";
        cout << left << setw(15) << clientsList[i].Phone << "| ";
        printf("%-13.2Lf|\n", clientsList[i].Salary);
        cout << "|____________________________________________________________________________________________________________|" << endl;
    }  
    cout << "\npress enter to continue ...";
    cin.get();
}

void    DepositAndWithdraw(vector<info> &information, string accountnumber, string messages, double amount){
    int index = checkAccountNumber(information, accountnumber);
    if (amount <= 0){
        cout << "Invalid amount!";
        return;
    }
    if (messages == "Deposit"){
        information[index].Salary += amount;
        cout << " -> Deposital complerted." << endl;
    }
    else if (messages == "Withdraw"){
        if (information[index].Salary >= amount){
            information[index].Salary -= amount;
            cout << " -> Withdrawal completed." << endl;
        }
        else
            cout << " -> Your balance is insufficient." << endl;
    }
    cout << " -> press enter to return .";
    cin.get();
}

void    TotalBalanceMenu(vector<info> &clientsList, int Size){
    system("tput clear");
    cout << "\n\n ==============================================================================" << endl;
    cout << "|\t\t\tBalance Lists {" << Size << "} Clinet(s)\t\t\t       |" << endl;
    cout << "|==============================================================================|" << endl;
    cout << "|" << left << setw(24) << " account number" << " | ";
    cout << left << setw(30) << " name of clients" << "|";
    cout << left << setw(20) << " Balance" << "|" << endl;
    cout << "|==============================================================================|" << endl;
    for(int i = 0; i < Size; i++){
        cout << "| " << left << setw(24) << clientsList[i].AccountNumber << "| ";
        cout << left << setw(30) << clientsList[i].Name << "|";
        printf("%-20.2Lf|\n", clientsList[i].Salary);
        cout << "|______________________________________________________________________________|" << endl;
    }  
    cout << "\npress enter to continue ...";
    cin.get();
}

void    WithdrawMenu(vector<info> &information){
    system("tput clear");
    string accountnumber;
    double Withdrawed;
    cout << "\n\n ===============================================" << endl;
    cout << "|\t\tWithdraw Client Screen\t\t|" << endl;
    cout << "|===============================================|" << endl;
    cout << " -> enter account number to Withdraw : ";
    while(true){
        cin >> accountnumber;
        cin.ignore(__LONG_LONG_MAX__, '\n');
        if (accountnumber == "q")
            return ;
        if (accountnumber.empty()){
            cout << " -> Invalid input. Try again: ";
            continue;
        }
        else if (checkAccountNumber(information, accountnumber) == -1){
            cout << " -> Invalid input. Try again: ";
            continue;
        }
        else
            break;
    }
    while (true){
        string input;
        cout << " -> enter your Withdraw amount : ";
        getline(cin, input);
        if (input.empty()){
            cout << " -> Invalid input. Try again: ";
            continue;
        }
        size_t pos;
        try{
            Withdrawed = stod(input, &pos);
        }
        catch(const invalid_argument& error){
            cout << " -> Invalid input. Try again: ";
            continue;
        }
        if (Withdrawed >= 0 && pos == input.size()){
                DepositAndWithdraw(information, accountnumber, "Withdraw", Withdrawed);
                break;
        }
        cout << " -> Invalid input..." << endl;
    }
    SaveClientsToFile(information);
}

void DepositMenu(vector<info> &information){
    system("tput clear");
    string accountnumber;
    double Deposited;
    cout << "\n\n ===============================================" << endl;
    cout << "|\t\tDeposit Client Screen\t\t|" << endl;
    cout << "|===============================================|" << endl;
    cout << " -> enter account number to Depodit (q to quit): "; 
    while(true){
        cin >> accountnumber;
        cin.ignore(__LONG_LONG_MAX__, '\n');
        if (accountnumber == "q")
            return ;
        if (accountnumber.empty()){
            cout << " -> Invalid input. Try again: ";
            continue;
        }
        else if (checkAccountNumber(information, accountnumber) == -1){
            cout << " -> Invalid input. Try again: ";
            continue;
        }
        else
            break;
    }
    while (true){
        string input;
        cout << " -> enter your Deposit amount : ";
        getline(cin, input);
        if (input.empty()){
            cout << " -> Invalid input. Try again: ";
            continue;
        }
        size_t pos;
        try{
            Deposited = stod(input, &pos);
        }
        catch(const invalid_argument& error){
            cout << " -> Invalid input. Try again: ";
            continue;
        }
        if (Deposited >= 0 && pos == input.size()){
                DepositAndWithdraw(information, accountnumber, "Deposit", Deposited);
                break;
        }
        cout << " -> Invalid input..." << endl;
    }
    SaveClientsToFile(information);
}

void    ExercisingOptionInTransaction(enTransaction transaction, vector<info> &information){
    switch (transaction)
    {
    case enTransaction::Deposit:
        DepositMenu(information);
        break;
    case enTransaction::withdraw:
        WithdrawMenu(information);
        break;
    case enTransaction::MainMenu:
        break;
    case enTransaction::TotalBalance:
        TotalBalanceMenu(information, information.size());
        break;
    default:
        break;
    }
}

void    TransactionMenu(vector<info> &information){
    int choose;
    do{
        system("tput clear");
        information = convertStringToInfo();
        cout << "\n\n ===============================================" << endl;
        cout << "|\t\tTransaction Menu Screen\t\t|" << endl;
        cout << "|===============================================|" << endl;
        cout << "|\t[1] Deposit.\t\t\t\t|" << endl;
        cout << "|\t[2] Withdraw.\t\t\t\t|" << endl;
        cout << "|\t[3] Total Balance.\t\t\t|" << endl;
        cout << "|\t[4] Main Menu.\t\t\t\t|" << endl;
        cout << "|_______________________________________________|" << endl;
        cout << " -> Choose what do you want to do ? [1-4] : ";
        while (true){
            string input;
            getline(cin, input);
            if (input.empty()){
                cout << " -> Invalid input. Try again: ";
                continue;
            }
            size_t pos;
            try{
                choose = stoi(input, &pos);
            }
            catch(const invalid_argument& error){
                cout << " -> Invalid input. Try again: ";
                continue;
            }
            if (choose >= 1 && choose <= 4 && pos == input.size()){
                ExercisingOptionInTransaction((enTransaction)choose, information);
                break;
            }
            cout << " -> Choose between 1 and 4: ";
        }
    } while ((enTransaction)choose >= 1 && (enTransaction)choose < 4);
    
}

void    ExercisingOptionInChoise(choises choose, vector<info> &informaiotn){
    switch (choose)
    {
    case choises::ShowClientsLists:
        ShowClientsListsMenu(informaiotn, informaiotn.size());
        break;
    case choises::AddNewClients:
        AddNewClientsMenu(informaiotn);
        break;
    case choises::DeleteClients:
        DeleteClientsMenu(informaiotn);
        break;
    case choises::UpdateClientsInfo:
        UpdateClientsMenu(informaiotn);
        break;
    case choises::FindClients:
        FindInfoAccount(informaiotn);
        break;
    case choises::transaction:
        TransactionMenu(informaiotn);
        break;
    case choises::Exit:
        break;
    default:
        break;
    }
}

void    mainMenu(vector<info> &information){
    short choose;
    do{
        system("tput clear");
        information = convertStringToInfo();
        cout << "\n\n ===============================================" << endl;
        cout << "|\t\tMain Menu Screen\t\t|" << endl;
        cout << "|===============================================|" << endl;
        cout << "|\t[1] Show Clients Lists.\t\t\t|" << endl;
        cout << "|\t[2] Add New Clients.\t\t\t|" << endl;
        cout << "|\t[3] Delete Clients.\t\t\t|" << endl;
        cout << "|\t[4] Update Clients Info.\t\t|" << endl;
        cout << "|\t[5] Find Clients.\t\t\t|" << endl;
        cout << "|\t[6] Transaction.\t\t\t|" << endl;
        cout << "|\t[7] Exit.\t\t\t\t|" << endl;
        cout << "|_______________________________________________|" << endl;
        cout << " -> Choose what do you want to do ? [1-7] : ";
        while (true){
            string input;
            getline(cin, input);
            if (input.empty()){
                cout << " -> Invalid input. Try again: ";
                continue;
            }
            size_t pos;
            try{
                choose = stoi(input, &pos);
            }
            catch(const invalid_argument& error){
                cout << " -> Invalid input. Try again: ";
                continue;
            }
            if (choose >= 1 && choose <= 7 && pos == input.size()){
                ExercisingOptionInChoise((choises)choose, information);
                break;
            }
            cout << " -> Choose between 1 and 7: ";
        }
    }while((choises)choose >= 1 && (choises)choose <= 6);
}

int main(){
    vector<info> information;
    mainMenu(information);
    return 0;
}