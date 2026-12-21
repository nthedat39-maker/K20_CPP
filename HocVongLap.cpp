#include <iostream>
using namespace std;
int main(){
    cout<<"Start!";
    for(int i = 1;i < 10;i++){
        cout<<i<<endl;
    }
    cout<<"ENd!";
    return 0;
}

#include <iostream>
using namespace std;
int main(){
    /*
    Vong lap trong lap trinh de thuc hien cac cau lenh lap theo dieu kien. Co 3 loai vong lap:
    //1. for: biet truoc so lan lap 
    //2. while: lap theo dieu kien
    //3. do-while: thuc hien 1 lan sau do moi kiem tra dieu kien lap
    */
    int sum = 0;
    for(int i = 1;i <= 5;i++){
        sum = sum + i;
    }
    cout<<sum;
    return 0;
} 
    //6. vong lap long nhau 
    for (int i = 0; i < 5; i++)
    {
        for (int i = 0; i < 5; i++)
        {
            cout<<"X";
        }
        cout<<"\n";
    }
    //vi du: bai 4 Chuong 4 
    //Ban dau: 5 
    //Buoc nhay: +5
    //Dieu kien: <= 30 
    for(int i = 5; i <= 30; i = i + 5){
        cout<<i<<" phut: "<<i * 3.6<<"calo"<<endl;
    }
    return 0;