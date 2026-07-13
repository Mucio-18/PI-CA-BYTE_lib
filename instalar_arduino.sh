#!/bin/bash

# --- Colores para la terminal ---
VERDE='\033[0;32m'
AZUL='\033[0;34m'
NC='\033[0m' # Sin color

echo -e "${AZUL}====== Iniciando configuración e instalación de Arduino IDE ======${NC}"

# 1. Actualizar los repositorios del sistema
echo -e "\n${AZUL}[1/5] Actualizando listas de paquetes...${NC}"
sudo apt update

# 2. Instalar Flatpak
echo -e "\n${AZUL}[2/5] Verificando e instalando Flatpak...${NC}"
sudo apt install -y flatpak

# 3. Agregar el repositorio Flathub
echo -e "\n${AZUL}[3/5] Agregando el repositorio Flathub...${NC}"
sudo flatpak remote-add --if-not-exists flathub https://dl.flathub.org/repo/flathub.flatpakrepo

# 4. Instalar Arduino IDE desde Flathub
echo -e "\n${AZUL}[4/5] Instalando Arduino IDE vía Flatpak...${NC}"
sudo flatpak install -y flathub cc.arduino.IDE2

# 5. Instalar Git y clonar el repositorio de la librería
echo -e "\n${AZUL}[5/5] Instalando Git y clonando el repositorio PI-CA-BYTE...${NC}"
sudo apt install -y git

# Definimos la ruta destino dentro de Documentos
# Al clonar, Git creará automáticamente la carpeta "PI-CA-BYTE_lib" ahí dentro
TARGET_DIR="$HOME/Documentos/PI-CA-BYTE_lib"

if [ -d "$TARGET_DIR" ]; then
    echo -e "La carpeta de la librería ya existe en Documentos. Omitiendo la clonación..."
else
    # Nos movemos a Documentos y clonamos; Git se encarga de crear la carpeta del repositorio
    cd "$HOME/Documentos" && git clone https://github.com/Mucio-18/PI-CA-BYTE_lib.git
fi

# --- Configuración Extra para Permisos de Puertos ---
echo -e "\n${AZUL}====== Configurando permisos de comunicación serial ======${NC}"
echo -e "Añadiendo tu usuario al grupo 'dialout' para permitir la conexión con placas Arduino..."
sudo usermod -aG dialout $USER

echo -e "\n${VERDE}¡Proceso completado con éxito!${NC}"
echo -e "${VERDE}Por favor, reinicia tu sesión (o la PC) para que se apliquen los cambios de grupo.${NC}"
