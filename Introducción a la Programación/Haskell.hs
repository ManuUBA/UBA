--Guía 3 - Introduccón a Haskell--
{- HLINT ignore "Redundant bracket" -}

doubleMe x = x +x
--Ejercicio 1--
--a--
f :: Integer -> Integer
f 1 = 8
f 4 = 131
f 16 = 16
--b--
g :: Integer -> Integer
g 131 = 1
g 16 = 4
g 8 = 16
--c--
h :: Integer -> Integer
h x = f (g x)

k :: Integer -> Integer
k x = g (f x)

--Ejercicio 2--
--a--   
absoluto :: Float -> Float
absoluto x = if x < 0
                then -x
                else x

modulo :: Integer -> Integer
modulo x = if x < 0
                then -x
                else x

--b--
maximoabsoluto :: Float -> Float -> Float
maximoabsoluto x y = if absoluto x>absoluto y
                        then x
                        else y
--c--
maximo3 :: Integer -> Integer -> Integer -> Integer
maximo3 x y z
  | x>=y && x>=z = x
  | y>=x && y>=z = y
  | otherwise = z
--d--
algunoParece0 :: Integer -> Integer -> Bool
algunoParece0 0 y = True
algunoParece0 x 0 = True
algunoParece0 x y = False

algunoEs0 :: Integer -> Integer -> Bool
algunoEs0 x y = x+y==x || x+y==y
--e--
ambosParecen0 :: Integer -> Integer -> Bool
ambosParecen0 0 0 = True
ambosParecen0 x y = False

algunosSon0 :: Integer -> Integer -> Bool
algunosSon0 x y = x+y==0
--f--
mismoIntervalo :: Integer -> Integer -> Bool
mismoIntervalo x y = x<=3&&y<=3||x>3&&x<=7&&y>3&&y<=7||x>7&&y>7
--g--
sumaDistintos :: Integer -> Integer -> Integer -> Integer
sumaDistintos x y z
  | x==y = if x==z
                            then x
                            else x+z
  | x==z = x+y
  | y==z = x+y
  | otherwise = x+y+z
--h--
esMultiploDe :: Integer -> Integer -> Bool
esMultiploDe x y = mod y x == 0
--i--
digitoUnidades :: Integer -> Integer
digitoUnidades x = mod x 10
--k--
digitoDecenas :: Integer -> Integer
digitoDecenas x = mod x 100

--Ejercicio 3--
estanRelacionados :: Integer -> Integer -> Bool
estanRelacionados a b = mod a b==0

--Ejercicio 4--
--a--
prodInt :: (Float,Float) -> (Float,Float) -> Float
prodInt a b = fst a*fst b+snd a*snd b
--b--
todoMenor :: (Float,Float) -> (Float,Float) -> Bool
todoMenor a b = fst a<fst b&&snd a<snd b
--c--
distanciaPuntos :: (Float,Float) -> (Float,Float) -> Float
distanciaPuntos a b = sqrt ((fst a-fst b)**2+(snd a-snd b)**2)
--d--
sumaTerna :: (Integer,Integer,Integer) -> Integer
sumaTerna (a,b,c) = a+b+c

--e--
sumarSoloMultiplos :: (Integer, Integer, Integer) -> Integer -> Integer
sumarSoloMultiplos (x,y,z) k
  | mod x k==0 = if mod y k==0
                                            then if mod z k==0
                                                then x+y+z
                                                else x+y
                                    else if mod z k==0
                                        then x+z
                                        else x
  | mod y k==0 = if mod z k==0
                                        then y+z
                                        else x+y
  | mod z k==0 = z
  | otherwise = 0
--f--
posPrimerPar :: (Integer,Integer,Integer) -> Integer
posPrimerPar (x, y, z)
  | even x = 0
  | even y = 1
  | even z = 2
  | otherwise = 4
--g--
crearPar :: a -> b -> (a, b)
crearPar a b = (a,b)
--h--
invertir :: (a, b) -> (b, a)
invertir (a,b) = (b,a)

--Ejercicio 5--
f1 :: Integer -> Integer
f1 t = if t<=7
        then t^2
        else 2*t-1

g1 :: Integer -> Integer
g1 t = if even t
        then div t 2
        else 3*t+1

todosMenores :: (Integer,Integer,Integer) -> Bool
todosMenores (a,b,c) = f1 a>g1 a&&f1 b>g1 b&&f1 c>g1 c

--Ejercicio 6--
bisiesto :: Integer -> Bool
bisiesto año = not (mod año 4/=0||mod año 100==0&&mod año 400/=0)

--Ejercicio 7--
distanciaManhattan :: (Float, Float, Float) -> (Float, Float, Float) -> Float
distanciaManhattan (p1,p2,p3) (q1,q2,q3) = absoluto (p1-q1)+absoluto (p2-q2)+absoluto (p3-q3)

--Ejercicio 8--
sumaUltimosDosDigitos :: Integer -> Integer
sumaUltimosDosDigitos x = mod x 10 + mod (div x 10) 10

comparar :: (Integer, Integer) -> Integer
comparar (a, b)
  | sumaUltimosDosDigitos a<sumaUltimosDosDigitos b = 1
  | sumaUltimosDosDigitos a>sumaUltimosDosDigitos b = -1
  | otherwise = 0

f6 :: Float -> Int -> Bool
f6 a b = truncate a == b

--Guía 4 - Recursión sobre números enteros--
--Ejercicio 1--

fibonacci :: Integer ->Integer
fibonacci 0 = 0
fibonacci 1 = 1
fibonacci n = fibonacci (n-1)+fibonacci (n-2)

--Ejercicio 2--

parteEntera :: Float -> Integer
parteEntera 0 = 0
parteEntera 1 = 1
parteEntera (-1) = -1
parteEntera x
  | x>0 && x<1 = 0
  | x<0 && x>(-1) = -1
  | x>1 = 1+parteEntera (x-1)
  | otherwise = (-1)+parteEntera (x+1)

--Ejercicio 3--

esDivisible :: Integer -> Integer -> Bool
esDivisible 0 _ = True
esDivisible _ 0 = False
esDivisible x y = esDivisibleAux (modulo x) (modulo y) 1

esDivisibleAux :: Integer -> Integer -> Integer -> Bool
esDivisibleAux x y z
  | y*z==x = True
  | y*z<x = esDivisibleAux x y (z+1)
  | otherwise = False
--Ejercicio 4--

sumaImpares :: Integer -> Integer
sumaImpares 1 = 1
sumaImpares x = 2*x-1+sumaImpares (x-1)

--Ejercicio 5--

medioFact :: Integer -> Integer
medioFact 0 = 1
medioFact 1 = 1
medioFact n = n*medioFact (n-2)

--Ejercicio 6--
sumaDigitos :: Integer -> Integer
sumaDigitos n
  | n>0 && n<10 = n
  | n<0 = sumaDigitos (modulo n)
  | otherwise = mod n 10 + sumaDigitos (div n 10)

--Ejercicio 7--
todosDigitosIguales :: Integer -> Bool
todosDigitosIguales n = n<10 || mod n 10 == mod (div n 10) 10 && todosDigitosIguales (div n 10)

--Ejercicio 8--
iesimoDigito :: Integer -> Integer -> Integer
iesimoDigito n i = mod (div n (10^(cantDigitos n-i))) 10

cantDigitos :: Integer -> Integer
cantDigitos n = if n<10
                    then 1
                    else 1 + cantDigitos (div n 10)

--Ejercicio 9--
esCapicua :: Integer -> Bool
esCapicua n
  | n<10 = True
  | div n (10^(cantDigitos n-1))== mod n 10 = esCapicua (div (mod n (10^(cantDigitos n-1))) 10)
  | otherwise = False

--Ejercicio 10--
--a--
f1b :: Integer -> Integer
f1b 1 = 1
f1b n = 2^n + f1 (n-1)

--b--
f2 :: Integer -> Integer -> Integer
f2 1 q = q
f2 n q = q^n + f2 (n-1) q

--c--
f3 :: Integer -> Integer -> Integer
f3 n = f2 (2*n)

--d--
f4 :: Integer -> Integer -> Integer
f4 n q = f2 (2*n) q - f2 n q

--Ejercicio 11--
--a--
eAprox :: Integer -> Float
eAprox 0 = 1
eAprox n = 1/fromIntegral (factorial n) + eAprox (n-1)

factorial :: Integer -> Integer
factorial 0 = 1
factorial n = n * factorial (n-1)

--b--
e :: Float
e = eAprox 10

--Ejercicio 12--
raizDe2Aprox :: Integer -> Float
raizDe2Aprox n = sucesion2 n-1

sucesion2 :: Integer -> Float
sucesion2 1 = 2
sucesion2 n = 2 + 1/sucesion2 (n-1)

--Ejercicio 13--
f13 :: Integer -> Integer -> Integer
f13 1 m = g13 1 m
f13 n m = g13 n m + f13 (n-1) m

g13 :: Integer -> Integer -> Integer
g13 n 1 = n
g13 n m = n^m + n^(m-1)

--Ejercicio 14--
sumaPotencias :: Integer -> Integer -> Integer -> Integer
sumaPotencias q 1 b = g13 q (1+b)
sumaPotencias q a b = g13 q (a+b) + sumaPotencias q (a-1) b

--Ejercicio 15--
sumaRacionales :: Integer -> Integer -> Float
sumaRacionales 1 m = sumaRacional 1 m
sumaRacionales n m = sumaRacional n m + sumaRacionales (n-1) m

sumaRacional :: Integer -> Integer -> Float
sumaRacional n 1 = fromIntegral n
sumaRacional n m = fromIntegral n/fromIntegral m + sumaRacional n (m-1)

--Ejercicio 16--
--a--
menorDivisor :: Int -> Int
menorDivisor 1 = 1
menorDivisor n = auxmenorDivisor n 2

auxmenorDivisor :: Int -> Int -> Int
auxmenorDivisor n m = if mod n m == 0
                        then m
                      else auxmenorDivisor n (m+1)

--b--
esPrimo :: Int -> Bool
esPrimo 1 = False
esPrimo n = menorDivisor n == n

--c--
sonCoprimos :: Int -> Int -> Bool
sonCoprimos n 1 = True
sonCoprimos n m = mod n (menorDivisor m) /= 0 && sonCoprimos n (div m (menorDivisor m))

--d--
nEsimoPrimo :: Int -> Int
nEsimoPrimo n = auxnEsimoPrimo n 2

auxnEsimoPrimo :: Int -> Int -> Int
auxnEsimoPrimo 0 p = p - 1
auxnEsimoPrimo n p = if esPrimo p
                        then auxnEsimoPrimo (n-1) (p+1)
                        else auxnEsimoPrimo n (p+1)

--Ejercicio 17--
esFibonacci :: Integer -> Bool
esFibonacci n = auxesFibonacci n 0

auxesFibonacci :: Integer -> Integer -> Bool
auxesFibonacci n i
  | fibonacci i == n = True
  | fibonacci i<n = auxesFibonacci n (i+1)
  | otherwise = False

--Ejercicio 18--
mayorDigitoPar :: Integer -> Integer
mayorDigitoPar x
  | x<10 = if even x
    then x
    else (-1)
  | even (mod x 10) = auxmayorDigitoPar (div x 10) (mod x 10)
  | otherwise = mayorDigitoPar (div x 10)

auxmayorDigitoPar :: Integer -> Integer -> Integer
auxmayorDigitoPar x d
  | x<10 = if even x && x>d then x else d
  | even (mod x 10) = if mod x 10 >d
                            then auxmayorDigitoPar (div x 10) (mod x 10)
                            else auxmayorDigitoPar (div x 10) d
  | otherwise = auxmayorDigitoPar (div x 10) d

--Ejercicio 19--
sumaInicialDePrimos :: Int -> Int
sumaInicialDePrimos 1 = nEsimoPrimo 1
sumaInicialDePrimos n = nEsimoPrimo n + sumaInicialDePrimos (n-1)

esSumaInicialDePrimos :: Int -> Bool
esSumaInicialDePrimos n = auxesSumaInicialDePrimos n 1

auxesSumaInicialDePrimos :: Int -> Int -> Bool
auxesSumaInicialDePrimos n i
  | n < sumaInicialDePrimos i = False
  | n == sumaInicialDePrimos i = True
  | otherwise = auxesSumaInicialDePrimos n (i+1)

--Ejercicio 20--

tomaValorMax :: Int -> Int -> Int
tomaValorMax n1 n2 = auxtomaValorMax n1 n2 n1

auxtomaValorMax :: Int -> Int -> Int -> Int
auxtomaValorMax n1 n2 i
  | n1==n2 = if sumaDivisores n2>sumaDivisores i
    then n2
  else i
  | sumaDivisores n1>sumaDivisores i = auxtomaValorMax (n1+1) n2 n1
  | otherwise = auxtomaValorMax (n1+1) n2 i

sumaDivisores :: Int -> Int
sumaDivisores n = auxsumaDivisores n n

auxsumaDivisores :: Int -> Int -> Int
auxsumaDivisores n 1 = 1
auxsumaDivisores n k = if mod n k == 0
                        then k + auxsumaDivisores n (k-1)
                      else auxsumaDivisores n (k-1)

pitagoras :: Integer -> Integer -> Integer -> Integer
pitagoras p q r = auxpitagoras p q r 0

auxpitagoras :: Integer -> Integer -> Integer -> Integer -> Integer
auxpitagoras 0 q r i = auxpitagora 0 q r i
auxpitagoras p q r i = auxpitagoras (p-1) q r i + auxpitagora p q r 0

auxpitagora :: Integer -> Integer -> Integer -> Integer -> Integer
auxpitagora p 0 r i = if p^2<=r^2
  then i+1
  else i
auxpitagora p q r i = if p^2+q^2<=r^2
  then auxpitagora p (q-1) r (i+1)
  else auxpitagora p (q-1) r i

--Teórico 5 - Listas. Recursión sobre listas--
longitud :: [t] -> Integer
longitud [] = 0
longitud [x] = 1
longitud x = 1 + longitud (tail x)

sumatoria :: [Int] -> Int
sumatoria [] = 0
sumatoria [x] = x
sumatoria x = head x + sumatoria (tail x)

pertenece :: (Eq t) => t -> [t] -> Bool
pertenece _ [] = False
pertenece t [x] = x==t
pertenece t x = t==head x || pertenece t (tail x)

--Guía 5 - Recursión sobre listas--
--Ejercicio 1--
--2--
ultimo :: [t] -> t
ultimo [x] = x
ultimo (x:xs) = ultimo xs

--3--
principio :: [t] -> [t]
principio [x] = []
principio (x:xs) = x : principio xs

--4--
reverso :: [t] -> [t]
reverso [] = []
reverso [x] = [x]
reverso x = ultimo x : reverso (principio x)

--Ejercicio 2--
--2--
todosIguales :: (Eq t) => [t] -> Bool
todosIguales [] = True
todosIguales [x] = True
todosIguales (x:xs) = x==head xs && todosIguales xs

--3--
todosDistintos :: (Eq t) => [t] -> Bool
todosDistintos [] = True
todosDistintos [x] = True
todosDistintos (x:xs) = not (pertenece x xs) && todosDistintos xs

--4--
hayRepetidos :: (Eq t) => [t] -> Bool
hayRepetidos [] = False
hayRepetidos [x] = False
hayRepetidos (x:xs) = pertenece x xs || hayRepetidos xs

--5--
quitar :: (Eq t) => t -> [t] -> [t]
quitar _ [] = []
quitar t [x] = [x | t /= x]
quitar t (x:xs) = if t==x
  then xs
  else x : quitar t xs

--6--
quitarTodos :: (Eq t ) => t -> [t] -> [t]
quitarTodos _ [] = []
quitarTodos t [x] = [x | t /= x]
quitarTodos t (x:xs) = if t==x
  then quitarTodos t xs
  else x : quitarTodos t xs

--7--
eliminarRepetidos :: (Eq t) => [t] -> [t]
eliminarRepetidos [] = []
eliminarRepetidos [x] = [x]
eliminarRepetidos (x:xs) = if pertenece x xs
  then x : eliminarRepetidos (quitarTodos x xs)
  else x : eliminarRepetidos xs

--8--
mismosElementos :: (Eq t) => [t] -> [t] -> Bool
mismosElementos x y = mismoElemento x y && mismoElemento y x

mismoElemento :: (Eq t) => [t] -> [t] -> Bool
mismoElemento [] _ = True
mismoElemento [x] y = pertenece x y
mismoElemento x y = pertenece (head x) y && mismoElemento (tail x) y

--9--
capicua :: (Eq t) => [t] -> Bool
capicua [] = True
capicua [x] = True
capicua x = head x==ultimo x && capicua (tail (principio x))

--Ejercicio 3--
--2--
productoria :: [Integer] -> Integer
productoria [] = 1
productoria [x] = x
productoria x = head x * productoria (tail x)

--3--
maximo :: [Integer] -> Integer
maximo [x] = x
maximo (x:xs) = if x>head xs
  then maximo (x : tail xs)
  else maximo xs

--4--
sumarN :: (Num t) => t -> [t] -> [t]
sumarN _ [] = []
sumarN s (x:xs) = (x + s) : sumarN s xs

--5--
sumarElPrimero :: [Integer] -> [Integer]
sumarElPrimero x = sumarN (head x) x

--6--
sumarElUltimo :: [Integer] -> [Integer]
sumarElUltimo x = sumarN (ultimo x) x

--7--
pares :: [Integer] -> [Integer]
pares [] = []
pares [x] = [x | even x]
pares (x:xs) = if even x
  then x : pares xs
  else pares xs

--8--
multiplosDeN :: Integer -> [Integer] -> [Integer]
multiplosDeN _ [] = []
multiplosDeN n [x] = [x | mod x n == 0]
multiplosDeN n (x:xs) = if mod x n == 0
  then x : multiplosDeN n xs
  else multiplosDeN n xs

--9--
ordenar :: [Integer] -> [Integer]
ordenar [] = []
ordenar [x] = [x]
ordenar x = reverso (maximo x : ordenar (quitar (maximo x) x))

--Ejercicio 4--
--a--
sacarBlancosRepetidos :: String -> String
sacarBlancosRepetidos [] = []
sacarBlancosRepetidos [x] = [x]
sacarBlancosRepetidos (x:xs) = if x == ' ' && head xs == ' ' then sacarBlancosRepetidos (x : tail xs) else x : sacarBlancosRepetidos xs

--b--
contarPalabras :: String -> Integer
contarPalabras [] = 0
contarPalabras [x] = if x==' '
  then 0
  else 1
contarPalabras x
  | head x==' ' = contarPalabras (tail x)
  | head (tail x)==' ' = 1 + contarPalabras (tail x)
  | otherwise = contarPalabras (tail x)

--c--
palabras :: String -> [String]
palabras [] = []
palabras [x] = [[x] | x /= ' ']
palabras (x : xs)
  | x==' ' = palabras xs
  | head xs==' ' = [x] : palabras xs
  | otherwise = armarpalabra (x:xs) : palabras (sacarpalabra (x:xs))

armarpalabra :: String -> String
armarpalabra [] = []
armarpalabra [x] = [x | x /= ' ']
armarpalabra (x:xs) = if x == ' '
  then []
  else x : armarpalabra xs

sacarpalabra :: String -> String
sacarpalabra [] = []
sacarpalabra [x] = []
sacarpalabra (x:xs) = if x == ' '
  then x:xs
  else sacarpalabra xs

--d--
palabraMasLarga :: String -> String
palabraMasLarga [] = []
palabraMasLarga [x] = [x | x/=' ']
palabraMasLarga x = auxpalabraMasLarga (palabras x)

auxpalabraMasLarga :: [String]->String
auxpalabraMasLarga [] = []
auxpalabraMasLarga [x] = x
auxpalabraMasLarga (x:xs) = if longitud x>longitud (head xs)
  then auxpalabraMasLarga (x:tail xs)
  else auxpalabraMasLarga xs

--e--
aplanar :: [String] -> String
aplanar [] = []
aplanar [x] = x
aplanar (x:xs) = x++aplanar xs

--f--
aplanarConBlancos :: [String] -> String
aplanarConBlancos [] = []
aplanarConBlancos [x] = x++[' ']
aplanarConBlancos (x:xs) = x++[' ']++aplanarConBlancos xs

--g--
aplanarConNBlancos :: [String] -> Integer -> String
aplanarConNBlancos x 0 = aplanar x
aplanarConNBlancos [x] 1 = aplanarConBlancos [x]
aplanarConNBlancos [x] n = aplanarConNBlancos [aplanarConBlancos [x]] (n-1)
aplanarConNBlancos (x:xs) n = aplanarConNBlancos [aplanarConBlancos [x]] (n-1) ++ aplanarConNBlancos xs n

--b--
type Texto = String

--Ejercicio 5--
--1--
sumaAcumulada :: (Num t) => [t] -> [t]
sumaAcumulada [] = []
sumaAcumulada [x] = [x]
sumaAcumulada x = auxsumaAcumulada x x

auxsumaAcumulada :: (Num t) => [t] -> [t] -> [t]
auxsumaAcumulada _ [y] = [y]
auxsumaAcumulada [x] y = sumarN x y
auxsumaAcumulada (x:xs) (y:ys) = y : auxsumaAcumulada xs (sumarN x ys)

--2--
descomponerEnPrimos :: [Int] -> [[Int]]
descomponerEnPrimos [] = [[]]
descomponerEnPrimos [x] = [descomponerEnPrimo x 1 []]
descomponerEnPrimos (x:xs) = descomponerEnPrimo x 1 [] : descomponerEnPrimos xs

descomponerEnPrimo :: Int -> Int -> [Int] -> [Int]
descomponerEnPrimo 1 _ x = x
descomponerEnPrimo n i x = if mod n (nEsimoPrimo i)==0
  then descomponerEnPrimo (div n (nEsimoPrimo i)) 1 (x++[nEsimoPrimo i])
  else descomponerEnPrimo n (i+1) x

--Guía 5++ - Renombre de Tipos--
--Ejercicio 1--
--a--
type Punto2D = (Float,Float)

prodInt2 :: Punto2D -> Punto2D -> Float
prodInt2 a b = fst a*fst b+snd a*snd b
--b--
todoMenor2 :: Punto2D -> Punto2D -> Bool
todoMenor2 a b = fst a<fst b&&snd a<snd b
--c--
distanciaPuntos2 :: Punto2D -> Punto2D -> Float
distanciaPuntos2 a b = sqrt ((fst a-fst b)**2+(snd a-snd b)**2)
--d--
type Coordenada = (Float, Float)

crearPar2 :: Float -> Float -> Coordenada
crearPar2 a b = (a,b)

--Ejercicio 2--
type Año = Integer
type EsBisiesto = Bool

bisiesto2 :: Año -> EsBisiesto
bisiesto2 año = not (mod año 4/=0||mod año 100==0&&mod año 400/=0)

--Ejercicio 3--
type Coordenada3d = (Float, Float, Float)
distanciaManhattan2 :: Coordenada3d -> Coordenada3d -> Float
distanciaManhattan2 (p1,p2,p3) (q1,q2,q3) = absoluto (p1-q1)+absoluto (p2-q2)+absoluto (p3-q3)

--Ejercicio 4--
type Nombre = Texto
type Telefono = Texto
type Contacto = (Nombre, Telefono)
type ContactosTel = [Contacto]

enLosContactos :: Nombre -> ContactosTel -> Bool
enLosContactos _ [] = False
enLosContactos n [x] = n==fst x
enLosContactos n (x:y) = n==fst x || enLosContactos n y

agregarContacto :: Contacto -> ContactosTel -> ContactosTel
agregarContacto n [] = [n]
agregarContacto n [x] = if fst n==fst x
  then [(fst x,snd n)]
  else x : [n]
agregarContacto n (x:y) = if fst n==fst x
  then (fst x,snd n) : y
  else x : agregarContacto n y

eliminarContacto :: Nombre -> ContactosTel -> ContactosTel
eliminarContacto _ [] = []
eliminarContacto n [x] = [x | n /= fst x]
eliminarContacto n (x:y) = if n==fst x
  then y
  else x : eliminarContacto n y

--Ejercicio 5--
type Identificacion = Integer
type Ubicacion = Texto
type Estado = (Disponibilidad, Ubicacion)
type Locker = (Identificacion, Estado)
type MapaDeLockers = [Locker]
data Disponibilidad = Libre | Ocupado deriving (Eq, Show)

existeElLocker :: Identificacion -> MapaDeLockers -> Bool
existeElLocker _ [] = False
existeElLocker n [x] = n==fst x
existeElLocker n (x:y) = n==fst x || existeElLocker n y

ubicacionDelLocker :: Identificacion -> MapaDeLockers -> Ubicacion
ubicacionDelLocker n [x] = if n==fst x
  then snd (snd x)
  else ""
ubicacionDelLocker n (x:y) = if n==fst x
  then snd (snd x)
  else ubicacionDelLocker n y

estaDisponibleElLocker :: Identificacion -> MapaDeLockers -> Disponibilidad
estaDisponibleElLocker _ [] = Ocupado
estaDisponibleElLocker n [x] = if n==fst x
  then fst (snd x)
  else Ocupado
estaDisponibleElLocker n (x:y) = if n==fst x
  then fst (snd x)
  else estaDisponibleElLocker n y

ocuparLocker :: Identificacion -> MapaDeLockers -> MapaDeLockers
ocuparLocker _ [] = []
ocuparLocker n [x] = if n==fst x
  then [(fst x,(Ocupado,snd (snd x)))]
  else [x]
ocuparLocker n (x:y) = if n==fst x
  then (fst x,(Ocupado,snd (snd (x)))) : y
  else x : ocuparLocker n y
