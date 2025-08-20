#include <iostream>
using namespace std;

void insertElement(int arr[],int size){
	for(int i = 0; i<size; i++){
		cin>>arr[i];
	}
}

void displayArray(int arr[], int size){
	for(int i = 0; i < size; i++){
		cout<<arr[i]<<" ";
	}
	cout<<endl;
}

void bubbleSort(int arr[], int size){
	for(int i = 0; i < size-1; i++){
		for(int j = 0; j < size-i-1; j++){
			if(arr[j+1] < arr[j]){
				swap(arr[j+1], arr[j]);
			}
		}
	}
	cout<<"Array sorted by bubble sort."<<endl;
	displayArray(arr, size);
}

void selectionSort(int arr[], int size){
	for(int i = 0; i < size-1; i++){
		int smallest = i;
		for(int j = i+1; j < size; j++){
			if(arr[j] > arr[smallest]){
				smallest = j;
			}
			swap(arr[smallest], arr[j]);
		}
	}
	cout<<"Array sorted by selection sort."<<endl;
	displayArray(arr, size);
}

void insertionSort(int arr[], int size) {
    for (int i = 1; i < size; i++) {
        int current = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > current) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = current;
    }
    cout << "Array sorted by insertion sort." << endl;
    displayArray(arr, size);
}

int main(){
	int size = 4;
	//cout<<"Enter number of students";
	//cin>>size;
	int classArr[size];
	insertElement(classArr, size);
	//displayArray(classArr, size);
	bubbleSort(classArr, size);	
	selectionSort(classArr, size);
	insertionSort(classArr, size);
}
