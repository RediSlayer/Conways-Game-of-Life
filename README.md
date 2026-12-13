# Conway's Game of Life (C)

Implementación en C puro del **Juego de la Vida de Conway** ejecutándose directamente en la terminal.

![Ejemplo en terminal](./img/example.png)

## Reglas del juego

En cada generación, todas las celdas del tablero se evalúan simultáneamente según sus 8 vecinos adyacentes:

1. **Supervivencia:** Una celda viva (`#`) con **2 o 3** vecinos vivos sigue viva.
2. **Muerte:** Una celda viva con **menos de 2** (soledad) o **más de 3** (superpoblación) vecinos vivos muere (`o`).
3. **Nacimiento:** Una celda muerta (`o`) con **exactamente 3** vecinos vivos nace (`#`).

## Configuración y parámetros

Antes de compilar, puedes ajustar el tamaño del tablero, los patrones iniciales y la compatibilidad con tu sistema operativo (Windows/Linux) modificando las constantes y valores marcados en el código:

![Parámetros configurables](./img/parameters.png)

## Compilación y ejecución

```bash
gcc conway.c -o conway
./conway
