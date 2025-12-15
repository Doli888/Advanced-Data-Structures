#include <stdio.h>

#define size 10

int hash_Table[size];

void init(){
    int i;
    for(i = 0; i < size; i++)
        hash_Table[i] = -1;
}

void insert(int key){
    int index = key % size;
    int i = 0;

    while(hash_Table[(index + i*i) % size] != -1){
        i++;
        if(i == size){
            printf("Hash table full: Cannot insert %d\n", key);
            return;
        }
    }

    int newindex = (index + i*i) % size;
    hash_Table[newindex] = key;
    printf("Inserted %d at index %d\n", key, newindex);
}

void display(){
    int i;
    printf("\nHash Table:\n");
    for(i = 0; i < size; i++)
        printf("%d -> %d\n", i, hash_Table[i]);
}

int main(){
    int i;
    int keys[] = {23,43,13,27,39,14};
    int n = 6;

    init();
    for(i = 0; i < n; i++){
        insert(keys[i]);
    }

    display();
    return 0;
}
