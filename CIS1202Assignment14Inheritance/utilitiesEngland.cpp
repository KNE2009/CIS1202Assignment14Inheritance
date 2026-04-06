/**********************************************************
* FILE: utilitiesEngland.cpp
* Topic: Utilities
**********************************************************/

#include "utilitiesEngland.h"

int endProgram()
{
    // Ends the program gracefully
    cin.ignore(100, '\n');
    cin.get();
    return 0;
}

#pragma region VALIDATE_ENTRY

int getInt(string prompt) {
    //checks that the input from the user is an integer
    int integer;

    cout << prompt << ": ";

    while (!(cin >> integer) || cin.fail()) {
        cin.clear(); cin.ignore(100, '\n'); cin.sync();
        cout << "\nERROR: input needs to be an integer!" << endl;
        cout << "\n" << prompt << ": ";
    }

    return integer;
}

int getInt(string prompt, bool positive) {
    //checks that the input from the user is an integer
    int integer;

    cout << prompt << ": ";
    if (positive) {
        while (!(cin >> integer) || cin.fail() || integer < 0) {
            cin.clear(); cin.ignore(100, '\n'); cin.sync();
            cout << "\nERROR: input needs to be a positive integer!" << endl;
            cout << "\n" << prompt << ": ";
        }
    }
    else {
        while (!(cin >> integer) || cin.fail() || integer > 0) {
            cin.clear(); cin.ignore(100, '\n'); cin.sync();
            cout << "\nERROR: input needs to be a negative integer!" << endl;
            cout << "\n" << prompt << ": ";
        }
    }


    return integer;
}

int getInt(string prompt, int min, int max) {
    //checks that the input from the user is an integer
    int integer;

    cout << prompt << ": ";

    while (!(cin >> integer) || cin.fail() || integer < min || integer > max) {
        cin.clear(); cin.ignore(100, '\n'); cin.sync();
        cout << "\nERROR: input needs to be an integer within range! (min: " << min << "; max: " << max << ";)" << endl;

        cout << "\n" << prompt << ": ";

    }

    return integer;
}

float getFloat(string prompt) {
    //checks that the input from the user is an integer
    float num;

    cout << prompt << ": ";

    while (!(cin >> num) || cin.fail()) {
        cin.clear(); cin.ignore(100, '\n'); cin.sync();
        cout << "\nERROR: input needs to be a float!" << endl;
        cout << "\n" << prompt << ": ";
    }

    return num;
}

float getFloat(string prompt, bool positive) {
    //checks that the input from the user is an integer
    float num;

    cout << prompt << ": ";

    if (positive) {
        while (!(cin >> num) || cin.fail() || num < 0) {
            cin.clear(); cin.ignore(100, '\n'); cin.sync();
            cout << "\nERROR: input needs to be a positive float!" << endl;
            cout << "\n" << prompt << ": ";
        }
    }
    else {
        while (!(cin >> num) || cin.fail() || num > 0) {
            cin.clear(); cin.ignore(100, '\n'); cin.sync();
            cout << "\nERROR: input needs to be a negative float!" << endl;
            cout << "\n" << prompt << ": ";
        }
    }

    return num;
}

float getFloat(string prompt, float min, float max) {
    //checks that the input from the user is an integer
    float num;

    cout << prompt << ": ";

    while (!(cin >> num) || cin.fail() || num < min || num > max) {
        cin.clear(); cin.ignore(100, '\n'); cin.sync();
        cout << "\nERROR: input needs to be a float within range! (min: " << min << "; max: " << max << ";)" << endl;

        cout << "\n" << prompt << ": ";
    }

    return num;
}

double getDouble(string prompt) {
    //checks that the input from the user is an integer
    double num;

    cout << prompt << ": ";

    while (!(cin >> num) || cin.fail()) {
        cin.clear(); cin.ignore(100, '\n'); cin.sync();
        cout << "\nERROR: input needs to be a double!" << endl;
        cout << "\n" << prompt << ": ";
    }

    return num;
}

double getDouble(string prompt, bool positive) {
    //checks that the input from the user is an integer
    double num;

    cout << prompt << ": ";

    if (positive) {
        while (!(cin >> num) || cin.fail() || num < 0) {
            cin.clear(); cin.ignore(100, '\n'); cin.sync();
            cout << "\nERROR: input needs to be a positive double!" << endl;
            cout << "\n" << prompt << ": ";
        }
    }
    else {
        while (!(cin >> num) || cin.fail() || num > 0) {
            cin.clear(); cin.ignore(100, '\n'); cin.sync();
            cout << "\nERROR: input needs to be a negative double!" << endl;
            cout << "\n" << prompt << ": ";
        }
    }

    return num;
}

double getDouble(string prompt, float min, float max) {
    //checks that the input from the user is an integer
    double num;

    cout << prompt << ": ";

    while (!(cin >> num) || cin.fail() || num < min || num > max) {
        cin.clear(); cin.ignore(100, '\n'); cin.sync();
        cout << "\nERROR: input needs to be a double within range! (min: " << min << "; max: " << max << ";)" << endl;

        cout << "\n" << prompt << ": ";
    }

    return num;
}

#pragma endregion

#pragma region MISC

string removeSpaceTabBeforeWords(string x) {
    // find first non-space/tab character
    int i = 0;
    while (i < x.size() && (x[i] == ' ' || x[i] == '\t')) {
        i++;
    }
    //.size() is the amount of characters within the string

    // keep everything from the first non-space/tab onward
    x = x.substr(i);
    //.substr(i) makes the string into a fraction or smaller string // the index is at what character it starts to copy

    return x;
}

int randomNum(int min, int max) {

    random_device rand_dev; // Distribution object
    mt19937 generator(rand_dev());
    //generator set-up
    uniform_int_distribution<int> dist(min, max);

    return dist(generator);
}

/*
int randomNum(int min, int max, int seed) {

    mt19937 generator(seed);
    //generator set-up
    uniform_int_distribution<int> dist(min, max);

    return dist(generator);
}
*/

char getYN(string prompt) {
    char answer;
    cout << prompt << " (y/n): ";
    while (!(cin >> answer) || cin.fail() || (!(tolower(answer) == 'y') && !(tolower(answer) == 'n'))) {
        cin.clear(); cin.ignore(100, '\n'); cin.sync();
        cout << "\nERROR: input needs to be 'y' or 'n'!" << endl;
        cout << "\n" << prompt << " (y/n): ";
    }

    answer = tolower(answer);

    return answer;
}
//Takes in a value and what decimal place they want to round to
//Then rounds to that decimal place and gives the new rounded number
//EX: scale = 10.0^x; round(number * scale) / scale;
//This means 100, 1000, or whatever times the number makes that decimal place into a whole number rounded
//Then dividing by scale puts the numbers back into their decimal places where they belong
float roundTo(float value, int decimals) {
    float scale = pow(10.0, decimals);
    return round(value * scale) / scale;
}
//Adds an item at a certain index on a vector
void vectorInsert(vector<int>& list, int index, int value) {
    vector<int> tempList;
    if (index > list.size() || index < 0) {
        cout << "Index is out of range! << Used vectorInsert";
        cin.ignore();
        exit(-1);
    }
    else {
        tempList = list;
        list.clear();
        list[index] = value;
        for (int i = 0; i < tempList.size() + 1; i++) {
            if (i != index) {
                list.push_back(tempList[i]);
            }
            else {
                list.push_back(value);
            }
        }
    }
}
//Adds an item at a certain index on a vector
void vectorInsert(vector<int>& list, int& index, int& value) {
    vector<int> tempList;
    if (index > list.size() || index < 0) {
        cout << "Index is out of range! << Used vectorInsert";
        cin.ignore();
        exit(-1);
    }
    else {
        tempList = list;
        list.clear();
        list[index] = value;
        for (int i = 0; i < tempList.size() + 1; i++) {
            if (i != index) {
                list.push_back(tempList[i]);
            }
            else {
                list.push_back(value);
            }
        }
    }
}

#pragma endregion

#pragma region CLEARING_FILE
//clears the file
void clearFile(string& fileName) {
    ifstream fin;
    ofstream fout;
    fin.open(fileName);
    if (!fin) {
        cout << "File was not found!" << endl;
        cin.ignore();
        exit(-1);
    }
    else {
        fout.open(fileName);
        fout.close();
    }
    fin.close();
}
//clears the file
void clearFile(const string& FILE_NAME) {
    ifstream fin;
    ofstream fout;
    fin.open(FILE_NAME);
    if (!fin) {
        cout << "File was not found!" << endl;
        cin.ignore();
        exit(-1);
    }
    else {
        fout.open(FILE_NAME);
        fout.close();
    }
    fin.close();
}
#pragma endregion

#pragma region VECTOR_SORTING
//vector selection sorting with integers
void selectionSort(vector<int>& a)
{
    int minIndex, minValue;
    int n = a.size(); // SIZE (array)
    for (int start = 0; start < n - 1; start++) //loops through each starting index
    {
        minIndex = start; //sets the starting lowest value index
        minValue = a[start]; //sets the starting lowest value
        for (int i = start + 1; i < n; i++) { //loops through the array to find lower values than minValue
            if (a[i] < minValue) { // if the current index is less than the current selected minValue then 
                minValue = a[i]; //sets the current value to the minValue
                minIndex = i;  //sets the current index to the minIndex
            }
        }
        swap(a[minIndex], a[start]); //swaps the smallest value with the starting index value
    }
}
//vector selection sorting with floats
void selectionSort(vector<float>& a)
{
    int minIndex;
    float minValue;
    int n = a.size(); // SIZE (array)
    for (int start = 0; start < n - 1; start++) //loops through each starting index
    {
        minIndex = start; //sets the starting lowest value index
        minValue = a[start]; //sets the starting lowest value
        for (int i = start + 1; i < n; i++) { //loops through the array to find lower values than minValue
            if (a[i] < minValue) { // if the current index is less than the current selected minValue then 
                minValue = a[i]; //sets the current value to the minValue
                minIndex = i;  //sets the current index to the minIndex
            }
        }
        swap(a[minIndex], a[start]); //swaps the smallest value with the starting index value
    }
}
//vector selection sorting with floats
void selectionSort(vector<double>& a)
{
    int minIndex;
    double minValue;
    int n = a.size(); // SIZE (array)
    for (int start = 0; start < n - 1; start++) //loops through each starting index
    {
        minIndex = start; //sets the starting lowest value index
        minValue = a[start]; //sets the starting lowest value
        for (int i = start + 1; i < n; i++) { //loops through the array to find lower values than minValue
            if (a[i] < minValue) { // if the current index is less than the current selected minValue then 
                minValue = a[i]; //sets the current value to the minValue
                minIndex = i;  //sets the current index to the minIndex
            }
        }
        swap(a[minIndex], a[start]); //swaps the smallest value with the starting index value
    }
}
//vector insertion sorting with integers
void insertionSort(vector<int>& a)
{
    int n = a.size(); // SIZE (array)
    for (int start = 0; start < n; start++)
    {
        int value = a[start]; //hold the value pf the current item
        int prevIndex = start - 1; //look behind us
        //while (index is not <= 0 and behind me is > value start swap
        while (prevIndex >= 0 && a[prevIndex] > value) {
            a[prevIndex + 1] = a[prevIndex];
            prevIndex = prevIndex - 1;
        }
        a[prevIndex + 1] = value; //finish swap with the value
    }
}
//vector insertion sorting with floats
void insertionSort(vector<float>& a)
{
    int n = a.size(); // SIZE (array)
    for (int start = 0; start < n; start++)
    {
        float value = a[start]; //hold the value pf the current item
        int prevIndex = start - 1; //look behind us
        //while (index is not <= 0 and behind me is > value start swap
        while (prevIndex >= 0 && a[prevIndex] > value) {
            a[prevIndex + 1] = a[prevIndex];
            prevIndex = prevIndex - 1;
        }
        a[prevIndex + 1] = value; //finish swap with the value
    }
}
//vector insertion sorting with doubles
void insertionSort(vector<double>& a)
{
    int n = a.size(); // SIZE (array)
    for (int start = 0; start < n; start++)
    {
        double value = a[start]; //hold the value pf the current item
        int prevIndex = start - 1; //look behind us
        //while (index is not <= 0 and behind me is > value start swap
        while (prevIndex >= 0 && a[prevIndex] > value) {
            a[prevIndex + 1] = a[prevIndex];
            prevIndex = prevIndex - 1;
        }
        a[prevIndex + 1] = value; //finish swap with the value
    }
}
//vector bubble sorting with integers
void bubbleSort(vector<int>& array)
{
    const int SIZE = array.size(); // SIZE (array)
    int maxElement,
        index;
    for (maxElement = SIZE - 1; maxElement > 0; maxElement--)
    {
        for (index = 0; index < maxElement; index++) {
            if (array[index] > array[index + 1]) {
                swap(array[index], array[index + 1]);
            }
        }
    }
}
//vector bubble sorting with floats
void bubbleSort(vector<float>& array)
{
    const int SIZE = array.size(); // SIZE (array)
    int maxElement,
        index;
    for (maxElement = SIZE - 1; maxElement > 0; maxElement--)
    {
        for (index = 0; index < maxElement; index++) {
            if (array[index] > array[index + 1]) {
                swap(array[index], array[index + 1]);
            }
        }
    }
}
//vector bubble sorting with doubles
void bubbleSort(vector<double>& array)
{
    const int SIZE = array.size(); // SIZE (array)
    int maxElement,
        index;
    for (maxElement = SIZE - 1; maxElement > 0; maxElement--)
    {
        for (index = 0; index < maxElement; index++) {
            if (array[index] > array[index + 1]) {
                swap(array[index], array[index + 1]);
            }
        }
    }
}
#pragma endregion

#pragma region ARRAY_SORTING
//array selection sorting with integers
void selectionSort(int a[], const int& SIZE)
{
    int minIndex, minValue;
    for (int start = 0; start < SIZE - 1; start++) //loops through each starting index
    {
        minIndex = start; //sets the starting lowest value index
        minValue = a[start]; //sets the starting lowest value
        for (int i = start + 1; i < SIZE; i++) { //loops through the array to find lower values than minValue
            if (a[i] < minValue) { // if the current index is less than the current selected minValue then 
                minValue = a[i]; //sets the current value to the minValue
                minIndex = i;  //sets the current index to the minIndex
            }
        }
        swap(a[minIndex], a[start]); //swaps the smallest value with the starting index value
    }
}
//array selection sorting with floats
void selectionSort(float a[], const int& SIZE)
{
    int minIndex;
    float minValue;
    for (int start = 0; start < SIZE - 1; start++) //loops through each starting index
    {
        minIndex = start; //sets the starting lowest value index
        minValue = a[start]; //sets the starting lowest value
        for (int i = start + 1; i < SIZE; i++) { //loops through the array to find lower values than minValue
            if (a[i] < minValue) { // if the current index is less than the current selected minValue then 
                minValue = a[i]; //sets the current value to the minValue
                minIndex = i;  //sets the current index to the minIndex
            }
        }
        swap(a[minIndex], a[start]); //swaps the smallest value with the starting index value
    }
}
//array selection sorting with doubles
void selectionSort(double a[], const int& SIZE)
{
    int minIndex;
    double minValue;
    for (int start = 0; start < SIZE - 1; start++) //loops through each starting index
    {
        minIndex = start; //sets the starting lowest value index
        minValue = a[start]; //sets the starting lowest value
        for (int i = start + 1; i < SIZE; i++) { //loops through the array to find lower values than minValue
            if (a[i] < minValue) { // if the current index is less than the current selected minValue then 
                minValue = a[i]; //sets the current value to the minValue
                minIndex = i;  //sets the current index to the minIndex
            }
        }
        swap(a[minIndex], a[start]); //swaps the smallest value with the starting index value
    }
}
//array insertion sorting with integers
void insertionSort(int a[], const int& SIZE)
{
    for (int start = 0; start < SIZE; start++)
    {
        int value = a[start]; //hold the value pf the current item
        int prevIndex = start - 1; //look behind us
        //while (index is not <= 0 and behind me is > value start swap
        while (prevIndex >= 0 && a[prevIndex] > value) {
            a[prevIndex + 1] = a[prevIndex];
            prevIndex = prevIndex - 1;
        }
        a[prevIndex + 1] = value; //finish swap with the value
    }
}
//array insertion sorting with floats
void insertionSort(float a[], const int& SIZE)
{
    for (int start = 0; start < SIZE; start++)
    {
        float value = a[start]; //hold the value pf the current item
        int prevIndex = start - 1; //look behind us
        //while (index is not <= 0 and behind me is > value start swap
        while (prevIndex >= 0 && a[prevIndex] > value) {
            a[prevIndex + 1] = a[prevIndex];
            prevIndex = prevIndex - 1;
        }
        a[prevIndex + 1] = value; //finish swap with the value
    }
}
//array insertion sorting with doubles
void insertionSort(double a[], const int& SIZE)
{
    for (int start = 0; start < SIZE; start++)
    {
        double value = a[start]; //hold the value pf the current item
        int prevIndex = start - 1; //look behind us
        //while (index is not <= 0 and behind me is > value start swap
        while (prevIndex >= 0 && a[prevIndex] > value) {
            a[prevIndex + 1] = a[prevIndex];
            prevIndex = prevIndex - 1;
        }
        a[prevIndex + 1] = value; //finish swap with the value
    }
}
#pragma endregion

#pragma region VECTOR_SEARCHING
//linear searching with integers
int linearSearch(vector<int>& array, int& value)
{
    int index = 0;
    int position = -1;
    bool found = false;

    while (index < array.size() && !found) {
        if (array[index] == value) {
            found = true;
            position = index;
        }
        index++;
    }

    return position;
}
//linear searching with floats
int linearSearch(vector<float>& array, float& value)
{
    int index = 0;
    int position = -1;
    bool found = false;

    while (index < array.size() && !found) {
        if (array[index] == value) {
            found = true;
            position = index;
        }
        index++;
    }

    return position;
}
//linear searching with doubles
int linearSearch(vector<double>& array, double& value)
{
    int index = 0;
    int position = -1;
    bool found = false;

    while (index < array.size() && !found) {
        if (array[index] == value) {
            found = true;
            position = index;
        }
        index++;
    }

    return position;
}
//Binary searching with integers
int binarySearch(vector<int>& array, int& value)
{
    int numElems = array.size(),
        low = 0,
        high = numElems - 1,
        middle,
        position = -1;
    bool found = false;

    while (!found && low <= high) {
        middle = (low + high) / 2; // finiding the midpoint between the high and low
        if (array[middle] == value) {
            found = true;
            position = middle;
        }
        else if (array[middle] > value) {
            high = middle - 1;
        }
        else {
            low = middle + 1;
        }
    }

    return position;
}
//Binary searching with floats
int binarySearch(vector<float>& array, float& value)
{
    int numElems = array.size(),
        low = 0,
        high = numElems - 1,
        middle,
        position = -1;
    bool found = false;

    while (!found && low <= high) {
        middle = (low + high) / 2; // finiding the midpoint between the high and low
        if (array[middle] == value) {
            found = true;
            position = middle;
        }
        else if (array[middle] > value) {
            high = middle - 1;
        }
        else {
            low = middle + 1;
        }
    }

    return position;
}
//Binary searching with doubles
int binarySearch(vector<double>& array, double& value)
{
    int numElems = array.size(),
        low = 0,
        high = numElems - 1,
        middle,
        position = -1;
    bool found = false;

    while (!found && low <= high) {
        middle = (low + high) / 2; // finiding the midpoint between the high and low
        if (array[middle] == value) {
            found = true;
            position = middle;
        }
        else if (array[middle] > value) {
            high = middle - 1;
        }
        else {
            low = middle + 1;
        }
    }

    return position;
}
#pragma endregion

#pragma region ARRAY_SEARCHING
//linear searching with integers
int linearSearch(int array[], const int& SIZE, int& value)
{
    int index = 0;
    int position = -1;
    bool found = false;

    while (index < SIZE && !found) {
        if (array[index] == value) {
            found = true;
            position = index;
        }
        index++;
    }

    return position;
}
//linear searching with floats
int linearSearch(float array[], const int& SIZE, float& value)
{
    int index = 0;
    int position = -1;
    bool found = false;

    while (index < SIZE && !found) {
        if (array[index] == value) {
            found = true;
            position = index;
        }
        index++;
    }

    return position;
}
//linear searching with doubles
int linearSearch(double array[], const int& SIZE, double& value)
{
    int index = 0;
    int position = -1;
    bool found = false;

    while (index < SIZE && !found) {
        if (array[index] == value) {
            found = true;
            position = index;
        }
        index++;
    }

    return position;
}
//Binary searching with integers
int binarySearch(int array[], const int& NUM_ELEMS, int& value)
{
    int low = 0,
        high = NUM_ELEMS - 1,
        middle,
        position = -1;
    bool found = false;

    while (!found && low <= high) {
        middle = (low + high) / 2; // finiding the midpoint between the high and low
        if (array[middle] == value) {
            found = true;
            position = middle;
        }
        else if (array[middle] > value) {
            high = middle - 1;
        }
        else {
            low = middle + 1;
        }
    }

    return position;
}
//Binary searching with floats
int binarySearch(int array[], const int& NUM_ELEMS, float& value)
{
    int low = 0,
        high = NUM_ELEMS - 1,
        middle,
        position = -1;
    bool found = false;

    while (!found && low <= high) {
        middle = (low + high) / 2; // finiding the midpoint between the high and low
        if (array[middle] == value) {
            found = true;
            position = middle;
        }
        else if (array[middle] > value) {
            high = middle - 1;
        }
        else {
            low = middle + 1;
        }
    }

    return position;
}
//Binary searching with doubles
int binarySearch(int array[], const int& NUM_ELEMS, double& value)
{
    int low = 0,
        high = NUM_ELEMS - 1,
        middle,
        position = -1;
    bool found = false;

    while (!found && low <= high) {
        middle = (low + high) / 2; // finiding the midpoint between the high and low
        if (array[middle] == value) {
            found = true;
            position = middle;
        }
        else if (array[middle] > value) {
            high = middle - 1;
        }
        else {
            low = middle + 1;
        }
    }

    return position;
}
#pragma endregion

#pragma region SWAP
//swaps values for integers
void swap(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}
//swaps values for floats
void swap(float& a, float& b) {
    float temp = a;
    a = b;
    b = temp;
}
//swaps values for doubles
void swap(double& a, double& b) {
    double temp = a;
    a = b;
    b = temp;
}
#pragma endregion