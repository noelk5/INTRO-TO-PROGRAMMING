//========================
// ACTIVITY 2: VARIABLE SCOPE- GLOBAL VS. LOCAL
//Learning Outcome: Analyze variable scope
//========================  
#include <iostream>
using namespace std;
//-------------------------------
//GLOBAL VARIABLE
//Declared outside all functions - accessible everywhere
//-------------------------------
int globalCounter = 100;

//-------------------------------
//FUNCTION: dispalyGlobal
//Purpose: Shows the value of the global variable
//-------------------------------
void displayGlobal() {
    //this function can access globalCounter because it is global
    cout <<"Inside displayGlobal: globalCounter=" <<globalCounter<<endl;

    //uncomment the line below to see an error:
    //cout <<< localCounter; //ERROR: localCounter is not declared here
    }

    //-------------------------------
    //FUNCTION: modifyGlobal
    //Purpose: Modifies the global variable
    //-------------------------------
    void modifyGlobal() {
        //change the value of the global variable
        globalCounter =500;
        cout <<"Inside modifyGlobal: globalCounter changed to" <<globalCounter<<endl;
    }

    //-------------------------------
    //FUNCTION: localDemo
    //Purpose: Demonstates a local variable with the same name
    //-------------------------------
    void localDemo() {
      //Declares a LOCAL  variable witht the same name as the global
      int globalCounter = 999; //This SHADOWS the global variable
      
      //This refers to the local variable, not the global one
      cout <<"Inside localDemo: globalCounter="<<globalCounter<<endl;
    }

    //the main function 
    int main() {
       //Declares a local variable in main
       int localCounter = 50;
       //Access the global variable
       cout <<"In main: globalCounter="<<globalCounter <<endl;


       //call the functions
       displayGlobal();
       modifyGlobal();
       localDemo();



//Check the global variable after modification
cout<<"Back in main: globalCounter="<<globalCounter<<endl;

//Uncomment to see an error:
//cout << globalCounterLocal; //ERROR: not declared
return 0;
}
