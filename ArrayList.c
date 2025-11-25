#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
typedef int E;
struct List{
    int capacity;
    int size;
    E* array;
};typedef struct List* ArrayList;
int initList(ArrayList list){
    list->array=(E*)malloc(sizeof(E)*10);
    if(list->array==NULL) return 0;
    list->capacity=10;
    list->size=0;
    return 1;
}

void addList(ArrayList list,E e){
    if(list->size==list->capacity){
        int newCap=list->capacity*2;
        list->array=realloc(list->array,newCap);//扩容
        list->capacity=newCap;
    }//增
    list->array[list->size]=e;
    list->size++;
}
int insertList(ArrayList list,E e,int index){
    
    if(list->capacity==list->size){
        int newCapacity=list->capacity*2;
        list->array=realloc(list->array,newCapacity*sizeof(E));
        list->capacity=newCapacity;
    }
    if(list->array==NULL){
        return 0;
    }
    for(int i=list->size-1;i>=index;i--){
        list->array[i+1]=list->array[i];
    }
    list->array[index]=e;
    list->size++;
}
 void setList(ArrayList list,int index,E e){
    list->array[index]=e;
 }
int removeList(ArrayList List,int index){
    int removednum=List->array[index];
    for(int i=index;i<=List->size-1;i++){
        List->array[i]=List->array[i+1];
    }
    List->size--;
    return removednum;//删
}
int findList(ArrayList list,E e){//查
    for(int i=0;i<list->size;i++){
        if(list->array[i]==e){
            return i;
        }
    }
}
void printList(ArrayList list){
        for(int i=0;i<list->size;i++){
            printf("%d ",list->array[i]);
        }

}
int main(){
   struct List myList;
   ArrayList List=&myList;
    initList(List);
    for (size_t i = 0; i < 10; i++)
    {
        addList(List,10);

    }
    insertList(List,7,3);
    addList(List,100);
    printList(List);
    printf("\n");
    setList(List,2,7);
    printList(List);


    
}