#include<iostream>
#include<string>
#include<cstdlib>
#include<cstdlib>
#include<windows.h>
using namespace std;
int main ()
{
    system ("cls");
    string userName,phoneNumber;
    int pin;
    cout<<"Wellcome to our Easy Paisa website"<<endl;
    cout<<"Please ensure you are logged in."<<endl;
    cout<<"Enter your phone number: ";
    cin>>phoneNumber;
    cout<<"Enter your User name: ";
    cin>>userName;
    do
    {
        cout<<"Enter your pin 4 to 6 digits: ";
        cin>>pin;
        system ("cls");
        cout<<"processing";
        Sleep(300);
        cout<<".";
        Sleep(300);
        cout<<".";
        Sleep(300);
        cout<<".";
        Sleep(300);
        cout<<".";
        system("cls");
        if (pin<999 || pin>999999)
        cout<<"Re-";
    }
    while (pin<999 || pin>999999);
    system("cls");
    int option;
    cout<<"Thank you! now you are logged in successfully"<<endl;
    Sleep(2000);
    system("cls");
    do 
    {
    cout<<"Tamoor Paisa"<<endl;
    cout<<"-------------"<<endl;
    cout<<"1.Send Money"<<endl;
    cout<<"2.Pay Bills"<<endl;
    cout<<"3.Mobile Load"<<endl;
    cout<<"4.Bundles and Super Card"<<endl;
    cout<<"5.Payments"<<endl;
    cout<<"6.Request money"<<endl;
    cout<<"7.Debit Card"<<endl;
    cout<<"8.My Account"<<endl;
    cout<<"9.Invite a Friend"<<endl;
    cout<<"10.Exit"<<endl;
    cout<<"-------------"<<endl;
    cout<<"option :";
    cin>>option;
    system ("cls");
    cout<<"processing";
    Sleep(300);
    cout<<".";
    Sleep(300);
    cout<<".";
    Sleep(300);
    cout<<".";
    Sleep(300);
    cout<<".";
    system("cls");
    switch (option)
    {
        case 1:
        {
            int money;
            cout<<"1.Mobile Accounts"<<endl;
            cout<<"2.Bank Accounts"<<endl;
            cout<<"3.CNIC"<<endl;
            cin>>money;
            system("cls");
            cout<<"processing";
            Sleep(300);
            cout<<".";
            Sleep(300);
            cout<<".";
            Sleep(300);
            cout<<".";
            Sleep(300);
            cout<<".";
            system("cls");
            switch (money)
            {
                case 1:
                {
                    int mobilemoney;
                    cout<<"1.Easy Paisa"<<endl;
                    cout<<"2.Jazz Cash"<<endl;
                    cout<<"3.Upaisa"<<endl;
                    cin>>mobilemoney;
                    system("cls");
                    cout<<"processing";
                    Sleep(300);
                    cout<<".";
                    Sleep(300);
                    cout<<".";
                    Sleep(300);
                    cout<<".";
                    Sleep(300);
                    cout<<".";
                    system("cls");
                    switch(mobilemoney)
                    {
                        case 1:
                        {
                            int amount;
                            string recipientname,number;
                            cout<<"Enter recipient number"<<endl;
                            cin>>number;
                            cout<<"Enter recipient name"<<endl;
                            cin>>recipientname;
                            cout<<"Enter amount"<<endl;
                            cin>>amount;
                            system("cls");
                            cout<<"processing";
                            Sleep(300);
                            cout<<".";
                            Sleep(300);
                            cout<<".";
                            Sleep(300);
                            cout<<".";
                            Sleep(300);
                            cout<<".";
                            system("cls");
                            cout<<"Your easy paisa transection is successful "<<endl;
                            Sleep(3000);
                        }
                        break;
                        case 2:
                        {
                            int amount1;
                            string recipientname1,number1;
                            cout<<"Enter recipient number"<<endl;
                            cin>>number1;
                            cout<<"Enter recipient name"<<endl;
                            cin>>recipientname1;
                            cout<<"Enter amount"<<endl;
                            cin>>amount1;
                            system("cls");
                            cout<<"processing";
                            Sleep(300);
                            cout<<".";
                            Sleep(300);
                            cout<<".";
                            Sleep(300);
                            cout<<".";
                            Sleep(300);
                            cout<<".";
                            system("cls");
                            cout<<"Your Jazz Cash transection is successful "<<endl;
                            Sleep(3000);
                        }
                        break;
                        case 3:
                        {
                            int amount2;
                            string recipientname2,number2;
                            cout<<"Enter recipient number"<<endl;
                            cin>>number2;
                            cout<<"Enter recipient name"<<endl;
                            cin>>recipientname2;
                            cout<<"Enter amount"<<endl;
                            cin>>amount2;
                            system("cls");
                            cout<<"processing";
                            Sleep(300);
                            cout<<".";
                            Sleep(300);
                            cout<<".";
                            Sleep(300);
                            cout<<".";
                            Sleep(300);
                            cout<<".";
                            system("cls");
                            cout<<"Your UPaisa transection is successful "<<endl;
                            Sleep(3000);
                        }
                        break;
                        default :
                        {
                            cout<<"You enter worng input"<<endl;
                        }
                    }
                }
                break;
                case 2:
                {
                    int bankamount;
                    string banknumber,bankname;
                    cout<<"Enter accont name"<<endl;
                    cin>>bankname;
                    cout<<"Enter account number"<<endl;
                    cin>>banknumber;
                    cout<<"Enter amount"<<endl;
                    cin>>bankamount;
                    system("cls");
                    cout<<"processing";
                    Sleep(300);
                    cout<<".";
                    Sleep(300);
                    cout<<".";
                    Sleep(300);
                    cout<<".";
                    Sleep(300);
                    cout<<".";
                    system("cls");
                    cout<<"Your bank account payment send successfully"<<endl;
                    Sleep(3000);
                }
                break;
                case 3:
                {
                    int cnsamount,cnspin;
                    string cnsnumber, cnsname;
                    cout<<"Enter your CNIC number"<<endl;
                    cin>>cnsnumber;
                    cout<<"Enter your name"<<endl;
                    cin>>cnsname;
                    cout<<"Enter your password"<<endl;
                    cin>>cnspin;
                    cout<<"Enter amount"<<endl;
                    cin>>cnsamount;
                    system("cls");
                    cout<<"processing";
                    Sleep(300);
                    cout<<".";
                    Sleep(300);
                    cout<<".";
                    Sleep(300);
                    cout<<".";
                    Sleep(300);
                    cout<<".";
                    system("cls");
                    cout<<"Your CNIC payment is send successfully"<<endl;
                    Sleep(3000);    
                }
                break;
                default :
                {
                    cout<<"You enter wrong input please! try again"<<endl;
                }
            }
        }
        break;
        case 2:
        {
            int amountofbill,billtype;
            string meternumber;
            cout<<"Bill Type"<<endl;
            cout<<"1.Gass"<<endl;
            cout<<"2.Electricity"<<endl;
            cout<<"3.Water"<<endl;
            cout<<"4.PTCL bill"<<endl;
            cout<<"5.Internet"<<endl;
            cin>>billtype;
            system ("cls");
            cout<<"processing";
            Sleep(300);
            cout<<".";
            Sleep(300);
            cout<<".";
            Sleep(300);
            cout<<".";
            Sleep(300);
            cout<<".";
            system("cls");
            switch(billtype)
            {
                case 1:
                {
                    cout<<"Enter amount of bill"<<endl;
                    cin>>amountofbill;
                    cout<<"Enter a number of bill"<<endl;
                    cin>>meternumber;
                    system ("cls");
                    cout<<"processing";
                    Sleep(300);
                    cout<<".";
                    Sleep(300);
                    cout<<".";
                    Sleep(300);
                    cout<<".";
                    Sleep(300);
                    cout<<".";
                    system("cls");
                    cout<<"Your Gass bill is paid successfully"<<endl;
                    Sleep(3000);
                }
                break;
                case 2:
                {
                    int amountofbill1;
                    string meternumber1;
                    cout<<"Enter amount of bill"<<endl;
                    cin>>amountofbill1;
                    cout<<"Enter a number of bill"<<endl;
                    cin>>meternumber1;
                    system ("cls");
                    cout<<"processing";
                    Sleep(300);
                    cout<<".";
                    Sleep(300);
                    cout<<".";
                    Sleep(300);
                    cout<<".";
                    Sleep(300);
                    cout<<".";
                    system("cls");
                    cout<<"Your Electricity bill is paid successfully"<<endl;
                    Sleep(3000);
                }
                break;
                case 3:
                {
                    int amountofbill2;
                    string meternumber2;
                    cout<<"Enter amount of bill"<<endl;
                    cin>>amountofbill2;
                    cout<<"Enter a number of bill"<<endl;
                    cin>>meternumber2;
                    system ("cls");
                    cout<<"processing";
                    Sleep(300);
                    cout<<".";
                    Sleep(300);
                    cout<<".";
                    Sleep(300);
                    cout<<".";
                    Sleep(300);
                    cout<<".";
                    system("cls");
                    cout<<"Your Water bill is paid successfully"<<endl;
                    Sleep(3000);
                }
                break;
                case 4:
                {
                    int amountofbill10;
                    string meternumber10;
                    cout<<"Enter amount of bill"<<endl;
                    cin>>amountofbill;
                    cout<<"Enter a number of bill"<<endl;
                    cin>>meternumber;
                    system ("cls");
                    cout<<"processing";
                    Sleep(300);
                    cout<<".";
                    Sleep(300);
                    cout<<".";
                    Sleep(300);
                    cout<<".";
                    Sleep(300);
                    cout<<".";
                    system("cls");
                    cout<<"Your PTCL bill is paid successfully"<<endl;
                    Sleep(3000);
                }
                break;
                case 5:
                {
                    int amountofbill11;
                    string meternumber11;
                    cout<<"Enter amount of bill"<<endl;
                    cin>>amountofbill;
                    cout<<"Enter a number of bill"<<endl;
                    cin>>meternumber11;
                    system ("cls");
                    cout<<"processing";
                    Sleep(300);
                    cout<<".";
                    Sleep(300);
                    cout<<".";
                    Sleep(300);
                    cout<<".";
                    Sleep(300);
                    cout<<".";
                    system("cls");
                    cout<<"Your Internet bill is paid successfully"<<endl;
                    Sleep(3000);
                }
                break;
                default :
                {
                    cout<<"You enter wrong input"<<endl;
                }
            }
        }
        break;
        case 3:
        {
            int advance;
            cout<<"1.Mobile Load"<<endl;
            cout<<"2.Advance Load"<<endl;
            cin>>advance;
            system ("cls");
            cout<<"processing";
            Sleep(300);
            cout<<".";
            Sleep(300);
            cout<<".";
            Sleep(300);
            cout<<".";
            Sleep(300);
            cout<<".";
            system("cls");
            switch(advance)
            {
                case 1:
                {
            int loadtemi;
            cout<<"1.Telenor load"<<endl;
            cout<<"2.Zong load"<<endl;
            cout<<"3.Jazz load"<<endl;
            cout<<"4.Ufone load"<<endl;
            cin>>loadtemi;
            system ("cls");
            cout<<"processing";
            Sleep(300);
            cout<<".";
            Sleep(300);
            cout<<".";
            Sleep(300);
            cout<<".";
            Sleep(300);
            cout<<".";
            system("cls");
            switch(loadtemi)
            {
                case 1:
                {
                    int load;
                    string loadnumber;
                    cout<<"Enter Telenor mobile number"<<endl;
                    cin>>loadnumber;
                    while(load<100 || load>3000)
                    {
                    cout<<"Enter load amount between 100 to 3000"<<endl;
                    cin>>load;
                    system("cls");
                    cout<<"processing";
                    Sleep(300);
                    cout<<".";
                    Sleep(300);
                    cout<<".";
                    Sleep(300);
                    cout<<".";
                    Sleep(300);
                    cout<<".";
                    system("cls");
                    if (load<100 || load>3000)
                    cout<<" Please! Re-";
                    else if (load>100 || load<3000)
                    cout<<"Your Telenor mobile load is successfulyy send "<<load<<" pkr."<<loadnumber<<endl;
                    }
                }
                break;
                case 2:
                {
                    int load1;
                    string loadnumber1;
                    cout<<"Enter Zong mobile number"<<endl;
                    cin>>loadnumber1;
                    while(load1<100 || load1>3000)
                    {
                    cout<<"Enter load amount between 100 to 3000"<<endl;
                    cin>>load1;
                    system("cls");
                    cout<<"processing";
                    Sleep(300);
                    cout<<".";
                    Sleep(300);
                    cout<<".";
                    Sleep(300);
                    cout<<".";
                    Sleep(300);
                    cout<<".";
                    system("cls");
                    if (load1<100 || load1>3000)
                    cout<<" Please! Re-";
                    else if (load1>100 || load1<3000)
                    cout<<"Your Zong mobile load is successfulyy send "<<load1<<" pkr."<<loadnumber1<<endl;
                    }
                }
                break;
                case 3:
                {
                    int load2;
                    string loadnumber2;
                    cout<<"Enter Jazz mobile number"<<endl;
                    cin>>loadnumber2;
                    while(load2<100 || load2>3000)
                    {
                    cout<<"Enter load amount between 100 to 3000"<<endl;
                    cin>>load2;
                    system("cls");
                    cout<<"processing";
                    Sleep(300);
                    cout<<".";
                    Sleep(300);
                    cout<<".";
                    Sleep(300);
                    cout<<".";
                    Sleep(300);
                    cout<<".";
                    system("cls");
                    if (load2<100 || load2>3000)
                    cout<<" Please! Re-";
                    else if (load2>100 || load2<3000)
                    cout<<"Your Jazz mobile load is successfulyy send "<<load2<<" pkr."<<loadnumber2<<endl;
                    }
                }
                break;
                case 4:
                {
                    int load3;
                    string loadnumber3;
                    cout<<"Enter Ufone mobile number"<<endl;
                    cin>>loadnumber3;
                    while(load3<100 || load3>3000)
                    {
                    cout<<"Enter load amount between 100 to 3000"<<endl;
                    cin>>load3;
                    system("cls");
                    cout<<"processing";
                    Sleep(300);
                    cout<<".";
                    Sleep(300);
                    cout<<".";
                    Sleep(300);
                    cout<<".";
                    Sleep(300);
                    cout<<".";
                    system("cls");
                    if (load3<100 || load3>3000)
                    cout<<" Please! Re-";
                    else if (load3>100 || load3<3000)
                    cout<<"Your Ufone mobile load is successfulyy send "<<load3<<" pkr."<<loadnumber3<<endl;
                    Sleep(3000);
                    }
                }
                break;
                default :
                {
                    cout<<"You enter wrong number Please! try again"<<endl;
                }
                }
                break;
                case 2:
                {
                    string advance1;
                    cout<<"Enter number for advace load"<<endl;
                    cin>>advance1;
                    system("cls");
                    cout<<"processing";
                    Sleep(300);
                    cout<<".";
                    Sleep(300);
                    cout<<".";
                    Sleep(300);
                    cout<<".";
                    Sleep(300);
                    cout<<".";
                    system("cls");
                    cout<<"Rs.30 advance load send successfully"<<endl;
                    Sleep(3000);
                }
                break;
            }
            break;
            }
        }
        break;
        case 4:
        {
            int bundle1;
            cout<<"1.Package"<<endl;
            cout<<"2.All in one Super Card"<<endl;
            cin>>bundle1;
            system("cls");
            cout<<"processing";
            Sleep(300);
            cout<<".";
            Sleep(300);
            cout<<".";
            Sleep(300);
            cout<<".";
            Sleep(300);
            cout<<".";
            system("cls");
            switch(bundle1)
            {
                case 1:
                {
            int bundles;
            cout<<"1.Monthly"<<endl;
            cout<<"2.Weekly"<<endl;
            cout<<"3.Daily"<<endl;
            cout<<"4.Hourly"<<endl;
            cin>>bundles;
            system("cls");
            cout<<"processing";
            Sleep(300);
            cout<<".";
            Sleep(300);
            cout<<".";
            Sleep(300);
            cout<<".";
            Sleep(300);
            cout<<".";
            system("cls");
            switch (bundles)
            {
                case 1:
                {
                    int checkbundle1;
                    cout<<"Monthly Offers"<<endl;
                    cout<<"1.Data"<<endl;
                    cout<<"2.Call"<<endl;
                    cout<<"3.Sms"<<endl;
                    cin>>checkbundle1;
                    system("cls");
                    cout<<"processing";
                    Sleep(300);
                    cout<<".";
                    Sleep(300);
                    cout<<".";
                    Sleep(300);
                    cout<<".";
                    Sleep(300);
                    cout<<".";
                    system("cls");
                    switch (checkbundle1)
                    {
                        case 1:
                        {
                            int mb;
                            cout<<"1.Monthly 30gb data is rs.700"<<endl;
                            cout<<"2.Monthly 100gb data is rs.2000"<<endl;
                            cout<<"3.Monthly 200gb data is rs.3600"<<endl;
                            cin>>mb;
                            system("cls");
                            cout<<"processing";
                            Sleep(300);
                            cout<<".";
                            Sleep(300);
                            cout<<".";
                            Sleep(300);
                            cout<<".";
                            Sleep(300);
                            cout<<".";
                            system("cls");
                            switch (mb)
                            {
                                case 1:
                                {
                                    string mobilenumber;
                                    cout<<"Enter mobile number"<<endl;
                                    cin>>mobilenumber;
                                    system("cls");
                                    cout<<"processing";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    system("cls");
                                    cout<<"Your monthly 30 gb data offer activate successfully "<<endl;
                                    Sleep(3000);
                                }
                                break;
                                case 2:
                                {
                                    string mobilenumber;
                                    cout<<"Enter mobile number"<<endl;
                                    cin>>mobilenumber;
                                    system("cls");
                                    cout<<"processing";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    system("cls");
                                    cout<<"Your monthly 100 gb data offer activate successfully "<<endl;
                                    Sleep(3000);
                                }
                                break;
                                case 3:
                                {
                                    string mobilenumber;
                                    cout<<"Enter mobile number"<<endl;
                                    cin>>mobilenumber;
                                    system("cls");
                                    cout<<"processing";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    system("cls");
                                    cout<<"Your monthly 200 gb data offer activate successfully "<<endl;
                                    Sleep(3000);
                                }
                                break;
                                default :
                                {
                                    cout<<"You enter worng input"<<endl;
                                }
                            }
                        }
                        break;
                        case 2:
                        {
                            int call;
                            cout<<"1.3000 all network mint is rs.500"<<endl;
                            cout<<"2.6000 all network mint is rs.900"<<endl;
                            cout<<"3.10000 all network mint is rs.1300"<<endl;
                            cin>>call;
                            system("cls");
                            cout<<"processing";
                            Sleep(300);
                            cout<<".";
                            Sleep(300);
                            cout<<".";
                            Sleep(300);
                            cout<<".";
                            Sleep(300);
                            cout<<".";
                            system("cls");
                            switch(call)
                            {
                                case 1:
                                {
                                    string monthlynumber1;
                                    cout<<"Enter mobile number"<<endl;
                                    cin>>monthlynumber1;
                                    system("cls");
                                    cout<<"processing";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    system("cls");
                                    cout<<"Your monthly 3000 all network mint offer is activate successfylly"<<endl;
                                    Sleep(3000);
                                }
                            break;
                            case 2:
                                {
                                    string mobilenumber2;
                                    cout<<"Enter mobile number"<<endl;
                                    cin>>mobilenumber2;
                                    system("cls");
                                    cout<<"processing";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    system("cls");
                                    cout<<"Your monthly 6000 all network mint offer is activate successfylly"<<endl;
                                    Sleep(3000);
                                }
                            break;
                            case 3:
                            {
                                string mobilenumber3;
                                cout<<"Enter mobile number"<<endl;
                                cin>>mobilenumber3;
                                system("cls");
                                cout<<"processing";
                                Sleep(300);
                                cout<<".";
                                Sleep(300);
                                cout<<".";
                                Sleep(300);
                                cout<<".";
                                Sleep(300);
                                cout<<".";
                                system("cls");
                                cout<<"Your monthly 10000 all network mint offer is activate successfylly"<<endl;
                                Sleep(3000);
                            }
                            break;
                            default :
                            {
                                cout<<"You enter wrong input"<<endl;
                            }
                        }
                    }
                    break;
                    case 3:
                    {
                        int sms;
                        cout<<"Monthly sms offers"<<endl;
                        cout<<"1.3000 sms is rs.120"<<endl;
                        cout<<"2.6000 sms is rs.180"<<endl;
                        cout<<"3.10000 sms is rs.250"<<endl;
                        cin>>sms;
                        system("cls");
                        cout<<"processing";
                        Sleep(300);
                        cout<<".";
                        Sleep(300);
                        cout<<".";
                        Sleep(300);
                        cout<<".";
                        Sleep(300);
                        cout<<".";
                        system("cls");
                        switch(sms)
                        {
                            case 1:
                                {
                                    string monthlynumber1;
                                    cout<<"Enter mobile number"<<endl;
                                    cin>>monthlynumber1;
                                    system("cls");
                                    cout<<"processing";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    system("cls");
                                    cout<<"Your monthly 3000 sms offer is activate successfylly"<<endl;
                                    Sleep(3000);
                                }
                            break;
                            case 2:
                                {
                                    string mobilenumber2;
                                    cout<<"Enter mobile number"<<endl;
                                    cin>>mobilenumber2;
                                    system("cls");
                                    cout<<"processing";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    system("cls");
                                    cout<<"Your monthly 6000 sms offer is activate successfylly"<<endl;
                                    Sleep(3000);
                                }
                            break;
                            case 3:
                            {
                                string mobilenumber3;
                                cout<<"Enter mobile number"<<endl;
                                cin>>mobilenumber3;
                                system("cls");
                                cout<<"processing";
                                Sleep(300);
                                cout<<".";
                                Sleep(300);
                                cout<<".";
                                Sleep(300);
                                cout<<".";
                                Sleep(300);
                                cout<<".";
                                system("cls");
                                cout<<"Your monthly 10000 sms offer is activate successfylly"<<endl;
                                Sleep(3000);
                            }
                            break;
                            default :
                            {
                                cout<<"You enter wrong input"<<endl;
                            }
                        }
                    }
                    break;
                    default :
                    {
                        cout<<"You eter wrong input"<<endl;
                    }
                }
            }
            break;
            case 2:
            {
                int checkbundle2;
                cout<<"Weekly Offers"<<endl;
                cout<<"1.Data"<<endl;
                cout<<"2.Call"<<endl;
                cout<<"3.Sms"<<endl;
                cin>>checkbundle2;
                system("cls");
                cout<<"processing";
                Sleep(300);
                cout<<".";
                Sleep(300);
                cout<<".";
                Sleep(300);
                cout<<".";
                Sleep(300);
                cout<<".";
                system("cls");
                switch (checkbundle2)
                    {
                        case 1:
                        {
                            int mb;
                            cout<<"1.Weekly 25gb data is rs.340"<<endl;
                            cout<<"2.Weekly 50gb data is rs.450"<<endl;
                            cout<<"3.Weekly 100gb data is rs.540"<<endl;
                            cin>>mb;
                            system("cls");
                            cout<<"processing";
                            Sleep(300);
                            cout<<".";
                            Sleep(300);
                            cout<<".";
                            Sleep(300);
                            cout<<".";
                            Sleep(300);
                            cout<<".";
                            system("cls");
                            switch(mb)
                            {
                                case 1:
                                {
                                    string weeklynumber1;
                                    cout<<"Enter mobile number"<<endl;
                                    cin>>weeklynumber1;
                                    system("cls");
                                    cout<<"processing";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    system("cls");
                                    cout<<"Your 25gb internet offer is activate successfylly"<<endl;
                                    Sleep(3000);
                                }
                            break;
                            case 2:
                                {
                                    string weeklynumber2;
                                    cout<<"Enter mobile number"<<endl;
                                    cin>>weeklynumber2;
                                    system("cls");
                                    cout<<"processing";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    system("cls");
                                    cout<<"Your 50gb internet offer is activate successfylly"<<endl;
                                    Sleep(3000);
                                }
                            break;
                            case 3:
                            {
                                string weeklynumber3;
                                cout<<"Enter mobile number"<<endl;
                                cin>>weeklynumber3;
                                system("cls");
                                cout<<"processing";
                                Sleep(300);
                                cout<<".";
                                Sleep(300);
                                cout<<".";
                                Sleep(300);
                                cout<<".";
                                Sleep(300);
                                cout<<".";
                                system("cls");
                                cout<<"Your 100gb internet offer is activate successfylly"<<endl;
                                Sleep(3000);
                            }
                            break;
                            default :
                            {
                                cout<<"You enter wrong input"<<endl;
                            }
                            }
                        }
                        break;
                        case 2:
                        {
                            int call;
                            cout<<"1.1000 all network mint is rs.220"<<endl;
                            cout<<"2.500 all network mint is rs.130"<<endl;
                            cout<<"3.300 all network mint is rs.100"<<endl;
                            cin>>call;
                            system("cls");
                            cout<<"processing";
                            Sleep(300);
                            cout<<".";
                            Sleep(300);
                            cout<<".";
                            Sleep(300);
                            cout<<".";
                            Sleep(300);
                            cout<<".";
                            system("cls");
                            switch(call)
                            {
                                case 1:
                                {
                                    string monthlynumber1;
                                    cout<<"Enter mobile number"<<endl;
                                    cin>>monthlynumber1;
                                    system("cls");
                                    cout<<"processing";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    system("cls");
                                    cout<<"Your weekly 1000 all network mint offer is activate successfylly"<<endl;
                                    Sleep(3000);
                                }
                            break;
                            case 2:
                                {
                                    string mobilenumber2;
                                    cout<<"Enter mobile number"<<endl;
                                    cin>>mobilenumber2;
                                    system("cls");
                                    cout<<"processing";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    system("cls");
                                    cout<<"Your weekly 500 all network mint offer is activate successfylly"<<endl;
                                    Sleep(3000);
                                }
                            break;
                            case 3:
                            {
                                string mobilenumber3;
                                cout<<"Enter mobile number"<<endl;
                                cin>>mobilenumber3;
                                system("cls");
                                cout<<"processing";
                                Sleep(300);
                                cout<<".";
                                Sleep(300);
                                cout<<".";
                                Sleep(300);
                                cout<<".";
                                Sleep(300);
                                cout<<".";
                                system("cls");
                                cout<<"Your weekly 300 all network mint offer is activate successfylly"<<endl;
                                Sleep(3000);
                            }
                            break;
                            default :
                            {
                                cout<<"You enter wrong input"<<endl;
                            }
                        }
                        }
                        break;
                        case 3:
                        {
                            int weeklysms;
                            cout<<"Weekly sms offers"<<endl;
                            cout<<"1.1000 sms is rs.100"<<endl;
                            cout<<"2.500 sms is rs.80"<<endl;
                            cout<<"3.300 sms is rs.50"<<endl;
                            cin>>weeklysms;
                            system("cls");
                            cout<<"processing";
                            Sleep(300);
                            cout<<".";
                            Sleep(300);
                            cout<<".";
                            Sleep(300);
                            cout<<".";
                            Sleep(300);
                            cout<<".";
                            system("cls");
                            switch(weeklysms)
                            {
                                case 1:
                                {
                                    string weeklymobile;
                                    cout<<"Enter mobile number"<<endl;
                                    cin>>weeklymobile;
                                    system("cls");
                                    cout<<"processing";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    system("cls");
                                    cout<<"Your weekly 1000 sms offer is successfully activate"<<endl;
                                    Sleep(3000);
                                }
                                break;
                                case 2:
                                {
                                    string weeklymobile1;
                                    cout<<"Enter mobile number"<<endl;
                                    cin>>weeklymobile1;
                                    system("cls");
                                    cout<<"processing";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    system("cls");
                                    cout<<"Your weekly 500 sms offer is successfully activate"<<endl;
                                    Sleep(3000);
                                }
                                break;
                                case 3:
                                {
                                    string weeklymobile2;
                                    cout<<"Enter mobile number"<<endl;
                                    cin>>weeklymobile2;
                                    system("cls");
                                    cout<<"processing";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    system("cls");
                                    cout<<"Your weekly 300 sms offer is successfully activate"<<endl;
                                    Sleep(3000);
                                }
                                break;
                                default :
                                {
                                    cout<<"You enter wrong input"<<endl;
                                }
                            }
                        }
                        break;
                        default :
                        {
                            cout<<"You enter wrong input"<<endl;
                        }
                    }
                }
                break;
                case 3:
                {
                    int checkbundle3;
                    cout<<"Daily Offers"<<endl;
                    cout<<"1.Data"<<endl;
                    cout<<"2.Call"<<endl;
                    cout<<"3.Sms"<<endl;
                    cin>>checkbundle3;
                    system("cls");
                    cout<<"processing";
                    Sleep(300);
                    cout<<".";
                    Sleep(300);
                    cout<<".";
                    Sleep(300);
                    cout<<".";
                    Sleep(300);
                    cout<<".";
                    system("cls");
                    switch(checkbundle3)
                    {
                        case 1:
                        {
                            int dailydata;
                            cout<<"1.daily 2gb data is rs.25"<<endl;
                            cout<<"2.daily 1500mb is rs.15"<<endl;
                            cout<<"3.daily 1000mb is rs.10"<<endl;
                            cin>>dailydata;
                            system("cls");
                            cout<<"processing";
                            Sleep(300);
                            cout<<".";
                            Sleep(300);
                            cout<<".";
                            Sleep(300);
                            cout<<".";
                            Sleep(300);
                            cout<<".";
                            system("cls");
                            switch(dailydata)
                            {
                                case 1:
                                {
                                    string dailymobile;
                                    cout<<"Enter mobile number"<<endl;
                                    cin>>dailymobile;
                                    system("cls");
                                    cout<<"processing";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    system("cls");
                                    cout<<"Your daily 2gb data offer is activate successfully"<<endl;
                                    Sleep(3000);
                                }
                                break;
                                case 2:
                                {
                                    string dailymobile1;
                                    cout<<"Enter mobile number"<<endl;
                                    cin>>dailymobile1;
                                    system("cls");
                                    cout<<"processing";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    system("cls");
                                    cout<<"Your daily 1500mb data offer is activate successfully"<<endl;
                                    Sleep(3000);
                                }
                                break;
                                case 3:
                                {
                                    string dailymobile2;
                                    cout<<"Enter mobile number"<<endl;
                                    cin>>dailymobile2;
                                    system("cls");
                                    cout<<"processing";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    system("cls");
                                    cout<<"Your daily 1000mb data offer is activate successfully"<<endl;
                                    Sleep(3000);
                                }
                                break;
                                default :
                                {
                                    cout<<"You enter wrong input"<<endl;
                                }
                            }
                        }
                        break;
                        case 2:
                        {
                            int dailycall;
                            cout<<"Daily offers"<<endl;
                            cout<<"1.100 mint with rs.80"<<endl;
                            cout<<"2.80 mint with rs.60"<<endl;
                            cout<<"3.50 mint with rs.50"<<endl;
                            cin>>dailycall;
                            system("cls");
                            cout<<"processing";
                            Sleep(300);
                            cout<<".";
                            Sleep(300);
                            cout<<".";
                            Sleep(300);
                            cout<<".";
                            Sleep(300);
                            cout<<".";
                            system("cls");
                            switch(dailycall)
                            {
                                case 1:
                                {
                                string dailycall1;
                                cout<<"Enter mobile number"<<endl;
                                cin>>dailycall1;
                                system("cls");
                                cout<<"processing";
                                Sleep(300);
                                cout<<".";
                                Sleep(300);
                                cout<<".";
                                Sleep(300);
                                cout<<".";
                                Sleep(300);
                                cout<<".";
                                system("cls");
                                cout<<"Your daily 100 mint offer activate successfully"<<endl;
                                Sleep(3000);
                                }
                                break;
                                case 2:
                                {
                                    string dailycall2;
                                    cout<<"Enter mobile number"<<endl;
                                    cin>>dailycall2;
                                    system("cls");
                                    cout<<"processing";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    system("cls");
                                    cout<<"Your daily 80 mint offer activate successfully"<<endl;
                                    Sleep(3000);
                                }
                                break;
                                case 3:
                                {
                                    string dailycall3;
                                    cout<<"Enter mobile number"<<endl;
                                    cin>>dailycall3;
                                    system("cls");
                                    cout<<"processing";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    system("cls");
                                    cout<<"Your daily 60 mint offer activate successfully"<<endl;
                                    Sleep(3000);
                                }
                                break;
                                default :
                                {
                                    cout<<"You enter wrong input"<<endl;
                                }
                            }
                        }
                        break;
                        case 3:
                        {
                            int dailysms;
                            cout<<"Daily sms offers"<<endl;
                            cout<<"1.100 sms with rs.80"<<endl;
                            cout<<"2.80 sms with rs.60"<<endl;
                            cout<<"3.60 sms with rs.50"<<endl;
                            cin>>dailysms;
                            system("cls");
                            cout<<"processing";
                            Sleep(300);
                            cout<<".";
                            Sleep(300);
                            cout<<".";
                            Sleep(300);
                            cout<<".";
                            Sleep(300);
                            cout<<".";
                            system("cls");
                            switch(dailysms)
                            {
                                case 1:
                                {
                                    string dailysms1;
                                    cout<<"Enter mobile number"<<endl;
                                    cin>>dailysms1;
                                    system("cls");
                                    cout<<"processing";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    system("cls");
                                    cout<<"Your daily 100 sms offer activate successfully"<<endl;
                                    Sleep(3000);
                                }
                                break;
                                case 2:
                                {
                                    string dailysms2;
                                    cout<<"Enter mobile number"<<endl;
                                    cin>>dailysms2;
                                    system("cls");
                                    cout<<"processing";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    system("cls");
                                    cout<<"Your daily 80 sms offer activate successfully"<<endl; 
                                    Sleep(3000);  
                                }
                                break;
                                case 3:
                                {
                                    string dailysms3;
                                    cout<<"Enter mobile number"<<endl;
                                    cin>>dailysms3;
                                    system("cls");
                                    cout<<"processing";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    system("cls");
                                    cout<<"Your daily 60 sms offer activate successfully"<<endl;
                                    Sleep(3000);
                                }
                                break;
                                default :
                                {
                                    cout<<"You enter wrong input"<<endl;
                                }
                            }
                        }
                        break;
                        default :
                        {
                            cout<<"You enter wrong input"<<endl;
                        }
                    }
                }
                break;
                case 4:
                {
                    int checkbundle4;
                    cout<<"Hourly Offers"<<endl;
                    cout<<"1.Data"<<endl;
                    cout<<"2.Call"<<endl;
                    cout<<"3.Sms"<<endl;
                    cin>>checkbundle4;
                    system("cls");
                    cout<<"processing";
                    Sleep(300);
                    cout<<".";
                    Sleep(300);
                    cout<<".";
                    Sleep(300);
                    cout<<".";
                    Sleep(300);
                    cout<<".";
                    system("cls");
                    switch(checkbundle4)
                    {
                        case 1:
                        {
                            int hourlydata;
                            cout<<"Hourly data offers"<<endl;
                            cout<<"1.2000mb for 2 hour with rs.25"<<endl;
                            cout<<"2.1500mb for 1 hour with rs.20"<<endl;
                            cout<<"3.1000mb for 1 hour with rs.15"<<endl;
                            cin>>hourlydata;
                            system("cls");
                            cout<<"processing";
                            Sleep(300);
                            cout<<".";
                            Sleep(300);
                            cout<<".";
                            Sleep(300);
                            cout<<".";
                            Sleep(300);
                            cout<<".";
                            system("cls");
                            switch(hourlydata)
                            {
                                case 1:
                                {
                                    string hourlydata1;
                                    cout<<"Enter mobile number"<<endl;
                                    cin>>hourlydata1;
                                    system("cls");
                                    cout<<"processing";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    system("cls");
                                    cout<<"Your 2000mb for 2 hour offer activate successfully"<<endl;
                                    Sleep(3000);
                                }
                                break;
                                case 2:
                                {
                                    string hourlydata2;
                                    cout<<"Enter mobile number"<<endl;
                                    cin>>hourlydata2;
                                    system("cls");
                                    cout<<"processing";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    system("cls");
                                    cout<<"Your 1500mb for 1 hour offer activate successfully"<<endl;
                                    Sleep(3000);
                                }
                                break;
                                case 3:
                                {
                                    string hourlydata3;
                                    cout<<"Enter mobile number"<<endl;
                                    cin>>hourlydata3;
                                    system("cls");
                                    cout<<"processing";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    system("cls");
                                    cout<<"Your 1000mb for 1 hour offer activate successfully"<<endl;
                                    Sleep(3000);
                                }
                                break;
                                default :
                                {
                                    cout<<"You enter wrong input"<<endl;
                                }
                            }
                        }
                        break;
                        case 2:
                        {
                            int hourlycall;
                            cout<<"Hourly call offers"<<endl;
                            cout<<"1.100 mint for 2 hour with rs.30"<<endl;
                            cout<<"2.80 mint for 1 hour with rs.25"<<endl;
                            cout<<"3.50 mint for 1 hour with rs.15"<<endl;
                            cin>>hourlycall;
                            system("cls");
                            cout<<"processing";
                            Sleep(300);
                            cout<<".";
                            Sleep(300);
                            cout<<".";
                            Sleep(300);
                            cout<<".";
                            Sleep(300);
                            cout<<".";
                            system("cls");
                            switch(hourlycall)
                            {
                                case 1:
                                {
                                    string hourlycall1;
                                    cout<<"Enter mobile number"<<endl;
                                    cin>>hourlycall1;
                                    system("cls");
                                    cout<<"processing";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    system("cls");
                                    cout<<"Your 100 mint for 2 hour offer activate successfully"<<endl;
                                    Sleep(3000);
                                }
                                break;
                                case 2:
                                {
                                    string hourlycall2;
                                    cout<<"Enter mobile number"<<endl;
                                    cin>>hourlycall2;
                                    system("cls");
                                    cout<<"processing";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    system("cls");
                                    cout<<"Your 80 mint for 1 hour offer activate successfully"<<endl;
                                    Sleep(3000);
                                }
                                break;
                                case 3:
                                {
                                    string hourlycall3;
                                    cout<<"Enter mobile number"<<endl;
                                    cin>>hourlycall3;
                                    system("cls");
                                    cout<<"processing";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    Sleep(300);
                                    cout<<".";
                                    system("cls");
                                    cout<<"Your 50 mint for 1 hour offer activate successfully"<<endl;
                                    Sleep(3000);
                                }
                                break;
                                default :
                                {
                                    cout<<"You enter wrong input"<<endl;
                                }
                            }
                        }
                        break;
                        default :
                        {
                            cout<<"You enter wrong input"<<endl;
                        }
                    }
                }
                break;
                default :
                {
                    cout<<"You enter wrong number"<<endl;
                }
                break;
                    }
                }
                break;
                case 2:
                {
                    int super;
                    cout<<"1.monthly 100gb internet , 3000 sms , 5000 all network mint rs.2000"<<endl;
                    cout<<"2.weekly 30gb internet , 1000 sms , 2000 all network mint rs.600"<<endl;
                    cout<<"3.daily 2gb internet , 100 sms , 100 all network mint rs.40"<<endl;
                    cin>>super;
                    system ("cls");
                    cout<<"processing";
                    Sleep(250);
                    cout<<".";
                    Sleep(250);
                    cout<<".";
                    Sleep(250);
                    cout<<".";
                    system("cls");
                    switch(super)
                    {
                        case 1:
                        {
                            string numbersuper;
                            cout<<"Enter your number"<<endl;
                            cin>>numbersuper;
                            system ("cls");
                            cout<<"processing";
                            Sleep(250);
                            cout<<".";
                            Sleep(250);
                            cout<<".";
                            Sleep(250);
                            cout<<".";
                            system("cls");
                            cout<<"Your monthly 100gb internet , 3000 sms , 5000 all network mint rs.2000 Super Card offer successfully activate"<<endl;
                            Sleep(3000);
                        }
                        break;
                        case 2:
                        {
                            string numbersuper1;
                            cout<<"Enter your number"<<endl;
                            cin>>numbersuper1;
                            system ("cls");
                            cout<<"processing";
                            Sleep(250);
                            cout<<".";
                            Sleep(250);
                            cout<<".";
                            Sleep(250);
                            cout<<".";
                            system("cls");
                            cout<<"Your weekly 30gb internet , 1000 sms , 2000 all network mint rs.2000 Super Card offer successfully activate"<<endl;
                            Sleep(3000);
                        }
                        break;
                        case 3:
                        {
                            string numbersuper2;
                            cout<<"Enter your number"<<endl;
                            cin>>numbersuper2;
                            system ("cls");
                            cout<<"processing";
                            Sleep(250);
                            cout<<".";
                            Sleep(250);
                            cout<<".";
                            Sleep(250);
                            cout<<".";
                            system("cls");
                            cout<<"Your daily 2gb internet , 100 sms , 100 all network mint rs.2000 Super Card offer successfully activate"<<endl;
                            Sleep(3000);
                        }
                        break;
                        default :
                        {
                            cout<<"You enter wrong input"<<endl;
                        }
                    }
                }
                break;
                default :
                {
                    cout<<"You enter wrong input"<<endl;
                }
            }
        }
        break;
        case 5:
        {
            int paymentamount;
            string payment;
            cout<<"Enter number for sending payment"<<endl;
            cin>>payment;
            cout<<"Enter amount"<<endl;
            cin>>paymentamount;
            system("cls");
            cout<<"processing";
            Sleep(250);
            cout<<".";
            Sleep(250);
            cout<<".";
            Sleep(250);
            cout<<".";            
            system("cls");
            cout<<"Your payment is successfully send to "<<payment<<endl;
            Sleep(3000);
        }
        break;
        case 6:
        {
            int requestmoney;
            cout<<"Request a money"<<endl;
            cout<<"1.Mobile Account"<<endl;
            cout<<"2.CNIC account"<<endl;
            cin>>requestmoney;
            system("cls");
            cout<<"processing";
            Sleep(250);
            cout<<".";
            Sleep(250);
            cout<<".";
            Sleep(250);
            cout<<".";            
            system("cls");
            switch (requestmoney)
            {
                case 1:
                {
                    string namerequest,numberrequest;
                    cout<<"Enter mobile number"<<endl;
                    cin>>numberrequest;
                    cout<<"Enter name"<<endl;
                    cin>>namerequest;
                    system("cls");
                    cout<<"processing";
                    Sleep(250);
                    cout<<".";
                    Sleep(250);
                    cout<<".";
                    Sleep(250);
                    cout<<".";            
                    system("cls");
                    cout<<"Your request send successfully"<<endl;
                    Sleep (3000);
                }
                break;
                case 2:
                {
                    string cnsrequest,namerequest1;
                    cout<<"Enter CNIC number"<<endl;
                    cin>>cnsrequest;
                    cout<<"Enter CNIC name"<<endl;
                    cin>>namerequest1;
                    system("cls");
                    cout<<"processing";
                    Sleep(250);
                    cout<<".";
                    Sleep(250);
                    cout<<".";
                    Sleep(250);
                    cout<<".";            
                    system("cls");
                    cout<<"Your request send successfully"<<endl;
                    Sleep (3000);
                }
                break;
                default :
                {
                    cout<<"You enter wrong input please! try again"<<endl;
                }
            }
        }
        break;
        case 7:
        {
            int debit2,debitpayment,debitcode;
            string debit1;
            cout<<"1.Debit Card sy payment daalein"<<endl;
            cout<<"2.Debit Card sy payment niklwaye"<<endl;
            cin>>debitpayment;
            system("cls");
            cout<<"processing";
            Sleep(250);
            cout<<".";
            Sleep(250);
            cout<<".";
            Sleep(250);
            cout<<".";
            system("cls");
            switch(debitpayment)
            {
                case 1:
                {
                    cout<<"Enter number of debit card"<<endl;
                    cin>>debit1;
                    cout<<"Enter amount you send"<<endl;
                    cin>>debit2;
                    cout<<"Enter Debit Card password"<<endl;
                    cin>>debitcode;
                    system("cls");
                    cout<<"processing";
                    Sleep(250);
                    cout<<".";
                    Sleep(250);
                    cout<<".";
                    Sleep(250);
                    cout<<".";
                    system("cls");
                    cout<<debit2<<" is send successfully"<<endl;
                    Sleep(3000);
                }
                break;
                case 2:
                {
                    string debitnumber1;
                    int debitpayment1,debitcode1;
                    cout<<"Enter number of debit card"<<endl;
                    cin>>debitnumber1;
                    cout<<"Enter amount you need"<<endl;
                    cin>>debitpayment1;
                    cout<<"Enter Debit Card password"<<endl;
                    cin>>debitcode1;
                    system("cls");
                    cout<<"processing";
                    Sleep(250);
                    cout<<".";
                    Sleep(250);
                    cout<<".";
                    Sleep(250);
                    cout<<".";
                    system("cls");
                    cout<<debitpayment1<<" is transfer successfully"<<endl;
                    Sleep(3000);
                }
                break;
                default :
                {
                    cout<<"You enter wrong input"<<endl;
                }
            }
        }
        break;
        case 8:
        {
            string account;
            int accountpin;
            cout<<"Enter a name of your account"<<endl;
            cin>>account;
            cout<<"Enter a password of your account"<<endl;
            cin>>accountpin;
            system("cls");
            cout<<"processing";
            Sleep(250);
            cout<<".";
            Sleep(250);
            cout<<".";
            Sleep(250);
            cout<<".";
            system("cls");
            cout<<"Your account name is "<<account<<endl;
            cout<<"Your account password is "<<accountpin<<endl;
            Sleep(3000);
        }
        break;
        case 9:
        {
            cout<<"Invite a friend and earn money"<<endl;
            Sleep(3000);
        }
        break;
        case 10:
        {
            
            cout<<"You are Exit"<<endl;
        }
        break;
        default :
        {
            cout<<"You enter wrong input please! try again"<<endl;
        }
    }
    }
        while(option!=10);
    return 0;
}