#Práctica 1

#Ejercicio 1

matematica <- c(5, 8, 9, 10, 3, 6)
lengua <- c(7, 8, 6, 10, 8, 6)
biologia <- c(7, 5, 6, 10, 6, 4)
historia <- c(10, 9, 8, 7, 8, 7)

matematica_promedio <- mean(matematica)
lengua_promedio <- mean(lengua)
biologia_promedio <- mean(biologia)
historia_promedio <- mean(historia)

matematica_desaprobados_proporcion <- length(matematica[matematica<7])/length(matematica)
lengua_desaprobados_proporcion <- length(lengua[lengua<7])/length(lengua)
biologia_desaprobados_proporcion <- length(biologia[biologia<7])/length(biologia)
historia_mean_desaprobados_proporcion <- length(historia_mean[historia_mean<7])/length(historia_mean)

desaprobados_proporcion <- c(matematica_desaprobados_proporcion,lengua_desaprobados_proporcion,biologia_desaprobados_proporcion,historia_mean_desaprobados_proporcion)
which.max(desaprobados_proporcion)
desaprobados_proporcion[3]

prop_desaprobados <- function (materia){
  length(materia[materia<7])/lenght(materia)
}

prop_desaprobados(matematica)
prop_desaprobados(lengua)
prop_desaprobados(biologia)
prop_desaprobados(historia1)

educacion_fisica <- c(NA, 10, NA, 9, NA, 8)
educacion_fisica_promedio <- mean(na.omit(educacion_fisica))

matematica_baja_asistencia <- matematica[is.na(educacion_fisica)]
lengua_baja_asistencia <- lengua[is.na(educacion_fisica)]
#Parece irles en algunas mal, pero no es afirmable del todo

#Práctica 2
library(nycflights13)
library(dplyr)
vuelos <- flights

#Ejercicio 1
ncol(vuelos)
nrow(vuelos)

vuelos$air_time_hours <- vuelos$air_time/60
vuelos$distance_km <- vuelos$distance/1.6
vuelos$speed <- vuelos$distance_km/vuelos$air_time_hours

summary(vuelos)

NAS <- function (df){
  na_count <- numeric(ncol(df))
  names(na_count) <- colnames(df)

  for (i in 1:ncol(df)) {
    na_count[i] <- sum(is.na(df[[i]]))
  }
  return(na_count)
}

vuelos <- vuelos[, c("month", "arr_delay", "flight", "origin", "dest", "air_time_hours", "distance_km", "speed")]
vuelos <- [, c(2,9,11,13,14,20:22)]

#Ejercicio 5
#arr_delay, minutos

vuelos_dos_horas_tarde <- vuelos |> 
  filter(arr_delay>120)

vuelos_dos_horas_tarde_invierno <- vuelos_dos_horas_tarde |> 
  filter(month<4)

vuelos_dos_horas_tarde_verano <- vuelos_dos_horas_tarde |> 
  filter(6<month & month<10)

#Ejercicio 6
vuelos_destino <- vuelos |> 
  group_by(dest) |> 
  summarise(media_dist = mean(distance_km, na.rm = T),
            media_delay = mean(arr_delay, na.rm = T),
            speed_delay = mean(speed, na.rm = T))

#Ejercicio 7
arrange(vuelos_destino, media_delay)
arrange(vuelos_destino, desc(media_delay))

#Ejercicio 8
vuelos_dos_horas_tarde %>%
  group_by(month) %>%
  summarise(
            media_delay = mean(arr_delay, na.rm = T)) %>%
  slice_max(media_delay,n = 5)
