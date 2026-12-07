from math import sqrt, round, floor, ceil, pi
from typing import List, Dict, Tuple
from random import choice, shuffle
import numpy as np
from queue import LifoQueue as Pila
from queue import Queue as Cola

c = Cola()
c.put(1) # encolar
elemento = c.get() # desencolar ()
c.empty() # vacia ?

p = Pila()
p.put(1) # apilar
elemento = p.get() # desapilar
p.empty() # vacia ?

#Teórica 7 - Introducción a la Programación Imperativa

def suma2 (x: int, y: int) -> int:
    res: int = x + y
    return res

def duplicar(x: list):
    x *= 2

def duplicar(x: list) -> list:
    y: list = x.copy()
    y *= 2
    return y

def duplicar(x: list, y: list):
    y.clear()
    y += x
    y *= 2

#Teórica 8 - Programación Imperativa: Arrays y Listas
from array import *
#a: array = array(typecode, [inicializers])

#Práctica 6 - Introducción a Lenguaje Imperativo
#Ejercicio 1
#1
def imprimir_hola_mundo():
    print("¡Hola Mundo")
#2
def imprimir_un_verso():
    print("Wendy?\nYes, Lisa?\nIs the water warm enough?\nYes, Lisa\nShall we begin?\nYes, Lisa")
#3
def raizDe2() -> float:
    return round(2**0.5,4)
#4
def factorial_de_dos() -> int:
    return 2*1*1
#5
def perimetro() -> float:
    return 2 * 1 * pi

#Ejercicio 2
#1
def imprimir_saludo(nombre: str):
    print("Hola ",nombre)
#2
def raiz_cuadrada_de(numero: float) -> float:
    return(numero**0.5)
#3
def fahrenheit_a_celsius(temp_far: int) -> int:
    return((temp_far-32)*5/9)
#4
def imprimir_dos_veces(estribillo: str):
    print(estribillo*2)
#5
def es_multiplo_de (n: int, m: int) -> bool:
    return (n%m==0)
#6
def es_par(numero:int) -> bool:
    return(es_par(numero))
#7
def cantidad_de_pizzas(comensales: int, min_cant_de_porciones: int) -> int:
    return(ceil((comensales*min_cant_de_porciones)/8))

#Ejercicio 3
#1
def alguno_es_0(numero1: float, numero2: float) -> bool:
    return (numero1==0 or numero2==0) 
#2
def ambos_son_0(numero1: float, numero2: float) -> bool:
    return (numero1==0 and numero2==0)
#3
def es_nombre_largo(nombre: str) -> bool:
    return ((2<len(nombre)) and (9>len(nombre)))
#4
def es_bisiesto(año: int) -> bool:
    return ((año%400==0) or ((año%4==0) and (año%100!=0)))

#Ejercicio 4
#1
def peso_pino(altura: int) -> int:
    if altura>3:
        return (altura-3)*200
    else:
        return altura*300
#2
def es_peso_util(peso: int) -> bool:
    return((399<peso) and (1001>peso))
#4
def sirve_pino(altura: int) -> bool:
    return(es_peso_util(peso_pino(altura)))
#3
def sirve_pino(altura: int) -> bool:
    if altura>3:
        peso = (altura-3)*200
    else:
        peso = altura*300
    return((399<peso) and (1001>peso))

#Ejercicio 5
#1
def devolver_el_doble_si_es_par(numero: int) -> int:
    if numero%2:
        return 2*numero
    else:
        return numero
#2
def devolver_valor_si_es_par_sino_el_que_sigue(numero: int) -> int:
    if numero%2:
        return numero
    else:
        return numero+1
#3
def devolver_el_doble_si_es_multiplo3_el_triple_si_es_multiplo9(numero: int) -> int:
    if numero%9:
        return numero*3
    elif numero%3:
        return numero*2
    else:
        return numero
#4
def lindo_nombre(nombre: str) -> str:
    if len(nombre)>4:
        return("Tu nombre tiene muchas letras")
    else:
        return("Tu nombre tiene menos de 5 caracteres")
#5
def elRango(numero: int) -> str:
    if numero<5:
        return("Menor a 5")
    elif ((numero>10) and (numero<20)):
        return("Entre 10 y 20")
    elif (numero>20):
        return("Mayor a 20")
#6
def argentina(edad: int, sexo: chr) -> str:
    if sexo=="F":
        if 18<edad<60:
            return("Te toca trabajar")
    if sexo=="M":
        if 18<edad<65:
            return("Te toca trabajar")
    else:
        return("Andá de vacaciones")
#Ejercicio 7
#1
def ten():
    for i in range(1,10,1):
        print(i)
#2
def forty():
    for i in range(10,40,2):
        print(i)
#3
def eco():
    for i in range(1,10,1):
        print("eco")
#4
def regresion():
    for i in range(10,1,-1):
        print(i)
    print("Despuegue")
#5
def viaje(partida: int, llegada: int):
    for i in range((partida-1), llegada, -1):
        print("Viajó un año al pasado, estamos en el año: <año>", partida)
#6
def viaje_aristotelico(partida: int):
    for i in range(partida-20,-384,-20):
        print("Viajo veinte años al pasado, estamos en el año:" (i))

#Ejercicio 6
#1
def ten():
    i=1
    while i<11:
        print(i)
        i+=1
#2
def forty():
    i=10
    while i<41:
        print(i)
        i+=2
#3
def eco():
    i=1
    while i<11:
        print("eco")
        i+=1
#4
def regresion():
    i=10
    while i>0:
        print(i)
        i-=1
    print("Despuegue")
#5
def viaje(partida: int, llegada: int):
    while (partida<llegada):
        partida-=1
        print("Viajó un año al pasado, estamos en el año: <año>", partida)
#6
def viaje_aristotelico(partida: int):
    while (partida-20)>(-384):
        partida-=20
        print("Viajo veinte años al pasado, estamos en el año:" (partida))

#Teórica 9 - +TADs & Testing Estructural o Caja Blanca

# archivo = open(”PATH AL ARCHIVO”, MODO, ENCODING)
# MODO = w, r, t
# ENCODING = ASCII, UTF-8

# Abrir un archivo en modo lectura
archivo = open("archivo.txt", "r")
# Leer el contenido del archivo
contenido = archivo.read()
print(contenido)
# Cerrar el archivo
archivo.close()

##Práctica 7 - Funciones sobre listas (tipos complejos)
#Primera Parte
#Ejercicio 1
#1
def pertenece(s: List[T], e: T) -> bool:
    for i in s:
        if i==e:
            return True
    return False
#2
def divide_a_todos(s: list[int], e: int) -> bool:
    for i in s:
        if ((i%e)!=0):
            return False
    return True
#3
def suma_total(s: list[int]) -> int:
    x = 0
    for i in s:
        x+=i
    return x
#4
def ordenados(s: list[int]) -> bool:
    for i in range(0,len(s)-1,1):
        if s[i]>s[i+1]:
            return False
    return True
#5 
def vegeta(s: list[str]) -> bool:
    for i in s:
        if len(i)>7:
            return True
    return False
#6
def palindromo(s: str) -> bool:
    for i in(0,round(len(s)/2),1):
        if s[i]!=s[len(s)-1-i]:
            return False
    return True
#7
def contraseña(s: str) -> str:
    if len(s)<5:
        return "ROJA"
    if len(s)>8 and minus(s) and mayus(s) and num(s):
        return "VERDE"
    return "AMARILLA"

def minus(s: str) -> bool:
    for i in s:
        if not ("'"<s and s>"{"):
            return False
    return True

def mayus(s: str) -> bool:
    for i in s:
        if not ("@"<s and s>"["):
            return False
    return True

def num(s: str) -> bool:
    for i in s:
        if not ("/"<s and s>":"):
            return False
    return True
#8
def homebanking(o: list[(chr,int)]) -> int:
    saldo = 0
    for i in o:
        if i[0]=="I":
            saldo+=i[1]
        if i[0]=="R":
            saldo-=i[1]
    return saldo
#9
def vocales_distintas(s: str) -> bool:
    return pertenece(s, "a")+pertenece(s, "e")+pertenece(s, "i")+pertenece(s, "o")+pertenece(s, "u")>2

#Segunda Parte
#Ejercicio 2
#1
def pares_nulos(s: list[int]):
    for i in range(0,len(s),2):
        s[i]=0
    return s
#2
def pares_nulos(s: list[int]) -> list[int]:
    e=s.copy()
    for i in range(0,len(s),2):
        e[i]=0
    return e
#3
def es_vocal(c: chr) -> bool:
    return c=="a" or c=="e" or c=="i" or c=="o" or c=="u"

def no_vocales(s: str) -> str:
    c = []
    for i in s:
        if not(es_vocal(i)):
            c.append(i)
    return c
#4
def reemplaza_vocales(s: list[chr]) -> list[chr]:
    c = []
    for i in s:
        if (es_vocal(i)):
            c.append(" ")
        else:
            c.append(i)
    return c
#5
def da_vuelta_str(s: list[chr]) -> list[chr]:
    c = s.copy()
    for i in range(0,len(s),1):
        c[i] = s[len(s)-1-i]
    return c
#6
def eliminar_repetidos (s: list[chr]) -> list[chr]:
    c = []
    for i in s:
        if not(pertenece(i, c)):
            c.append(i)
    return c
#7
def promedio(s: list[int]) -> int:
    suma_total(s)/len(s)

def aprobado(s: list[int]) -> int:
    for i in s:
        if i<4:
            return 3
    if promedio(s)<4:
        return 3
    elif promedio(s)<7:
        return 2.
    else:
        return 1
#Ejercicio 4
#1
def cargar_estudiantes():
    estudiantes = []
    
    nombre = input("Ingrese el nombre del estudiante (o 'listo' para terminar): ")
    
    while nombre.lower() != "listo":
        estudiantes.append(nombre)
        nombre = input("Ingrese el nombre del estudiante (o 'listo' para terminar): ")
    
    return estudiantes
#2
def SUBE():
    historial = []
    monto = 0

    nombre = input("Marque \n'C' para cargar \n'D' para descontar \n'X' para finalizar\n ")
    
    while nombre.lower() != "x":
        if nombre.lower() == "c":
          transaccion = input("Ingrese la cantidad a cargar\n ")
          monto+=int(transaccion)
          historial.append((nombre, transaccion))
        elif nombre.lower() == "d":
          transaccion = input("Ingrese la cantidad a descontar\n ")
          monto-=int(transaccion)
          historial.append((nombre, transaccion))

        nombre = input("\nMarque \n'C' para cargar \n'D' para descontar \n'X' para finalizar\n ")
      
    return historial, monto
#3
def sumar_jugada(c: int) -> int:
  if c<10:
    return c
  if c>10:
    return 0.5

def sieteymedio():
  historial = []
  monto = 0
  carta = choice([0,1,2,3,4,5,6,7,10,11,12])
  monto += sumar_jugada(carta)
  historial.append(carta)
  jugada = input("7 y medio\n_________\nUsted ha sacado una carta ¿Desea sacar otra? [Y/N]")
  while jugada.lower() != "n" and monto<7.5:
    carta = choice([0,1,2,3,4,5,6,7,10,11,12])
    monto += sumar_jugada(carta)
    historial.append(carta)
    jugada = input("Usted ha sacado una carta ¿Desea sacar otra? [Y/N]")
  if monto==7.5:
    print("Victoria")
  else:
    print("Derrota")
  return ("Cartas sacadas: ",historial)
#Ejercicio 5
#1
def pertenece_a_cada_uno_version_1(s: list[list[int]], e: int) -> list[bool]:
    res = []
    for i in s:
        res.append(pertenece(i, e))
    return res
#2
def pertenece_a_cada_uno_version_2(s: list[list[int]], e: int) -> list[bool]:
    res = []
    for i in s:
        res.append(pertenece(i, e))
    return res
#3
def es_matriz(s: list[list[int]]) -> bool:
    for i in s:
        if not(len(i)==len(s[0])):
            return False
    return ((len(s)>0) and ((len(s[0])>0)))
#4
def filas_ordenadas(m: list[list[int]]) -> list[bool]:
    for i in m:
        if not(ordenados(i)):
            return False
    return True
#5
def producto_matriz(m: list[list[int]]) -> list[list[int]]:
  res = m.copy()
  for i in range(0,len(m),1):
    for j in range(0,len(m),1):
      suma = 0
      for k in range(0,len(m),1):
        suma += (m[i][k] * m[k][j])
      res[i][j] = suma
    return res
  
def potencia_matriz(d: int, p: int) -> list[list[int]]:
  matriz = np.random.random((d, d))
  for i in range(0,p,1):
    matriz = producto_matriz(matriz)
  return matriz

#Teórica 10
class Persona:
    def __init__(self, nombre: str, edad:int):
        self.nombre = nombre
        self.edad = edad

    def presentarse(self):
        print(f"Hola, mi nombre es {self.nombre} y mi edad es {self.edad}")

# Crear una instancia de la clase Persona
persona1 = Persona("Juan", 30)

print(persona1.nombre) # Imprime "Juan"
print(persona1.edad) # Imprime 30
persona1.edad = 20 # Asigna 20 al atributo edad

persona1.presentarse()
# Imprime "Hola, mi nombre es Juan y mi edad es 20"

class Persona:
    def __init__(self, nombre: str, edad: int):
        self.nombre = nombre
        self.edad = edad

    def dameNombre(self):
        return self.nombre

    def dameEdad(self):
        return self.edad

    def definirNombre(self, nombre: str):
        self.nombre = nombre

    def definirEdad(self, edad: int):
        self.edad = edad

    def presentarse(self):
        print(f"Hola, mi nombre es {self.nombre} y mi edad es {self.edad}")

persona1 = Persona("Pablo", 30)
persona1.presentarse()

print(persona1.nombre) # Esto da error, no se puede acceder directamente

print(persona1.dameNombre())
persona1.definirNombre("Pepe")
print(persona1.dameNombre())

class Animal:
    def __init__(self, nombre: str, edad: int):
        self.nombre = nombre
        self.edad = edad

    def emitir_sonido(self):
        pass

class Perro(Animal):
    def emitir_sonido(self):
        return "Guau!"

class Gato(Animal):
    def emitir_sonido(self):
        return "Miau!"

class Pato(Animal):
    def emitir_sonido(self):
        return "Cuac!"

# Crear instancias de diferentes animales
miPerro = Perro("Dylan", 10)
miGato = Gato("Azrael", 15)
miPato = Pato("Daffy", 2)

# Acceder a los atributos y metodos de las subclases
print(f"{miPerro.nombre} tiene {miPerro.edad} y hace {miPerro.emitir_sonido()}")
print(f"{miGato.nombre} tiene {miGato.edad} y hace {miGato.emitir_sonido()}")

# Funcion que utiliza polimorfismo
def hacer_emitir_sonido(animal) :
    return animal.emitir_sonido()

# Llamar a la funcion polimorfica con diferentes instancias
print (hacer_emitir_sonido(miPerro)) # Imprime ”Guau!”
print (hacer_emitir_sonido(miGato)) # Imprime ”Miau!”

#Guía 8
#Archivos
#Ejercicio 1
#1
def contar_lineas(nombre_archivo: str) -> int:
    contador = 0
    with open(nombre_archivo, "r", encoding="utf-8") as archivo:
        for _ in archivo:
            contador += 1
    return contador

#2
def existe_palabra(palabra: str, nombre_archivo: str) -> bool:
    with open(nombre_archivo, "r", encoding="utf-8") as archivo:
        for linea in archivo:
            if palabra in linea:
                return True
    return False

#3
def cantidad_apariciones(palabra: str, nombre_archivo: str) -> int:
    res = 0
    with open(nombre_archivo, "r", encoding="utf-8") as archivo:
        for linea in archivo:
            if palabra in linea:
                res+=1
    return res

#Ejercicio 2
def clonar_sin_comentarios(nombre_archivo: str) -> None:
    nombre_salida = "sin_comentarios.txt"
    
    with open(nombre_archivo, "r", encoding="utf-8") as entrada, \
         open(nombre_salida, "w", encoding="utf-8") as salida:
        
        for linea in entrada:
            linea_sin_espacios = linea.lstrip()
            
            # Si la línea NO es comentario, la copiamos
            if not linea_sin_espacios.startswith("#"):
                salida.write(linea)

#Ejercicio 3
def invertir_lineas(nombre_archivo: str) -> None:
    lineas = []
    with open(nombre_archivo, "r", encoding="utf-8") as archivo:
        for linea in archivo:
            lineas.append(linea.rstrip("\n"))
    
    lineas_invertidas = []

    for i in range(0,len(lineas),1):
        lineas_invertidas.append(lineas[len(lineas)-1-i])
    
    with open("reverso.txt", "w", encoding="utf-8") as salida:
        for linea in lineas_invertidas:
            salida.write(linea+"\n")   
    print(lineas_invertidas)

#Ejercicio 4
def agregar_frase_al_final(nombre_archivo: str, frase: str) -> None:
    with open(nombre_archivo, "a", encoding="utf-8") as archivo:
        archivo.write(frase + "\n")

#Ejercicio 5
def agregar_frase_al_principio(nombre_archivo: str, frase: str) -> None:
    with open(nombre_archivo, "r", encoding="utf-8") as archivo:
        contenido = archivo.read()
    
    with open(nombre_archivo, "w", encoding="utf-8") as archivo:
        archivo.write(frase + "\n" + contenido)

#Ejercicio 6
def listar_palabras_de_archivo(nombre_archivo: str) -> list:
    palabras = []
    actual = ""

    with open(nombre_archivo, "rb") as archivo:
        contenido = archivo.read()

    for byte in contenido:
        char = chr(byte)

        # Caracteres permitidos
        if char.isalnum() or char == " " or char == "_":
            actual += char
        else:
            if len(actual) >= 5:
                palabras.append(actual)
            actual = ""

    # Por si el archivo termina en palabra válida
    if len(actual) >= 5:
        palabras.append(actual)

    return palabras

#Ejercicio 8
def promedio_estudiante(nombre_archivo: str, lu: str) -> float:
    suma = 0
    cantidad = 0

    with open(nombre_archivo, "r", encoding="utf-8") as archivo:
        for linea in archivo:
            partes = linea.strip().split(",")

            if len(partes) != 4:
                continue  # por si hay líneas mal formadas

            lu_archivo = partes[0].strip()
            nota = float(partes[3].strip())

            if lu_archivo == lu:
                suma += nota
                cantidad += 1

    if cantidad == 0:
        return 0  # o podrías lanzar error

    return suma / cantidad

def calcular_promedio_por_estudiante(nombre_archivo_notas: str, nombre_archivo_promedios: str) -> None:
    estudiantes = set()

    # Obtener todos los LU únicos
    with open(nombre_archivo_notas, "r", encoding="utf-8") as archivo:
        for linea in archivo:
            partes = linea.strip().split(",")
            if len(partes) == 4:
                estudiantes.add(partes[0].strip())

    # Escribir promedios
    with open(nombre_archivo_promedios, "w", encoding="utf-8") as salida:
        for lu in estudiantes:
            promedio = promedio_estudiante(nombre_archivo_notas, lu)
            salida.write(f"{lu},{promedio}\n")

#Pilas
def apilar(p: Pila, l: List[T]) -> Pila:
    for i in range(0,len(l),1):
        p.put(l[len(l)-1-i])
    return p

def desapilar(p: Pila) -> List[T]:
    l = []
    while not(p.empty()):
        l.append(p.get)
    return l

def maximo(l: List[int]) -> int:
    maximo = l[0]
    for i in l:
        if maximo>i:
            maximo = i
    return maximo

#Ejercicio 8
def generar_nros_al_azar(cantidad: int, desde: int, hasta: int) -> Pila[int]:
    p = Pila()
    for i in range(0,cantidad,1):
        p.put(choice(range(desde,hasta)))
    return p

#Ejercicio 9
def cantidad_elementos(p: Pila) -> int:
    l = desapilar(p)
    p = apilar(l)
    return(len(l))

#Ejercicio 10
def buscar_el_maximo(p : Pila[int]) -> int:
    l = desapilar(p)
    p = apilar(l)
    return(maximo (l))

#Ejercicio 11
def esta_bien_balanceada(s: str) -> bool:
    p = Pila()

    for c in s:
        if c == '(':
            p.put(c)
        elif c == ')':
            if p.empty():
                return False
            p.get()
    return p.empty()

#Ejercicio 12
def evaluar_expresion(s: str) -> float:
    p = Pila()
    for i in s:
        if ("/"<i<":"):
            p.put(float(i))
        elif(i!=" "):
            b = p.get()
            a = p.get()
            p.put(operación(i, a, b))
    return p.get()

def operación(c: chr, a: float, b: float) -> float:
    if (c=="+"):
        return a+b
    if (c=="-"):
        return a-b
    if (c=="*"):
        return a*b
    if (c=="/"):
        return a/b
    
#Colas
def encolar(c: Cola, l: List[T]) -> Cola:
    for i in l:
        c.put(i)
    return c

def desencolar(c: Cola) -> List[T]:
    l = []
    while not(c.empty()):
        l.append(c.get)
    return l

#Ejercicio 13
def generar_nros_al_azar(cantidad: int, desde: int, hasta: int) -> Cola[int]:
    c = Cola()
    for i in range(0,cantidad,1):
        c.put(choice(range(desde,hasta)))
    return c

#Ejercicio 14
def cantidad_elementos(c: Cola) -> int:
    l = desencolar(c)
    c = encolar(l)
    return(len(l))

#Ejercicio 15
def buscar_el_maximo(c : Cola[int]) -> int:
    l = desencolar(c)
    c = encolar(l)
    return(maximo (l))

#Ejercicio 16
def armar_secuencia_de_bingo() -> Cola[int]:
    numeros = list(range(100))  
    shuffle(numeros)      
    c = Cola()
    for n in numeros:
        c.put(n)

    return c

def jugar_carton_de_bingo(carton: list[int], bolillero: Cola[int]) -> int:
    i = 0
    while (len(carton)>0):
        bolilla = bolillero.get()
        if pertenece(carton, bolilla):
            carton.remove(bolilla)
        i+=1
    return i    

#Ejercicio 17
def n_pacientes_urgentes(c: Cola[(int, str, str)]) -> int:
    l = desencolar(c)
    c = encolar(l)
    res = 0

    for i in l:
        if i[0]<4:
            res += 1
    return res

#Ejercicio 18
def atencion_a_clientes(c: Cola[(str, int, bool, bool)]) -> Cola[(str, int, bool, bool)]:
    pp = Cola()
    pd = Cola()
    pf = Cola()
    nn = Cola()
    res = Cola()

    while not(c.empty()):
        p = c.get()
        if p[3] and p[4]:
            pp.put(p)
        elif p[3] and not(p[4]):
            pd.put(p)
        elif p[4] and not(p[3]):
            pf.put(p)
        else:
            nn.put(p)
    
    while not(pp.empty()):
        res = pp.get()
    while not(pd.empty()):
        res = pd.get()
    while not(pf.empty()):
        res = pf.get()
    while not(nn.empty()):
        res = nn.get()
    return res

#Diccionarios
#Ejercicio 19
def agrupar_por_longitud(nombre_archivo: str) -> dict:
    resultado = {}

    with open(nombre_archivo, "r", encoding="utf-8") as archivo:
        for linea in archivo:
            palabras = linea.split() 

            for palabra in palabras:
                longitud = len(palabra)

                if longitud in resultado:
                    resultado[longitud] += 1
                else:
                    resultado[longitud] = 1

    return resultado

#Ejercicio 20
def calcular_promedio_por_estudiante(nombre_archivo_notas: str) -> dict[str, float]:
    suma = {}
    cantidad = {}

    with open(nombre_archivo_notas, "r", encoding="utf-8") as archivo:
        for linea in archivo:
            partes = linea.strip().split(",")

            if len(partes) != 4:
                continue

            lu = partes[0].strip()
            nota = float(partes[3].strip())

            if lu in suma:
                suma[lu] += nota
                cantidad[lu] += 1
            else:
                suma[lu] = nota
                cantidad[lu] = 1

    promedios = {}

    for lu in suma:
        promedios[lu] = suma[lu] / cantidad[lu]

    return promedios

#Ejercicio 21
def la_palabra_mas_frecuente(nombre_archivo: str) -> str:
    frecuencias = {}

    with open(nombre_archivo, "r", encoding="utf-8") as archivo:
        for linea in archivo:
            palabras = linea.split()

            for palabra in palabras:
                if palabra in frecuencias:
                    frecuencias[palabra] += 1
                else:
                    frecuencias[palabra] = 1

    # buscar la más frecuente
    max_palabra = ""
    max_cantidad = 0

    for palabra in frecuencias:
        if frecuencias[palabra] > max_cantidad:
            max_cantidad = frecuencias[palabra]
            max_palabra = palabra

    return max_palabra

#Ejercicio 22
#1
p = Pila()
p.put("google.com")
p.put("youtube.com")
q = Pila()
q.put("wikipedia.org")

historiales = {
    "juan": p,
    "ana": q
}
#2
def visitar_sitio(historiales: dict[str, Pila[str]], usuario: str, sitio: str):
    return historiales[usuario].put(sitio)
#3
def navegar_atras(historiales: dict[str, Pila[str]], usuario: str):
    actual = historiales[usuario].get()
    anterior = historiales[usuario].get()
    historiales[usuario].put(actual)
    historiales[usuario].put(anterior)
    return historiales

#Ejercicio 23
#1
def agregar_producto(inventario: dict[str, dict[str, (int, float)]], nombre: str, precio: float, cantidad: int):
    diccionario = {}
    diccionario[nombre] = (cantidad, precio)
    inventario[nombre] =  diccionario
    return inventario
#2
def actualizar_stock(inventario: dict[str, dict[str, (int, float)]], nombre: str, cantidad: int):
    ((inventario[nombre])[nombre]) = (cantidad, ((inventario[nombre])[nombre])[1])
    return inventario
#3
def actualizar_precios(inventario: dict[str, dict[str, (int, float)]], nombre: str, precio: float):
    ((inventario[nombre])[nombre]) = (((inventario[nombre])[nombre])[1], precio)
    return inventario
#4
def calcular_valor_inventario(inventario: dict[str, dict[str, (int, float)]]) -> float:
    res = 0
    for objeto in inventario:
        res += (((inventario[objeto])[objeto])[0])*(((inventario[objeto])[objeto])[1])
    return res
