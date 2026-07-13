#!/bin/bash

# --- Colores para la terminal ---
VERDE='\033[0;32m'
AZUL='\033[0;34m'
NC='\033[0m' # Sin color

echo -e "${AZUL}====== Buscando actualizaciones para Arduino IDE (Flatpak) ======${NC}"

# 1. Actualizar los metadatos de los repositorios Flatpak
echo -e "\n${AZUL}[1/2] Sincronizando repositorios de Flatpak...${NC}"
flatpak update --appstream

# 2. Actualizar específicamente el Arduino IDE
echo -e "\n${AZUL}[2/2] Verificando actualizaciones para Arduino IDE...${NC}"
# El flag -y aprueba automáticamente si encuentra una versión nueva
flatpak update -y cc.arduino.IDE2

# 3. Limpieza opcional de runtimes antiguos que ya no se usen
echo -e "\n${AZUL}====== Optimizando espacio ======${NC}"
flatpak uninstall --unused -y

echo -e "\n${VERDE}¡Proceso de actualización terminado!${NC}"
