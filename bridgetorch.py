def torch_bridge(times):
    # Ordenamos los tiempos para mayor facilidad
    times.sort()

    total_time = 0
    n = len(times)

    # Mientras haya más de tres personas
    while n > 3:
        # Casos para resolver el problema
        # Caso 1: Enviar los dos más rápidos (times[0] y times[1])
        # Caso 2: Enviar los dos más lentos (times[n-2] y times[n-1]), y hacer regresar al más rápido (times[0])
        # Caso 3: Repetir hasta que quede un número reducido de personas

        option1 = 2 * times[1] + times[0] + times[n-1]  # Dos más rápidos cruzan y uno regresa
        option2 = 2 * times[0] + times[n-2] + times[n-1]  # Dos más lentos cruzan y el más rápido regresa
        # Tomamos la opción que sea más rapido
        if option1 < option2:
            total_time += option1  
        else:
            total_time += option2

        n -= 2  

    # Cuando quedan solo tres o menos personas usamos los casos base
    if n == 3:
        total_time += times[2] + times[0] + times[1]  # Los tres cruzan
    else:
        total_time += times[1]  # Solo dos personas cruzan
    
    return total_time


# Ingresamos el numero de personas
n = int(input("Introduce el número de personas: "))

# Ingresamos los tiempos por cada persona
times = list(map(int, input("Introduce los tiempos de cruce de cada persona (separados por espacio): ").split()))

# Resolución del problema
result = torch_bridge(times)

# Indicamos el resultado
print(f"El tiempo mínimo necesario para cruzar el puente es: {result}")
