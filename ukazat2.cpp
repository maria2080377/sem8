//#include <iostream>     //Задача 1
//using namespace std;
//
//void swapPointers(int** a, int** b) {
//	int* c = *a;
//	*a = *b;
//	*b = c;
//}
//
//int main() {
//	setlocale(LC_ALL, "RU");
//	int x = 1;
//	int y = 2;
//	int* p1 = &x;
//	int* p2 = &y;
//
//	cout << "Адрес и значение: " << p1 << " " << *p1<<endl;
//	cout << "Адрес и значение: " << p2 << " " << *p2 << endl;
//	swapPointers(&p1, &p2);
//	cout << "Адрес и значение: " << p1 << " " << *p1 << endl;
//	cout << "Адрес и значение: " << p2 << " " << *p2 << endl;
//
//	return 0;
//}



//#include <iostream>    //Задача 2 3 4
//using namespace std;
//
//void free2D(int** arr, int n) {
//    for (int i = 0; i < n; ++i) {
//        delete[] arr[i];
//    }
//    delete[] arr;
//}
//
//
//int** transpose(int** matrix, int n, int m) {
//
//    int** result = new int* [m];
//    for (int i = 0; i < m; ++i) {
//        result[i] = new int[n];
//    }
//
//    for (int i = 0; i < n; ++i) {
//        for (int j = 0; j < m; ++j) {
//            result[i][j]=matrix[j][i];
//        }
//    }
//
//    return result;
//}
//
//int main() {
//	setlocale(LC_ALL, "RU");
//	int n, m;
//	cout << "Строки: ";
//	cin >> n;
//	cout << "Столбцы: ";
//	cin >> m;
//   
//    int** array = new int* [n];  
//    for (int i = 0; i < n; ++i) {
//        array[i] = new int[m];  
//    }
//
//    
//    
//    int value = 0;
//    for (int i = 0; i < n; ++i) {
//        for (int j = 0; j < m; ++j) {
//            array[i][j] = value++; 
//        }
//    }
//    
//    cout << "Двумерный массив:\n";
//    for (int i = 0; i < n; ++i) {
//        for (int j = 0; j < m; ++j) {
//            cout << array[i][j] << " ";
//        }
//        cout << endl;
//    }
//    
//   int** array2= transpose(array, n, m);
//
//   cout << "Двумерный массив:\n";
//   for (int i = 0; i < n; ++i) {
//       for (int j = 0; j < m; ++j) {
//           cout << array2[i][j] << " ";
//       }
//       cout << endl;
//   }
//    
//    free2D(array, n);
//    free2D(array2, n);
//
//	return 0;
//}




//#include <iostream>      //Задача 5 6
//using namespace std;
//
//void free2D(int** arr, int n) {
//    for (int i = 0; i < n; ++i) {
//        delete[] arr[i];
//    }
//    delete[] arr;
//}
//
//
//int suma(int* row, int cols) {
//    int sum = 0;
//    for (int j = 0; j < cols; ++j) {
//        sum += row[j];
//    }
//    return sum;
//}
//
//void sortRowsBySum(int** arr, int rows, int cols) {
//    for (int i = 0; i < rows - 1; ++i) {
//        for (int j = 0; j < rows - i - 1; ++j) {
//            if (suma(arr[j], cols) > suma(arr[j + 1], cols)) {
//                int* temp = arr[j];
//                arr[j] = arr[j + 1];
//                arr[j + 1] = temp;
//            }
//        }
//    }
//}
//
//
//int sumElements(int** arr, int n, int m) {
//    int suma = 0;
//    for (int i = 0; i < n; ++i) {
//        for (int j = 0; j < m; ++j) {
//            suma += *(*(arr + i) + j);
//        }
//    }
//    return suma;
//}
//
//
//int main() {
//    setlocale(LC_ALL, "RU");
//    int n, m;
//    cout << "Строки: ";
//    cin >> n;
//    cout << "Столбцы: ";
//    cin >> m;
//
//    int** array = new int* [n];
//    for (int i = 0; i < n; ++i) {
//        array[i] = new int[m];
//    }
//
//    int value = 0;
//    for (int i = 0; i < n; ++i) {
//        for (int j = 0; j < m; ++j) {
//            array[i][j] = value++;
//        }
//    }
//
//    cout << "Двумерный массив:\n";
//    for (int i = 0; i < n; ++i) {
//        for (int j = 0; j < m; ++j) {
//            cout << array[i][j] << " ";
//        }
//        cout << endl;
//    }
//
//    sortRowsBySum(array, n, m);
//    cout << "Отсортированный массив :" << endl;
//    for (int i = 0; i < n; ++i) {
//        for (int j = 0; j < m; ++j) {
//            cout << array[i][j] << " ";
//        }
//        cout << endl;
//    }
//
//    int count = sumElements(array, n, m);
//    cout << "Сумма элементов массива: " << count << endl;
//
//    free2D(array, n);
//    
//
//    return 0;
//}



//#include <iostream>          //Задача 7
//using namespace std;
//
//
//void sort(char** words, int n) {
//    for (int i = 0; i < n-1; ++i) {
//        for (int j = 0; j < n - 1; ++j) {
//            if (strcmp(words[j], words[j + 1]) > 0) {
//                char* temp = words[j];
//                words[j] = words[j + 1];
//                words[j + 1] = temp;
//            }
//        }
//    }
//}
//
//
//int main() {
//    setlocale(LC_ALL, "RU");
//    
//    char** words = new char* [7];
//    words[0] = const_cast<char*>("lol");
//    words[1] = const_cast<char*>("kek");
//    words[2] = const_cast<char*>("hello");
//    words[3] = const_cast<char*>("oil");
//    words[4] = const_cast<char*>("masha");
//    words[5] = const_cast<char*>("word");
//    words[6] = const_cast<char*>("cat");
//    int n = 7;
//
//    sort(words, n);
//    for (int i = 0; i < 7; ++i) {
//        cout << i + 1 << " слово: " << words[i] << endl;
//    }
//
//    return 0;
//}



//#include <iostream>      //Задача 8
//#include <locale>
//using namespace std;
//
//
//double** allocatePlate(double** arr2, int n, int m) {
//    double** arr = new double* [n];
//    for (int i = 0; i < n; ++i) {
//        arr[i] = new double[m];
//    }
//    arr[0][0] = *(*(arr2 + 1) + 0) + *(*(arr2)+1);
//    arr[0][m - 1] = *(*(arr2 + 1) + m - 1) + *(*(arr2)+m - 2);
//    arr[n - 1][0] = *(*(arr2 + n - 2) + 0) + *(*(arr2 + n - 1) + 1);
//    arr[n - 1][m - 1] = *(*(arr2 + n - 2) + m - 1) + *(*(arr2 + n - 1) + m - 2);
//    for (int i = 1; i < n - 1; ++i) {
//        arr[i][0] = *(*(arr2 + i) + 1) + *(*(arr2 + i + 1)) + *(*(arr2 + i - 1));
//        arr[i][m - 1] = *(*(arr2 + i) + m - 2) + *(*(arr2 + i + 1) + m - 1) + *(*(arr2 + i - 1) + m - 1);
//    }
//    for (int i = 1; i < m - 1; ++i) {
//        arr[0][i] = *(*(arr2)+i + 1) + *(*(arr2)+i - 1) + *(*(arr2 + 1) + i);
//        arr[n - 1][i] = *(*(arr2 + n - 2) + i) + *(*(arr2 + n - 1) + i + 1) + *(*(arr2 + n - 1) + i - 1);
//    }
//    for (int i = 1; i < n - 1; ++i) {
//        for (int j = 1; j < m - 1; ++j) {
//            arr[i][j] = *(*(arr2 + i + 1) + j) + *(*(arr2 + i - 1) + j) + *(*(arr2 + i) + j - 1) + *(*(arr2 + i) + j + 1);
//        }
//    }
//    for (int i = 0; i < n; ++i) {
//        for (int j = 0; j < m; ++j) {
//            arr2[i][j] = arr[i][j];
//        }
//    }
//    return arr2;
//}
//void freePlate(double** plate, int n) {
//    for (int i = 0; i < n; i++) {
//        delete[] plate[i];
//    }
//    delete[]plate;
//}
//void updateTemperature(double** plate, int n, int m) {
//    for (int i = 0; i < n; ++i) {
//        for (int j = 0; j < m; ++j) {
//            cout << plate[i][j] << " ";
//        }
//        cout << endl;
//    }
//}
//
//
//int main() {
//    setlocale(LC_ALL, "RU");
//
//    int n, m, k;
//    cout << "Ввдеите кол-во итераций: "; cin >> k;
//    cout << "Ввдеите длину массива: "; cin >> n;
//    cout << "Ввдеите ширину массива: "; cin >> m;
//    double** arr = new double* [n];
//    for (int i = 0; i < n; ++i) {
//        arr[i] = new double[m];
//    }
//    for (int i = 0; i < n; ++i) {
//        for (int j = 0; j < m; ++j) {
//            arr[i][j] = 20.0;
//        }
//    }
//    for (int i = 0; i < k; ++i) {
//        arr = allocatePlate(arr, n, m);
//    }
//    cout << "Распределение температуры" << endl;
//    updateTemperature(arr, n, m);
//    freePlate(arr, n);
//
//   
//
//    return 0;
//}



//#include <iostream>       //Задача 9
//#include <locale>
//#include <cstdlib>
//#include <ctime>
//#include <cmath>
//using namespace std;
//
//double** create_weights(int n, int m) {
//    double** weights = new double* [n];
//    for (int i = 0; i < n; i++) {
//        weights[i] = new double[m];
//        for (int j = 0; j < m; j++) {
//            weights[i][j] = (rand() / (double)RAND_MAX) * 2.0 - 1.0;
//        }
//    }
//    return weights;
//}
//
//double* create_inputs(int m) {
//    double* inputs = new double[m];
//    cout << "Введите " << m << " входных значений: ";
//    for (int i = 0; i < m; i++) {
//        cin >> inputs[i];
//    }
//    return inputs;
//}
//
//double* forward(double** weights, double* inputs, int n, int m) {
//    double* outputs = new double[n];
//
//    for (int i = 0; i < n; i++) {
//        outputs[i] = 0.0;
//        for (int j = 0; j < m; j++) {
//            outputs[i] += weights[i][j] * inputs[j];
//        }
//    }
//
//    return outputs;
//}
//
//void normalize_weights(double** weights, int n, int m) {
//    for (int i = 0; i < n; i++) {
//        double sum = 0.0;
//        for (int j = 0; j < m; j++) {
//            sum += abs(weights[i][j]);
//        }
//        if (sum > 1.0) {
//            for (int j = 0; j < m; j++) {
//                weights[i][j] /= sum;
//            }
//            cout << "Нейрон " << i << " нормализован (сумма была: " << sum << ")" << endl;
//        }
//    }
//}
//
//void print_weights(double** weights, int n, int m) {
//    cout << "\nМатрица весов " << n << "x" << m << ":" << endl;
//    for (int i = 0; i < n; i++) {
//        cout << "Нейрон " << i << ": ";
//        for (int j = 0; j < m; j++) {
//            cout << weights[i][j] << " ";
//        }
//        cout << endl;
//    }
//}
//
//void print_outputs(double* outputs, int n) {
//    cout << "\nРезультаты вычислений:" << endl;
//    for (int i = 0; i < n; i++) {
//        cout << "Выход нейрона " << i << ": " << outputs[i] << endl;
//    }
//}
//
//void free_memory(double** weights, double* inputs, double* outputs, int n) {
//
//    if (weights != nullptr) {
//        for (int i = 0; i < n; i++) {
//            delete[] weights[i];
//        }
//        delete[] weights;
//    }
//
//    if (inputs != nullptr) {
//        delete[] inputs;
//    }
//    if (outputs != nullptr) {
//        delete[] outputs;
//    }
//}
//
//
//int main() {
//    setlocale(LC_ALL, "RU");
//
//    
//    srand(time(0));
//    setlocale(LC_ALL, "Russian");
//    int n, m;
//
//    cout << "Введите количество нейронов (N): ";
//    cin >> n;
//    cout << "Введите количество входов для каждого нейрона (M): ";
//    cin >> m;
//
//    double** weights = create_weights(n, m);
//
//    cout << "\nИсходная матрица весов:" << endl;
//    print_weights(weights, n, m);
//
//    normalize_weights(weights, n, m);
//
//    cout << "\nМатрица весов после нормализации:" << endl;
//    print_weights(weights, n, m);
//
//    double* inputs = create_inputs(m);
//
//    double* outputs = forward(weights, inputs, n, m);
//
//    print_outputs(outputs, n);
//    cout << "\nПроверка суммы весов после нормализации:" << endl;
//    for (int i = 0; i < n; i++) {
//        double sum = 0.0;
//        for (int j = 0; j < m; j++) {
//            sum += abs(weights[i][j]);
//        }
//        cout << "Сумма абсолютных значений весов нейрона " << i << ": " << sum << endl;
//    }
//    free_memory(weights, inputs, outputs, n);
//
//    cout << "\nПамять успешно освобождена!" << endl;
//
//
//    return 0;
//}



//#include <iostream>          //Задача 10
//#include <locale>
//#include <cstdlib>
//#include <ctime>
//#include <cmath>
//using namespace std;
//
//double* averageLoadPerNode(int** load, int n, int t) {
//    double* arr = new double[n];
//    for (int i = 0; i < n; ++i) {
//        double k = 0;
//        for (int j = 0; j < t; ++j) {
//            k += load[i][j];
//        }
//        arr[i] = k / t;
//    }
//    return arr;
//}
//int findCriticalInterval(int** load, int n, int t) {
//    int maxSum = 0;
//    int criticalInterval = 0;
//
//    for (int j = 0; j < t; j++) {
//        int currentSum = 0;
//        for (int i = 0; i < n; i++) {
//            currentSum += *(*(load + i) + j); 
//        }
//
//        if (currentSum > maxSum) {
//            maxSum = currentSum;
//            criticalInterval = j;
//        }
//    }
//
//    return criticalInterval;
//}
//void freeMemory(int** load, int n) {
//    if (load != nullptr) {
//        for (int i = 0; i < n; i++) {
//            delete[] load[i];
//        }
//        delete[] load;
//    }
//
//}
//void inputLoadMatrix(int** load, int n, int t) {
//    cout << "Введите нагрузку для каждого узла по интервалам:" << endl;
//    for (int i = 0; i < n; i++) {
//        cout << "Узел " << i << ": ";
//        for (int j = 0; j < t; j++) {
//            cin >> load[i][j];
//            if (load[i][j] < 0 || load[i][j] > 100) {
//                cout << "Ошибка: нагрузка должна быть в диапазоне 0-100%" << endl;
//                j--;
//            }
//        }
//    }
//}
//void Show(int** arr, int n, int m) {
//    for (int i = 0; i < n; i++) {
//        cout << "Узел " << i << ": ";
//        for (int j = 0; j < m; j++) {
//            cout << arr[i][j] << " ";
//        }
//        cout << endl;
//    }
//}
//void normalizeLoad(int** load, int n, int t) {
//    int** tempLoad = new int* [n];
//    for (int i = 0; i < n; ++i) {
//        tempLoad[i] = new int[t];
//    }
//    for (int i = 0; i < n; i++) {
//        for (int j = 0; j < t; j++) {
//            tempLoad[i][j] = load[i][j];
//        }
//    }
//
//    for (int j = 0; j < t; j++) {
//        for (int i = 0; i < n; i++) {
//            if (tempLoad[i][j] > 80) {
//                int overload = tempLoad[i][j] - 80;
//                int amountToRedistribute = overload * 0.1; // 10% от перегрузки
//                int nodesToReceive = 0;
//                for (int k = 0; k < n; k++) {
//                    if (k != i && tempLoad[k][j] < 100) {
//                        nodesToReceive++;
//                    }
//                }
//
//                if (nodesToReceive > 0) {
//                    int perNode = amountToRedistribute / nodesToReceive;
//
//                    load[i][j] -= amountToRedistribute;
//                    for (int k = 0; k < n; k++) {
//                        if (k != i && tempLoad[k][j] < 100) {
//                            load[k][j] += perNode;
//                            if (load[k][j] > 100) {
//                                load[k][j] = 100;
//                            }
//                        }
//                    }
//                }
//            }
//        }
//    }
//
//    for (int i = 0; i < n; i++) {
//        delete[] tempLoad[i];
//    }
//    delete[] tempLoad;
//}
//
//
//int main() {
//    setlocale(LC_ALL, "RU");
//
//    int n, m;
//    cout << "Ввдеите кол-во узлов: "; cin >> n;
//    cout << "Ввдеите кол-во интервалов: "; cin >> m;
//    int** arr = new int* [n];
//    for (int i = 0; i < n; ++i) {
//        arr[i] = new int[m];
//    }
//    inputLoadMatrix(arr, n, m);
//    cout << " Начальные значения" << endl;
//    Show(arr, n, m);
//    double* sr = new double[n];
//    sr = averageLoadPerNode(arr, n, m);
//    cout << "\nСредняя нагрузка на каждом узле:" << endl;
//    for (int i = 0; i < n; i++) {
//        cout << "Узел " << i << ": " << sr[i] << "%" << endl;
//    }
//    normalizeLoad(arr, n, m);
//    cout << "После нормализации" << endl;
//    Show(arr, n, m);
//    int criticalInterval = findCriticalInterval(arr, n, m);
//    int totalLoad = 0;
//    for (int i = 0; i < n; i++) {
//        totalLoad += arr[i][criticalInterval];
//    }
//
//    cout << "\nКритический интервал: " << criticalInterval
//        << " (суммарная нагрузка = " << totalLoad << "%)" << endl;
//    freeMemory(arr, n);
//    
//    return 0;
//}