#include <iostream>
#include <string>
using namespace std;

template <class X, class Y>
class student {
public:
    X name;
    Y marks;
    Y roll_no;

    void set_data() {
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter roll_no: ";
        cin >> roll_no;
        cout << "Enter marks: ";
        cin >> marks;
    }

    void get_data() const {
        cout << "Name: " << name << "\nRoll_no: " << roll_no << "\nMarks: " << marks << endl;
    }

    // Overload < operator to compare by marks
    bool operator<(const student& other) const {
        return this->marks < other.marks;
    }
};

// Selection Sort function to sort students by marks in ascending order
template <class X, class Y>
void selection_sort(student<X, Y> s[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int min_idx = i;
        for (int j = i + 1; j < n; j++) {
            if (s[j] < s[min_idx]) {
                min_idx = j;
            }
        }
        if (min_idx != i) {
            student<X, Y> temp = s[i];
            s[i] = s[min_idx];
            s[min_idx] = temp;
        }
    }
}

int main() {
    int n;
    cout << "Enter number of students: ";
    cin >> n;

    student<string, int>* s = new student<string, int>[n];

    for (int i = 0; i < n; i++) {
        cout << "\nStudent " << i + 1 << ":\n";
        s[i].set_data();
    }

    // Sort the students by marks using selection sort
    selection_sort(s, n);

    cout << "\nSorted student list (by marks ascending):\n";
    for (int i = 0; i < n; i++) {
        cout << "\nStudent " << i + 1 << ":\n";
        s[i].get_data();
    }

    delete[] s;
    return 0;
}

