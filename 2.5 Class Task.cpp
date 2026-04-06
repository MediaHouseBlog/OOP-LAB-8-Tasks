#include <iostream>
#include <string>
using namespace std;

class Student{
    private:
        int marks[6] = {0};
    public:
        Student(){
            for(int i = 0 ; i < 6 ; i++){
                marks[i] = 0;
            }
        }
        Student(int m[]){
            for(int i = 0 ; i < 6 ; i++){
                if(m[i] >= 0 && m[i] <= 100){
                    marks[i] = m[i];
                } else{
                    cout << "Not Valid Number" << endl;
                }
            }
        }
        void setMarks(int m[]){
            for(int i = 0 ; i < 6 ; i++){
                if(m[i] >= 0 && m[i] <= 100){
                    marks[i] = m[i];
                } else{
                    cout << "Not Valid Number" << endl;
                }
            }
        }
        friend float calcAvg(Student s);
};

float calcAvg(Student s){
    float total = 0;
    for(int i = 0; i < 6 ; i++){
        total += s.marks[i];
    }
    return total/6;
}

int main(){
    Student s1;
    int marks[6] = {50, 70 , 60, 55 , 65 , 75};
    s1.setMarks(marks);

    Student s2(marks);
    cout << "The Average Marks Are " << calcAvg(s1) << endl; 
}
