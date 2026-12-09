#ifndef SORTING_H
#define SORTING_H

#include <iostream>
using namespace std;

void display(int arr[], int n){
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
}

void bubbleSort(int arr[], int &n){
    for(int i=0; i<n; i++){
        for(int j=0; j<n-i-1; j++){
            if(arr[j] > arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
    display(arr, n);
    cout<<endl;
}


void selectionSort(int arr[], int &n){
    for(int i=0; i<n-1; i++){
        int smallestIndx = i;

        for(int j=i+1; j<n; j++){

            if(arr[j] < arr[smallestIndx]){
                smallestIndx = j;
            }
        }
        int temp = arr[i];
        arr[i] = arr[smallestIndx];
        arr[smallestIndx] = temp;
    }
    display(arr,n);
    cout<<endl;
}

void insertionSort(int arr[], int &n){
    for(int i=1; i<n; i++){
        int key = arr[i];

        int j = i-1;

        while(j>=0 && arr[j]>key){
             arr[j+1] = arr[j];
              j--;
"sorting.h" 90L, 1768B                                                                                                                                                                                                      1,1           Top
