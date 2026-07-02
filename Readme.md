# Tratamiento Paralelo de Datos - Procesamiento en Memoria Compartida con C++

Este proyecto implementa una solución de **procesamiento paralelo de datos** en **C++20**, orientada al tratamiento eficiente de conjuntos de datos en formato CSV mediante un enfoque de **memoria compartida**. El programa principal genera un ejecutable llamado `computeShared`, construido con **CMake**, y utiliza una biblioteca auxiliar llamada `libDomain` para encapsular parte de la lógica del dominio. [page:1]

## 🚀 Características Principales

- **Procesamiento Paralelo**: Ejecución orientada al tratamiento eficiente de datos usando una arquitectura de memoria compartida. [page:1]
- **Proyecto Modular**: Separación entre el ejecutable principal `computeShared` y la biblioteca `libDomain`, lo que facilita mantenimiento y reutilización del código. [page:1]
- **Compilación con CMake**: Soporte para configuraciones **Debug** y **Release** mediante un flujo de compilación sencillo. [page:1]
- **Compatibilidad con C++20**: El proyecto está preparado para compilarse con **GCC 14**, indicado explícitamente en las instrucciones de dependencias. [page:1]
- **Entrada basada en CSV**: El programa trabaja con un archivo de datos externo, pasado como argumento en la ejecución. [page:1]

## ⚙️ Requisitos

Antes de compilar el proyecto, instala las dependencias necesarias:

```bash
sudo apt install build-essential git cmake libglm-dev g++-14 gcc-14
```

Después, configura **GCC 14** como compilador principal para asegurar compatibilidad con el estándar C++20:

```bash
sudo update-alternatives --install /usr/bin/gcc gcc /usr/bin/gcc-14 10
sudo update-alternatives --install /usr/bin/g++ g++ /usr/bin/g++-14 10
```

Estas dependencias y la recomendación de usar GCC 14 aparecen en el README actual del repositorio. [page:1]

## 📂 Preparación de Datos

El proyecto espera un archivo CSV externo como entrada. El README indica que el dataset debe colocarse en una ruta accesible, por ejemplo:

```bash
~/data/aac/dataset.csv
```

También se muestra una ejecución de ejemplo usando un archivo como `300k.csv`, lo que sugiere que el programa está pensado para trabajar con volúmenes de datos relativamente grandes. [page:1]

## 🛠️ Compilación

### Build de desarrollo
Para compilar en modo **Debug**:

```bash
mkdir debug && cd debug
cmake .. -DCMAKE_BUILD_TYPE=Debug
make -j8
```

### Build optimizada
Para compilar en modo **Release**:

```bash
mkdir release && cd release
cmake .. -DCMAKE_BUILD_TYPE=Release
make -j8
```

El repositorio documenta ambos modos de compilación como flujos recomendados para desarrollo y evaluación de rendimiento. [page:1]

## ▶️ Ejecución

Una vez compilado el proyecto, el ejecutable puede lanzarse indicando la ruta al fichero CSV:

```bash
./computeShared/computeShared ~/data/aac/dataset.csv
```

En el README del repositorio también aparece un ejemplo equivalente ejecutado desde una carpeta `release` con un CSV específico. [page:1]

## 📦 Estructura del Proyecto

- `computeShared/`: Módulo principal del ejecutable `computeShared`. [page:1]
- `libDomain/`: Biblioteca auxiliar con la lógica de dominio utilizada por el proyecto. [page:1]
- `release/`: Carpeta destinada a builds optimizadas. [page:1]
- `CMakeLists.txt`: Archivo principal de configuración de compilación con CMake. [page:1]
- `Readme.md`: Documentación base del proyecto. [page:1]

## 🧰 Tecnologías Utilizadas

- **C++20**: Lenguaje principal del proyecto, con soporte recomendado a través de GCC 14. [page:1]
- **CMake**: Sistema de configuración y generación de builds. [page:1]
- **GCC/G++ 14**: Compiladores recomendados para construir el proyecto. [page:1]

## 🧪 Uso previsto

Este proyecto está orientado a prácticas o ejercicios de **computación de altas prestaciones**, **procesamiento paralelo** o asignaturas relacionadas con arquitectura de computadores y algoritmos paralelos. El diseño del ejecutable y la necesidad de evaluar builds `Release` apuntan a un enfoque centrado tanto en la corrección como en el rendimiento. [page:1]

---
*Desarrollado como proyecto de tratamiento paralelo de datos en C++ con CMake y ejecución sobre memoria compartida.* 
