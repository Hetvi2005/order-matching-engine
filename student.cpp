#include <iostream>
#include <stdexcept>
#include <string>
using namespace std;

enum class Type { Novel, Textbook };
enum class Grade { A, B, C };

class Book {
    private: 
    int id;
    string title;
    Type type;

    public:
    Book(int i, string s, Type t) : id(i), title(s), type(t) {
        if(i <= 0){
            throw invalid_argument("Roll number must be positive");
        }
    }
    int getId() const { return id; }
    string getTitle() const { return title; }

};

class Student {
    private:
    int rollno;
    string name;
    Grade grade;

    public:
    Student(int i, string n, Grade c) : rollno(i), name(n), grade(c) {
        if(rollno <= 0) throw invalid_argument("Roll number must be positive");
    }
    int getRoll() const { return rollno; }
    string getName() const { return name; }
    Grade getGrade() const { return grade; }
    bool operator==(const Student& other) const {
        return other.getRoll() == rollno;
    }
};

string gradeToString(Grade g){
    switch (g){
        case Grade::A: return "A";
        case Grade::B: return "B";
        case Grade::C: return "C";
    }
    return "?";
}

ostream& operator<<(ostream& os, const Student& s){
    os<<s.getRoll()<<" "<<s.getName()<<" "<<gradeToString(s.getGrade())<<endl;
    return os;
}

int main(){
    Book b(1, "DSA", Type::Textbook);
    cout<<b.getId()<<" "<<b.getTitle()<<"\n";

    Student s1(21, "krish", Grade::A);
    Student s2(4, "Hetvi", Grade::A);

    try{
        Student s3(-5, "Test", Grade::B);
    }catch(const invalid_argument& e) {
        cout<<e.what()<<endl;
    }

    cout<<s1.getRoll()<<" "<<s1.getName()<<" "<<gradeToString(s1.getGrade())<<endl;
    cout<<s2.getRoll()<<" "<<s2.getName()<<" "<<gradeToString(s2.getGrade())<<endl;

    cout<<(s1 == s2)<<endl;

    cout<<s2<<endl;

    return 0;
}