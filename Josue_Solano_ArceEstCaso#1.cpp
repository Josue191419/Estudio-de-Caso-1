//Programa con opciones de manejo de vectores y menú (utilizando referencias)

#include <iostream>  //Esta librería es para entrada y salida de datos
#include <vector> //Esta librería es para utilizar vectores
#include <algorithm> //Esta librería es para utilizar funciones de algoritmos como min_element
#include <cmath> // Esta librería es para utilizar funciones matemáticas como sqrt
#include <iomanip>

using namespace std;


/*❖	1-Función Llenar_Vector:  debe pedir al usuario que indique cuantos números o datos se van a agregar
 dentro del vector, para saber su tamaño y empezar a pedir uno a uno los valores que se van a almacenar en dicho vector.  */


void Llenar_Vector( vector<int> &vec )
{
    int cant;
    cout <<"\n Digite la cantidad de datos para agregar al vector: ";
    cin >> cant;
    vec.resize(cant);

    for ( int i = 0; i < cant; i++ )
    {
        cout << "\n Ingrese el dato no. " << i + 1 << ": ";
        cin >> vec[i];
    }
}


/* 2-❖	Función Orden_Ascendente: debe tomar el arreglo o vector, ordenarlo ascendentemente y
 mostrar los números ordenados ascendentemente en forma horizontal y con par de espacios entre cada uno, mostrar el siguiente mensaje: 
Datos del Vector en Orden Ascendente: 
1	2   3    4   5    6  
 */
void Orden_Ascendente( vector<int> &vec )
{
    if ( vec.empty() )
    {
        cout  << "\n ***  El vector no tiene datos almacenados, utilice la opcion No. 1 del menu  *** \n";
    }
    else
    {
        sort(vec.begin(), vec.end());
        cout << "\n  ****  Datos almacenados en el Vector en Orden Ascendente **** \n";
        for ( size_t i = 0; i < vec.size(); i++ )
        {
            cout << vec[i] << "   ";
        }
        cout << "\n";
    }
}


/* 3-❖	Función Orden_Descendente: debe tomar el arreglo o vector, ordenarlo descendentemente y mostrar los números ordenados descendentemente en forma horizontal y con par de espacios entre cada uno, mostrar el siguiente mensaje: 
 
Datos del Vector en Orden Descendente: 
1	2   3    4   5    6  
 */
void Orden_Descendente( vector<int> &vec )

{
    if ( vec.empty() )
    {
        cout  << "\n ***  El vector no tiene datos almacenados, utilice la opcion No. 1 del menu  *** \n";
    }
    else
    {
        sort(vec.begin(), vec.end(), greater<int>());
        cout << "\n  ****  Datos almacenados en el Vector en Orden Descendente **** \n";
        for ( size_t i = 0; i < vec.size(); i++ )
        {
            cout << vec[i] << "   ";
        }
        cout << "\n";
    }
}










/* 4- ❖	Función Suma_Promedio: debe tomar el vector principal y calcular la suma y el promedio de los datos del vector y mostrar el mensaje:  
 
El resultado de la suma de los números contenidos en el arreglo es:  XXXXX 
El resultado del promedio de los números contenidos en el arreglo es:  XXXXX 
*/
      void  Suma_Promedio(vector<int> &vec )
{
    if ( vec.empty() )
    {
        cout  << "\n ***  El vector no tiene datos almacenados, utilice la opcion No. 1 del menu  *** \n";
    }
    else
    {
        int suma = 0;
        double promedio = 0.0;
        for ( size_t i = 0; i < vec.size(); i++ )
        {
            suma += vec[i];
        }
        promedio = static_cast<double>(suma) / vec.size();
        cout << "\n La suma de los datos del vector es igual a: " << suma << endl;
        cout << "\n La cantidad de datos del vector es igual a: " << vec.size() << endl;
        cout << "\n El promedio de los datos del vector es igual a: " << promedio << endl;
    }
}










/*  5-❖	Función Aumentar: debe tomar el vector principal, sumar los números que tiene, luego aumentar dicha suma en un 140% y mostrar el mensaje: 
 
El resultado de la suma de los datos del vector es: XXXX  
Dicha suma aumentada en un 140% es igual a:  XXXXX 
*/

void Aumentar(vector<int> &vec )
{
    if ( vec.empty() )
    {
        cout  << "\n ***  El vector no tiene datos almacenados, utilice la opcion No. 1 del menu  *** \n";
    }
    else
    {
        int suma = 0;
        double promedio = 0.0;
        for ( size_t i = 0; i < vec.size(); i++ )
        {
            suma += vec[i];
        }
        promedio = static_cast<double>(suma) / vec.size();
        cout << "\n La suma de los datos del vector es igual a: " << suma << endl;
        cout << "\n La cantidad de datos del vector es igual a: " << vec.size() << endl;
        cout << "\n El promedio de los datos del vector es igual a: " << promedio << endl;
        double aumento = suma * 1.40;
        cout << "\n Dicha suma aumentada en un 140% es igual a: " << aumento << endl;
    }
}










/* 6- ❖	Función Mayor_Menor: debe tomar el vector principal, y debe obtener cual es el dato mayor y el dato menor en su interior, debe mostrar el mensaje: 
 
El dato mayor del vector es:  XXXX 
El dato menor del vector es:  XXXX 
*/
void Mayor_Menor(vector<int> &vec)
{
    if ( vec.empty() )
    {
        cout  << "\n ***  El vector no tiene datos almacenados, utilice la opcion No. 1 del menu  *** \n";
    }
    else
    {
        int mayor = *max_element(vec.begin(), vec.end());
        int menor = *min_element(vec.begin(), vec.end());
        cout << "\n El dato mayor del vector es: " << mayor << endl;
        cout << "\n El dato menor del vector es: " << menor << endl;
    }
}







/* 7- ❖	Función Par_Impar: debe tomar el vector principal, y debe de indicar cual número es pr y cual impar, debe mostrar el siguiente mensaje por cada dato que tenga el vector: 
 
El dato XX del vector es PAR 
El dato XXX del vector es IMPAR */


void Par_Impar(vector<int> &vec)
{
    if ( vec.empty() )
    {
        cout  << "\n ***  El vector no tiene datos almacenados, utilice la opcion No. 1 del menu  *** \n";
    }
    else
    {
        for ( size_t i = 0; i < vec.size(); i++ )
        {
            if ( vec[i] % 2 == 0 )
            {
                cout << "\n El dato " << vec[i] << " del vector es PAR " << endl;
            }
            else
            {
                cout << "\n El dato " << vec[i] << " del vector es IMPAR " << endl;
            }
        }
    }
}

/* 8-❖	Función Fusionar: debe pedir al usuario que indique cuantos números o datos se van a agregar dentro de un segundo vector, para saber su tamaño y empezar a pedir uno a uno los valores que se van a almacenar en este otro vector, además, debe tomar el vector principal y como resultado debe dar otro vector nuevo con todos los datos tanto del vector principal como del segundo que se acaba de cargar, debe mostrar todos los datos del vector resultante, con el siguiente mensaje: 
 
Vector Principal:  1   2   3   4 
Vector Secundario:  27    9    14 
Vector Resultante:  1   2   3   4   27   9   14 
 */
void Fusionar(vector<int> &vec)
{  
    vector<int> vecSecundario;
    int cantidad;
    cout << "\n Ingrese la cantidad de datos del vector secundario: ";
    cin >> cantidad;
    vecSecundario.resize(cantidad);
    for ( int i = 0; i < cantidad; i++ )
    {
        cout << "\n Ingrese el dato " << i + 1 << " del vector secundario: ";
        cin >> vecSecundario[i];
    }
    vector<int> vecResultante = vec;
    for ( size_t i = 0; i < vecSecundario.size(); i++ )
    {
        vecResultante.push_back(vecSecundario[i]);
    }
    cout << "\n Vector Principal: ";
    for ( size_t i = 0; i < vec.size(); i++ )
    {
        cout << vec[i] << "   ";
    }
    cout << "\n Vector Secundario: ";
    for ( size_t i = 0; i < vecSecundario.size(); i++ )
    {
        cout << vecSecundario[i] << "   ";
    }
    cout << "\n Vector Resultante: ";
    for ( size_t i = 0; i < vecResultante.size(); i++ )
    {
        cout << vecResultante[i] << "   ";
    }
 }



 //9-Función para calcular la raíz cuadrada de todos los datos del vector.
void Raiz_Cuadrada(vector<int> &vec )
{
    if ( vec.empty() )
    {
        cout  << "\n ***  El vector no tiene datos almacenados, utilice la opcion No. 1 del menu  *** \n";
    }
    else
    {
        float raiz = 0;
        cout <<"\n";
        for ( size_t i = 0; i < vec.size(); i++ )
        {
            raiz = sqrt(static_cast<float>(abs(vec[i])));
            cout << "La raiz cuadrada de " << abs(vec[i]) << " es: " << fixed << setprecision(2) << raiz << "\n";
        }
    }
}


int main()
{
    int opcion;
    vector<int> vectorPrincipal;  // declaración del vector de tipo entero

    do
    {
        system("cls");
        cout << "\n  ***  MENU DE OPCIONES CON VECTOR  *** \n";
        cout << "         1.  Llenar el vector principal \n"; // Listo
        cout << "         2.  ordenar numeros Ascendente \n"; // Listo
        cout << "         3.  Ordenar numeros Descendentes  \n";//  Listo
        cout << "         4.  Obtener Suma y Promedio \n"; // Listo
        cout << "         5.  Aumentar  \n";   // Listo
        cout << "         6.  Mostrar dato Mayor y Menor \n";// Listo
        cout << "         7.  Mostrar Par e Impar \n";// Listo
        cout << "         8.  Funcion de Vectores \n";// Listo
        cout << "         9.  Raiz cuadrada de los datos del Vecto \n"; // Listo 
        cout << "         10. Salir del programa  \n";
        cout << "       Digite la opcion deseada: ";
        cin >> opcion;

        switch(opcion)
        {
            //Cada caso del menú llama a la función correspondiente, limpia la pantalla antes de ejecutar la función
            // y luego hace una pausa para que el usuario pueda ver los resultados antes de volver al menú.
            case 1:
                    system("cls");
                    Llenar_Vector(vectorPrincipal);
                    system("pause");
                    break;


                case 2:
                    system("cls");
                    Orden_Ascendente(vectorPrincipal);
                    system("pause");
                    break;      

                case 3:
                    system("cls");
                    Orden_Descendente(vectorPrincipal);
                    system("pause");
                    break; 


            case 4:
                    system("cls");
                    Suma_Promedio(vectorPrincipal);
                    system("pause");
                    break;  
                    
            case 5:
                    system("cls");
                    Aumentar(vectorPrincipal);
                    system("pause");
                    break;   



           case 6:
                system("cls");
                Mayor_Menor(vectorPrincipal);
                system("pause");
                break; 

            case 7:
                system("cls");
                Par_Impar(vectorPrincipal);
                system("pause");
                break; 

            case 8:
                system("cls");
                Fusionar(vectorPrincipal);
                system("pause");
                break;   

                    
                    
            case 9:
                    system("cls");
                    Raiz_Cuadrada(vectorPrincipal);
                    system("pause");
                    break;                



            case 10:
                    exit(EXIT_SUCCESS);
            default:
                    cout <<"\n *** Error, opcion digitada es invalida  *** \n";
                    system("pause");
                    opcion = 1;
        }
        
        system("cls");  
        
    } while (opcion < 10);

}


 
 
