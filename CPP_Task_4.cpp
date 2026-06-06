// Roll: 5103
// Name: MD MY ZIHAD
// Task No: 04
// Experiment Name: Addition of 3 Matrices (3x3)

#include <iostream>  // ইনপুট (cin) এবং আউটপুট (cout) এর জন্য
using namespace std; // std:: লিখা ছাড়া সরাসরি cin, cout ব্যবহার করার জন্য

int main()
{
    int A[3][3], B[3][3], C[3][3], Result[3][3];
    // A = ১ম matrix
    // B = ২য় matrix
    // C = ৩য় matrix
    // Result = যোগফল রাখার জন্য matrix

    // ===== Matrix A input নেওয়া =====
    cout << "Enter Matrix A:\n"; // user কে বলছে A input দিতে
    for (int i = 0; i < 3; i++)  // row loop
    {
        for (int j = 0; j < 3; j++) // column loop
        {
            cin >> A[i][j]; // A matrix এর element input নিচ্ছে
        }
    }

    // ===== Matrix B input নেওয়া =====
    cout << "Enter Matrix B:\n"; // B matrix input message
    for (int i = 0; i < 3; i++)  // row loop
    {
        for (int j = 0; j < 3; j++) // column loop
        {
            cin >> B[i][j]; // B matrix input নিচ্ছে
        }
    }

    // ===== Matrix C input নেওয়া =====
    cout << "Enter Matrix C:\n"; // C matrix input message
    for (int i = 0; i < 3; i++)  // row loop
    {
        for (int j = 0; j < 3; j++) // column loop
        {
            cin >> C[i][j]; // C matrix input নিচ্ছে
        }
    }

    // ===== তিনটা matrix যোগ করা =====
    for (int i = 0; i < 3; i++) // row loop
    {
        for (int j = 0; j < 3; j++) // column loop
        {
            // একই position এর ৩টা matrix যোগ করা হচ্ছে
            Result[i][j] = A[i][j] + B[i][j] + C[i][j];
        }
    }

    // ===== Final Output print =====
    cout << "Output:\n";        // result দেখাবে
    for (int i = 0; i < 3; i++) // row loop
    {
        for (int j = 0; j < 3; j++) // column loop
        {
            cout << Result[i][j] << " "; // result print
        }
        cout << endl; // নতুন row এ যাওয়া
    }

    return 0; // program শেষ
}