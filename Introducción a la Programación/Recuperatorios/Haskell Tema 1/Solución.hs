module Solución where

type Fila = [Int]
type Tablero = [Fila]
type Posicion = (Int, Int) --(Fila, Columna)
type Camino = [Posicion]

--Ejercicio 1--
maximo :: Tablero -> Int
maximo [x] = auxmaximo x
maximo (x:xs) = if auxmaximo x>auxmaximo (head xs)
    then maximo (x:tail xs)
    else maximo xs

auxmaximo :: Fila -> Int
auxmaximo [x] = x
auxmaximo (x:xs) = if x>head xs
    then auxmaximo (x:tail xs)
    else auxmaximo xs

--Ejercicio 2--
masRepetido :: Tablero -> Int
masRepetido t = auxmasRepetido t [(minimo(t))..(maximo(t))]

minimo :: Tablero -> Int
minimo [x] = auxminimo x
minimo (x:xs) = if auxminimo x<auxminimo (head xs)
    then minimo (x:tail xs)
    else minimo xs

auxminimo :: Fila -> Int
auxminimo [x] = x
auxminimo (x:xs) = if x<head xs
    then auxminimo (x:tail xs)
    else auxminimo xs

auxmasRepetido :: Tablero -> [Int] -> Int
auxmasRepetido t [x] = x
auxmasRepetido t (x:xs) = if (apariciones t x)>(apariciones t (head(xs)))
    then auxmasRepetido t (x:tail(xs))
    else auxmasRepetido t xs

apariciones :: Tablero -> Int -> Int
apariciones [x] n = auxapariciones x n
apariciones (x:xs) n = auxapariciones x n + apariciones xs n

auxapariciones :: [Int] -> Int -> Int
auxapariciones [] _ = 0
auxapariciones [x] n = if x==n
    then 1
    else 0
auxapariciones (x:xs) n = if x==n
    then 1 + auxapariciones xs n
    else auxapariciones xs n

--Ejercicio 3--
valoresDeCamino :: Tablero -> Camino -> [Int]
valoresDeCamino _ [] = []
valoresDeCamino t c = auxvaloresDeCamino t c (1,1) []

auxvaloresDeCamino :: Tablero -> Camino -> Posicion -> [Int] -> [Int]
auxvaloresDeCamino (t:ts) [(y,x)] (f,c) res = if y==f
    then res++[busqueda (t) x 1]
    else auxvaloresDeCamino ts [(y,x)] (f+1,c) res
auxvaloresDeCamino (t:ts) (x:xs) (f,c) res = if f==(fst(x))
    then auxvaloresDeCamino (t:ts) xs (f,snd(x)) (res++[busqueda t (snd x) 1] )
    else auxvaloresDeCamino ts (x:xs) (f+1,c) res   

busqueda :: Fila -> Int -> Int -> Int
busqueda (f:fs) x p = if x==p
    then f
    else busqueda fs x (p+1)

--Ejercicio 4--
fib :: Int -> Int
fib 0 = 0
fib 1 = 1
fib (n) = fib (n-1) + fib (n-2)

esCaminoFibo :: [Int] -> Int -> Bool
esCaminoFibo [] _ = True
esCaminoFibo [x] i = (fib i)==x
esCaminoFibo x i = (fib i)==(head(x)) || esCaminoFibo (tail(x)) (i+1) 