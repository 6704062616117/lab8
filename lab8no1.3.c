#include <stdio.h>

int findMax(int num[],int ArSize);
void printAr(int myAr[],int ArSize);
void addthree(int number[], int pos[][2], int sizeNum, int sizePos);

int main() {

	int number[3] = {210,50,100};
	int score[10] = {1,2,3,4,5,6,7,8,9,10};
	int max;

	int numberSize=(sizeof(number)/sizeof(number[0]));

	printf("Array number : ");
	printAr(number,numberSize);

	max = findMax(number,numberSize);

	printf("Array score : ");
	printAr(score,10);

	printf("Maximum of these number is %d\n",max);

	int pos[2][2] = {{1,5},{3,20}}; 

	addthree(number,pos,numberSize,2);

	printf("After addthree : ");
	printAr(number,numberSize);

	return 0;
}

void printAr(int myAr[],int ArSize) {

	int i;

	for (i=0;i<ArSize;i++)
		printf("%d ",myAr[i]);

	printf("\n");
}

int findMax(int num[],int ArSize) {

	int maximum,i;

	maximum = num[0];

	for(i=1;i<ArSize;i++) {

		if(num[i] > maximum)
			maximum = num[i];
	}

	return maximum;
}

void addthree(int number[], int pos[][2], int sizeNum, int sizePos){

	int i,index,value;

	for(i=0;i<sizePos;i++){

		index = pos[i][0]-1;   
		value = pos[i][1];    

		if(index >=0 && index < sizeNum){
			number[index] += value;
		}
	}
}
