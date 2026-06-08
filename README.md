# Batalla Naval

Juego de Batalla Naval (Battleship) multijugador hecho en C++ para consola. Proyecto final de *Introducción a la Programación*.

## Autores

- **Juan David Rodriguez Franco** — Ingeniería Mecatrónica
- **Daniel Andres Rosero Alonso** — Ingeniería Civil

**Universidad:** Pontificia Universidad Javeriana

---

## Descripción

Dos jugadores colocan sus flotas en un tablero de 10×10 y se turnan para disparar hasta hundir todos los barcos del oponente. El programa corre completamente en terminal usando caracteres ASCII.

### Flota por jugador

| Barco        | Tamaño | Símbolo |
|-------------|--------|---------|
| Destructor   | 2      | `D`     |
| Submarino    | 3      | `S`     |
| Crucero      | 3      | `C`     |
| Fragata      | 4      | `F`     |
| Portaaviones | 5      | `P`     |

---

## Controles

### Posicionamiento de barcos y disparo

| Tecla | Acción                              |
|-------|-------------------------------------|
| `W`   | Mover arriba                        |
| `S`   | Mover abajo                         |
| `A`   | Mover izquierda                     |
| `D`   | Mover derecha                       |
| `R`   | Rotar barco (solo en colocación)    |
| `X`   | Fijar barco / Disparar              |

---

## Menú principal

1. **Seleccionar jugadores** — Ingresa nombres de los dos jugadores. Si ya existen en el registro se muestra su historial; si no, se crean automáticamente.
2. **Iniciar Juego** — Comienza la partida (requiere seleccionar jugadores primero).
3. **Mostrar registro de resultados** — Historial de victorias y derrotas de todos los jugadores registrados.
4. **Instrucciones** — Resumen de controles.
5. **Acerca del juego** — Créditos del proyecto.
6. **Salir** — Guarda los datos y cierra el programa.

---

## Compilación y ejecución

### Requisitos

- Compilador de C++ (MinGW / g++, MSVC, etc.)
- Sistema operativo Windows (usa `<conio.h>`)

### Compilar

```bash
g++ "Juego definitivo.cpp" -o "Juego definitivo.exe"
```

### Ejecutar

```bash
"Juego definitivo.exe"
```

---

## Persistencia

El historial de jugadores se guarda en `jugadores.txt` en el mismo directorio del ejecutable. Cada jugador almacena su nombre, partidas ganadas y partidas perdidas.

---

## Estructura del código

- `mapa`, `mapa2` — tableros de barcos (J1 y J2)
- `mapa1a`, `mapa2a` — tableros de ataques (visibles durante el combate)
- `mover_des` / `mover_des2` … `mover_porta` / `mover_porta2` — colocación de cada barco
- `mover` / `mover2` — desplazamiento del cursor durante la fase de disparo
- `fijar` / `fijar2` — lógica de impacto (agua `0`, impacto `x`)
- `gameplay` / `juegofull` — bucle principal de la partida
- `buscarJugador`, `cargarJugadores`, `guardarJugadores`, `reg_ganador` — persistencia
