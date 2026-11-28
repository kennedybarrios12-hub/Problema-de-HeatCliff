# Sistema de Gestión Heathcliff

Proyecto final de Programación en C++ (Sistema de gestión empresarial básico en consola).

## Descripción del Proyecto
Sistema de gestión inspirado en un ERP, desarrollado para administrar el patrimonio de Heathcliff. El programa funciona completamente en consola (CLI) y permite gestionar productos, inventario, compras a proveedores, ventas a clientes, movimientos de caja y reportes estadísticos. Toda la información se mantiene en memoria durante la ejecución, sin persistencia en disco, tal como exige el documento de especificación.

## Funcionalidades Implementadas
* **Menú interactivo** con navegación por módulos y validación de entradas (evita que el programa falle si se ingresan letras).
* **Productos e Inventario:** CRUD completo (registrar, listar, buscar, modificar, eliminar), filtros por categoría, y validación de IDs duplicados.
* **Compras y Proveedores:** Registro de proveedores y compras que actualizan automáticamente el stock.
* **Ventas y Clientes:** Registro de clientes, validación de stock antes de vender, actualización de inventario y anulación de ventas (devolviendo stock y caja).
* **Finanzas:** Registro de ingresos y gastos generales, y cálculo de balance.
* **Reportes:** Alertas de bajo inventario, precio promedio de productos y promedio de ventas.
* **Historial:** Registro de entradas y salidas del inventario con motivo.

## Requisitos e Instrucciones de Compilación
Para compilar y ejecutar el programa desde la terminal, ubíquese en la carpeta raíz del proyecto (donde está la carpeta `src`) y ejecute:

g++ src/*.cpp -o sistema_heathcliff
./sistema_heathcliff

*(En Windows, el ejecutable se generará como `sistema_heathcliff.exe`)*

## Estructura de Carpetas
* `src/`: Contiene todo el código fuente (.cpp y .h).
  * `modelos.h`: Definición de las estructuras de datos (structs).
  * `validaciones.h`: Funciones para validar entradas numéricas.
  * `productos.cpp / .h`, `ventas.cpp / .h`, `compras.cpp / .h`, `finanzas.cpp / .h`, `reportes.cpp / .h`: Lógica de los módulos.
  * `main.cpp`: Punto de entrada único del programa.

## Limitaciones Conocidas
* **Sin persistencia:** Los datos viven en memoria RAM (vectores) y se pierden al cerrar el programa, por restricción explícita del proyecto.
* **Sin POO:** Se utilizan `struct` y funciones, no clases ni herencia.

## Declaración de Uso de IA
Se utilizaron herramientas de Inteligencia Artificial (DeepSeek y ChatGPT) como apoyo para la estructuración modular del código, la revisión de sintaxis y la optimización de las validaciones. Todo el código fue revisado, comprendido y adaptado por el equipo.

## Integrantes y Responsabilidades (Equipo de 2)
* **[Kennedy Barrios Rojas]** - Lógica de Productos, Inventario, Validaciones y Documentación (README).
* **[Alejandro Porben Novales]** - Lógica de Ventas, Compras, Finanzas, Reportes y estructura del Main.
