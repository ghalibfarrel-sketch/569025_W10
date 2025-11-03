#include<iostream>
#include <iomanip> // mengatur format tampilan
#include <string> // tipe data string
using namespace std;

const int ARRAY_SIZE=20; //banyak siswa adalah 20

struct studentType{
    string studentFName;
    string studentLName;
    int testScore;
    char grade;
};
struct studentList {
    studentType students_array[ARRAY_SIZE];  
    int listLength;                    
};

// Fungsi untuk input data
void data(studentList &list) { // tipe data studentList dihubungkan sementara ke list
    cout<<"Masukkan jumlah siswa (maks 20): ";
    cin>>list.listLength; // input jumlah sisa yang diinginkan

    for(int i=0; i<list.listLength; i++) {
        cout<<"Masukkan nama depan, nama belakang, dan nilai (0-100) untuk siswa ke-"
            <<i+1<<": ";
        cin>>list.students_array[i].studentFName
            >>list.students_array[i].studentLName
            >>list.students_array[i].testScore;  // input nama depan, nama belakang, dan nilainya
    }
}

// fungsi menentukan grade
void grade(studentList &list) { // tipe data studentList dihubungkan sementara ke list
    for(int i=0; i<list.listLength; i++) {
        int score=list.students_array[i].testScore;

        if(score>=90)
            list.students_array[i].grade = 'A';
        else if(score>=80)
            list.students_array[i].grade = 'B';
        else if(score>=70)
            list.students_array[i].grade = 'C';
        else if (score>=60)
            list.students_array[i].grade = 'D';
        else
            list.students_array[i].grade = 'E';
    } // nilai yang diinput akan dicocokkan dengan grade yang sesuai
}

// fungsi menentukan nilai tertinggi
int HighestScore(const studentList &list) {
    int highest=list.students_array[0].testScore; // parameter awal pada indeks ke-0
    for(int i=1; i<list.listLength; i++) {
        if(list.students_array[i].testScore>highest)
            highest = list.students_array[i].testScore;
    }
    return highest;
}

// fungsi menampilkan siswa dengan nilai tertinggi
void printHighestStudents(const studentList &list, int highest) {
    cout << "\nSiswa dengan nilai tertinggi (" <<highest<< "):\n";
    for(int i=0; i<list.listLength; i++) {
        if(list.students_array[i].testScore == highest) {
            cout<<left<<setw(20) // teks rata kiri dan atur lebar kolom
                <<list.students_array[i].studentFName + " " + list.students_array[i].studentLName
                <<endl; // + untuk menggabungkan antar kata
        }
    }
}

// fungsi untuk menampilkan semua data siswa
void printAll(const studentList &list) {
    cout<<"\nDaftar nilai siswa:\n";
    cout<<left<<setw(20)<<"Nama"
        <<setw(10)<<"Nilai"
        <<"Grade"<<endl;
    cout<<"----------------------------------\n";
    for(int i=0; i<list.listLength; i++) {
        cout<<left<<setw(20)
            <<list.students_array[i].studentFName + " " + list.students_array[i].studentLName
            <<setw(10)<<list.students_array[i].testScore
            <<list.students_array[i].grade<<endl;
    }
}

int main(){
    studentList list; // membuat variabel list yang bertipe studentList

    data(list); // memanggil fungsi data
    grade(list); // memanggil fungsi grade
    int highest = HighestScore(list); // memanggil fungsi HighestScore
    printAll(list); // menampilkan semua data siswa (nama, nilai, dan grade)
    printHighestStudents(list, highest); // menampilkan siswa yang memiliki nilai tertinggi

    return 0;
}



