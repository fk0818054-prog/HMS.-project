#include <iostream>
#include <string>
using namespace std;

// Global arrays
int patientID[100];
string patientName[100];
int patientAge[100];
string disease[100];
string doctorName[100];
float bill[100];

int totalPatients = 0;

// Function to add a patient
void addPatient(int *count)
{
    if (*count >= 100)
    {
        cout << "\nHospital record is full!\n";
        return;
    }

    cout << "\n===== ADD NEW PATIENT =====\n";

    cout << "Enter Patient ID: ";
    cin >> patientID[*count];

    cin.ignore();

    cout << "Enter Patient Name: ";
    getline(cin, patientName[*count]);

    cout << "Enter Patient Age: ";
    cin >> patientAge[*count];

    cin.ignore();

    cout << "Enter Disease: ";
    getline(cin, disease[*count]);

    cout << "Enter Doctor Name: ";
    getline(cin, doctorName[*count]);

    cout << "Enter Initial Bill Amount: ";
    cin >> bill[*count];

    (*count)++;

    cout << "\nPatient Added Successfully!\n";
}

// Function to display all patients
void displayPatients(int count)
{
    if (count == 0)
    {
        cout << "\nNo Patient Records Found!\n";
        return;
    }

    cout << "\n===== ALL PATIENT RECORDS =====\n";

    for (int i = 0; i < count; i++)
    {
        cout << "\nPatient ID: " << patientID[i];
        cout << "\nName: " << patientName[i];
        cout << "\nAge: " << patientAge[i];
        cout << "\nDisease: " << disease[i];
        cout << "\nDoctor: " << doctorName[i];
        cout << "\nBill: Rs. " << bill[i];

        cout << "\n-------------------------\n";
    }
}

// Function to search patient
void searchPatient(int count)
{
    int id;
    bool found = false;

    cout << "\nEnter Patient ID to Search: ";
    cin >> id;

    for (int i = 0; i < count; i++)
    {
        if (patientID[i] == id)
        {
            cout << "\nPatient Found!\n";

            cout << "Name: " << patientName[i] << endl;
            cout << "Age: " << patientAge[i] << endl;
            cout << "Disease: " << disease[i] << endl;
            cout << "Doctor: " << doctorName[i] << endl;
            cout << "Bill: Rs. " << bill[i] << endl;

            found = true;
            break;
        }
    }

    if (found == false)
    {
        cout << "\nPatient Not Found!\n";
    }
}

// Function to update patient information
void updatePatient(int count)
{
    int id;
    bool found = false;

    cout << "\nEnter Patient ID to Update: ";
    cin >> id;

    for (int i = 0; i < count; i++)
    {
        if (patientID[i] == id)
        {
            cin.ignore();

            cout << "Enter New Disease: ";
            getline(cin, disease[i]);

            cout << "Enter New Doctor Name: ";
            getline(cin, doctorName[i]);

            cout << "\nPatient Information Updated!\n";

            found = true;
            break;
        }
    }

    if (found == false)
    {
        cout << "\nPatient Not Found!\n";
    }
}

// Function to generate bill
void generateBill(int count)
{
    int id;
    bool found = false;

    cout << "\nEnter Patient ID: ";
    cin >> id;

    for (int i = 0; i < count; i++)
    {
        if (patientID[i] == id)
        {
            float medicine, doctorFee, roomFee;

            cout << "\nEnter Medicine Charges: ";
            cin >> medicine;

            cout << "Enter Doctor Fee: ";
            cin >> doctorFee;

            cout << "Enter Room Charges: ";
            cin >> roomFee;

            bill[i] = medicine + doctorFee + roomFee;

            cout << "\n===== HOSPITAL BILL =====\n";

            cout << "Patient Name: " << patientName[i] << endl;
            cout << "Medicine Charges: " << medicine << endl;
            cout << "Doctor Fee: " << doctorFee << endl;
            cout << "Room Charges: " << roomFee << endl;

            cout << "Total Bill: Rs. " << bill[i] << endl;

            found = true;
            break;
        }
    }

    if (found == false)
    {
        cout << "\nPatient Not Found!\n";
    }
}

// Main Function
int main()
{
    int choice;

    do
    {
        cout << "\n\n================================";
        cout << "\n     HOSPITAL MANAGEMENT SYSTEM";
        cout << "\n================================";

        cout << "\n1. Add New Patient";
        cout << "\n2. Display All Patients";
        cout << "\n3. Search Patient";
        cout << "\n4. Update Patient Information";
        cout << "\n5. Generate Patient Bill";
        cout << "\n6. Total Registered Patients";
        cout << "\n7. Exit";

        cout << "\n\nEnter Your Choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                addPatient(&totalPatients);
                break;

            case 2:
                displayPatients(totalPatients);
                break;

            case 3:
                searchPatient(totalPatients);
                break;

            case 4:
                updatePatient(totalPatients);
                break;

            case 5:
                generateBill(totalPatients);
                break;

            case 6:
                cout << "\nTotal Registered Patients: "
                     << totalPatients << endl;
                break;

            case 7:
                cout << "\nThank You for Using Hospital Management System!";
                break;

            default:
                cout << "\nInvalid Choice! Try Again.";
        }

    }
    while (choice != 7);

    return 0;
}