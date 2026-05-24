


#include <iostream>
#include <ctime>
using namespace std;
int main()
{
    int guess1;
    int guess2;
    int guess3;
    cout<< "Guess The First Number :";
    cin>> guess1;
    cout<<"Guess The Second Number :";
    cin>>guess2;
    cout<<"Guess The Third Number :";
    cin>>guess3;
    srand((unsigned)time(NULL));
    int randomNumb1=rand()%10;
    int randomNumb2=rand()%10;
    int randomNumb3=rand()%10;
     double reward =0;
     int correctguesses=0;

    switch(guess1==randomNumb1 && guess2==randomNumb2 &&guess3==randomNumb3) //If you get all the guesses right in the correct order you win 50000
       {
     case 1:      reward=50000;
        cout<<"Numbers match in the correct order !"<<endl;
        cout<<"YOU HAVE WON A PRIZE OF : R"<<reward<<endl;
        break;

       default:    // these conditions will be executed only if the first condition is not met

    switch(guess1==randomNumb1 || guess1==randomNumb2 || guess1==randomNumb3){ // check if 1st guess is equal to any random number
        case 1: ++correctguesses;
        break;
    }
    switch(guess2==randomNumb1 || guess2==randomNumb2 || guess2==randomNumb3){ // check if 2nd guess is equal to any random number
      case 1:  ++correctguesses;
      break;
    }
    switch(guess3==randomNumb1 || guess3==randomNumb2 || guess3==randomNumb3){ // check if 3rd guess is equal to any random number
      case 1: ++correctguesses;
      break;
    }


    if(guess1==guess2 && guess1==guess3){                          // assign correctguesses to 1
        if(randomNumb1!=randomNumb2 && randomNumb1!=randomNumb3 ){
          correctguesses-=2;
        }

               else{          // assign correctguesses  to 2
            correctguesses-=1;
        }
        }
if (guess1==guess2&& guess1==guess3 ){            //if non all guesses are equal and not matching any random numbers the assign correct guesses to 0
    if (guess1!=randomNumb1 && guess1!=randomNumb2 && guess1!=randomNumb3){
        correctguesses=0;
    }
}
    if (correctguesses==0){                    // if you get no correct guess get 0 reward

        cout<<" No matches ! "<<endl;
        cout<< "YOU HAVE WON A PRIZE OF : R"<<reward<<"  LOL"<<endl;
    }
  if(correctguesses==1){        // if you get 1 correct guess get R50 REWARD
               reward = 50;
              cout<<" One Match !"<<endl;
              cout<<" YOU HAVE WON A PRIZE OF : R "<<reward<<endl;
  }
  if(correctguesses==2){   // if you get 2 correct guesses you get a reward of R150
          reward= 150;
          cout<<" Two Matches !"<<endl;
          cout<<"YOU HAVE WON A PRIZE OF :R " <<reward<<endl;
  }
  if(correctguesses==3){ // If you get 3 correct guesses you get a reward of R500
        reward=500;
        cout<<" Three Matches !"<<endl;
        cout<< "YOU HAVE WON A PRIZE OF :R "<<reward<<endl;
  }

  /*
  Print all random numbers
  */
cout<<"FIRST LUCKY NUMBER : "<<randomNumb1<<endl;
cout<<"SECOND LUCKY NUMBER :"<<randomNumb2<<endl;
cout<<"THIRD LUCKY NUMBER : "<<randomNumb3<<endl;
}
 return 0;
}
