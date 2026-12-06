
# Entorno de trabajo ------------------

# Para ver los elementos listados usar el siguiente comando
ls()
# Si no tenemos nada aparecera "character(0)"
# Si tenemos algo aparecera la lista de elementos (objetos) 

# Para borrar todos los elementos que tenemos listados
rm(list=ls())

ls()

# setwd
# setwd("~/") # escribir su ruta



# Crear un data.frame -------------------------

# Ejemplo "de juguete" con valores de filas y columnas "inventados"
# Una opcion: 

d <-  data.frame(encuestado = 1:20,  carreraLCD = c(T,T,T,T,T,F,T,F,F,T,F,T,T,T,F,T,F,F,T,F), horas_estudio= sample(1:8, 20, replace = T))
d


# clase df
class(d)


# Funciones para inspeccionar el contenido y la estructura de un data frame -------------------------

# explorar el help de las funciones
# ejemplo
?dim
?head

# ejecutar y escribir una linea sobre qué hace cada función
dim(d) 
nrow(d) 
ncol(d)
head(d) 
tail(d)
names(d)
rownames(d)
str(d)
summary(d)

mean(d$carreraLCD)
class(d$carreraLCD)
class(d$horas_estudio)
class(d$encuestado)

# Subconjuntos ------------------

# explorar y concluir
d[1, 1]   
d[1, 2]   
d[, 1]    
d[1]
d[3, ]    
d[c(1, 2, 3), 2] 
d[1:3, 2] 
d[, -1]
d[-(1:9), ]

# cuale es la diferencia entre estas formas d extraer "x"?
# extraer x
d$encuestado        
d["encuestado"]
d[["encuestado"]]
d[, "encuestado"]     

# extraer mas de una columna
d[c("encuestado", "horas_estudio")] 
d[, c("encuestado", "horas_estudio")]   


# comparar el objeto head_d creado, con el resultado de funcion head(d) 
head_d <- d[1:6, ] 
head_d
head(d)


# Factores ------------------

# crear un vector con el lugar de residencia. La residencia puede ser PBA o CABA

reside <- factor(sample(c("PBA", "CABA"), 20, replace = T))
reside
class(reside)
levels(reside)
nlevels(reside)

# ordenar los niveles del factor
levels(reside)
reside_ordenado <- factor(reside, levels = c("PBA", "CABA"))
levels(reside_ordenado)

# incorporar la columna al data.frame ya existente
d$reside <- reside

#explorar el data frame modificado
head(d)
str(d)
View(d)


# Ejercicio 1 ------------------
# Para experimentar !
# Hay algunos errores en este data frame ¿podés encontrarlos y arreglarlos? 
  
animal_data <- data.frame(
    animal = c("dog", "cat", "sea cucumber", "sea urchin"),
    feel = factor("furry", "squishy", "spiny"),
    weight = c(45, 8, 1.1, 0.8))


# Ejercicio 2 ------------------
# Predecir el tipo de cada una de las columnas en el siguiente ejemplo

country_climate <- data.frame(
  country = c("Canada", "Panama", "South Africa", "Australia"),
  climate = c("cold", "hot", "temperate", "hot/temperate"),
  temperature = c(10, 30, 18, 15),
  northern_hemisphere = c(TRUE, TRUE, FALSE, FALSE),
  has_kangaroo = c(FALSE, FALSE, FALSE, TRUE))


# chequear con la funcion str()


# ¿Eran lo que esperabas? ¿Por qué?
# ¿Qué deberías cambiar para que cada columna sea del tipo adecuado?
  
