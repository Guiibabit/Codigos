#include <iostream>
using namespace std;
//BURBUJA - GUIIBABIT

void imprimir(int arr[], int n){
	for(int i=0;i<n;i++){
		cout<<arr[i] << " | ";
	}
	cout<< endl;
}

int main(int argc, char** argv) {
	int n=8;
	int arreglo[n]={6,5,3,1,8,7,2,4};
	
	for(int i=0; i<n-1; i++){
		for(int j=0; j<n-i-1; j++){
			if(arreglo[j]>arreglo[j+1]){
				int aux = arreglo[j];
				arreglo[j]=arreglo[j+1];
				arreglo[j+1] = aux;
			}
		}
	}
	
	imprimir(arreglo,n);
	
	
	
	
	return 0;
}
