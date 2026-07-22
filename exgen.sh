#!/bin/bash

# Vérifier si les deux arguments sont fournis
if [ -z "$1" ] || [ -z "$2" ]; then
    echo "Utilisation : $0 <NomDuDossier> <NomExecutable>"
    exit 1
fi

TARGET_DIR=$1
EXEC_NAME=$2

# --- 1. Création de l'arborescence ---
echo "📁 Création de l'arborescence dans le dossier '$TARGET_DIR'..."
mkdir -p "$TARGET_DIR/src"
mkdir -p "$TARGET_DIR/headers"

# --- 2. Génération du Makefile ---
# On utilise cat pour écrire dans le fichier.
# Les vraies tabulations sont requises pour les règles Makefile !
cat << EOF > "$TARGET_DIR/Makefile"
NAME        = ${EXEC_NAME}

CC          = c++
CFLAGS      = -Wall -Werror -Wextra -std=c++98 -I headers

SRC_DIR     = src
OBJ_DIR     = obj

SOURCES     = \$(SRC_DIR)/main.cpp \\
	

OBJS        = \$(SOURCES:\$(SRC_DIR)/%.cpp=\$(OBJ_DIR)/%.o)

all: \$(NAME)

\$(NAME) : \$(OBJS)
	\$(CC) \$(CFLAGS) -o \$(NAME) \$(OBJS)

\$(OBJ_DIR):    
	mkdir -p \$(OBJ_DIR)

\$(OBJ_DIR)/%.o: \$(SRC_DIR)/%.cpp | \$(OBJ_DIR)
	\$(CC) \$(CFLAGS) -c \$< -o \$@

clean:
	rm -rf \$(OBJ_DIR)

fclean: clean
	rm -f \$(NAME)

re: fclean all

.PHONY: clean fclean all re
EOF

cat << EOF > "$TARGET_DIR/src/main.cpp"
int main(void)
{
	return (0);
}
EOF

cd "$TARGET_DIR"

echo "✅ Projet initialisé avec succès !"
echo "👉 Maintenant dans $TARGET_DIR"
