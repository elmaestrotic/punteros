#include <iostream>

using namespace std;

int main() {

    int *ptr;
    cout << ptr << endl;

    ptr = new int(81);//
    cout << *ptr << endl;
    cout << ptr << endl;

    //ptr = 0;

    *ptr++;//
    *ptr= +1;//
    (*ptr)++;//

    (*ptr++)++  +1;


    *ptr = ((*ptr++)*=2)+=8 +1;





    /*
     ptr = *ptr + 1;

    cout << *ptr << endl;
    *ptr = *ptr + 1;
    cout << ptr << endl;

    ptr = nullptr;
    cout << ptr << endl;
    return 0;
}

//delete ptr;
//cout <<*ptr<<endl;
//cout <<ptr<<endl;


/*
*ptr=10;
cout <<*ptr<<endl;
cout <<ptr<<endl;
delete ptr;

cout <<*ptr<<endl;
cout <<ptr<<endl;

ptr = nullptr;
cout <<*ptr<<endl;
cout <<ptr<<endl;*/
    return 0;
}



 /* temp = *ptr;  // Guarda el valor actual al que apunta ptr
ptr++;            // Incrementa el puntero
temp++;           // Incrementa el valor original
*ptr = temp + 1;  // Asigna el resultado*/