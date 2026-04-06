/**********************************************************
* FILE: utilitiesEngland.h
* Topic: Utilities
**********************************************************/

#include <iostream>
#include <cmath>				//MATH LIBRARY
#include <iomanip>				//FORMATTING COMMANDS
#include <string>			// USED TO ACCEPT WHITESPACE STRING INPUT //is it string
#include <random>				// RANDOM NUMBERS
#include <fstream>            //file processing
#include <Windows.h>		// allows sleep() function
#include <sstream>    // string streams
#include <vector>  //???
#include <algorithm>   //???
#include <cctype> //what kind of data is it?
#include <cstring> //is it an array of characters?



#ifndef UTILITIESENGLAND_H			//If it isn't defined yet
#define UTILITIESENGLAND_H			// define it

using namespace std;

int endProgram();

#pragma region VALIDATE_ENTRY

int getInt(string prompt);

int getInt(string prompt, bool positive);

int getInt(string prompt, int min, int max);

float getFloat(string prompt);

float getFloat(string prompt, bool positive);

float getFloat(string prompt, float min, float max);

double getDouble(string prompt);

double getDouble(string prompt, bool positive);

double getDouble(string prompt, float min, float max);

#pragma endregion

#pragma region MISC

string removeSpaceTabBeforeWords(string x);

int randomNum(int min, int max);

char getYN(string prompt);
//Takes in a value and what decimal place they want to round to
//Then rounds to that decimal place and gives the new rounded number
//EX: scale = 10.0^x; round(number * scale) / scale;
//This means 100, 1000, or whatever times the number makes that decimal place into a whole number rounded
//Then dividing by scale puts the numbers back into their decimal places where they belong
float roundTo(float value, int decimals);
//Adds an item at a certain index on a vector
void vectorInsert(vector<int>& list, int index, int value);
//Adds an item at a certain index on a vector
void vectorInsert(vector<int>& list, int& index, int& value);

#pragma endregion

#pragma region CLEARING_FILE
//clears the file
void clearFile(string& fileName);
//clears the file
void clearFile(const string& FILE_NAME);
#pragma endregion

#pragma region VECTOR_SORTING
//vector selection sorting with integers
void selectionSort(vector<int>& a);
//vector selection sorting with floats
void selectionSort(vector<float>& a);
//vector selection sorting with floats
void selectionSort(vector<double>& a);
//vector insertion sorting with integers
void insertionSort(vector<int>& a);
//vector insertion sorting with floats
void insertionSort(vector<float>& a);
//vector insertion sorting with doubles
void insertionSort(vector<double>& a);
//vector bubble sorting with integers
void bubbleSort(vector<int>& array);
//vector bubble sorting with floats
void bubbleSort(vector<float>& array);
//vector bubble sorting with doubles
void bubbleSort(vector<double>& array);
#pragma endregion

#pragma region ARRAY_SORTING
//array selection sorting with integers
void selectionSort(int a[], const int& SIZE);
//array selection sorting with floats
void selectionSort(float a[], const int& SIZE);
//array selection sorting with doubles
void selectionSort(double a[], const int& SIZE);
//array insertion sorting with integers
void insertionSort(int a[], const int& SIZE);
//array insertion sorting with floats
void insertionSort(float a[], const int& SIZE);
//array insertion sorting with doubles
void insertionSort(double a[], const int& SIZE);
#pragma endregion

#pragma region VECTOR_SEARCHING
//linear searching with integers
int linearSearch(vector<int>& array, int& value);
//linear searching with floats
int linearSearch(vector<float>& array, float& value);
//linear searching with doubles
int linearSearch(vector<double>& array, double& value);
//Binary searching with integers
int binarySearch(vector<int>& array, int& value);
//Binary searching with floats
int binarySearch(vector<float>& array, float& value);
//Binary searching with doubles
int binarySearch(vector<double>& array, double& value);
#pragma endregion

#pragma region ARRAY_SEARCHING
//linear searching with integers
int linearSearch(int array[], const int& SIZE, int& value);
//linear searching with floats
int linearSearch(float array[], const int& SIZE, float& value);
//linear searching with doubles
int linearSearch(double array[], const int& SIZE, double& value);
//Binary searching with integers
int binarySearch(int array[], const int& NUM_ELEMS, int& value);
//Binary searching with floats
int binarySearch(int array[], const int& NUM_ELEMS, float& value);
//Binary searching with doubles
int binarySearch(int array[], const int& NUM_ELEMS, double& value);
#pragma endregion

#pragma region SWAP
//swaps values for integers
void swap(int& a, int& b);
//swaps values for floats
void swap(float& a, float& b);
//swaps values for doubles
void swap(double& a, double& b);
#pragma endregion

#endif