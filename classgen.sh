#!/bin/bash

# Vérifie si un nom de classe a été fourni
if [ -z "$1" ]; then
    echo "Utilisation : $0 <NomDeLaClasse>"
    exit 1
fi

CLASS_NAME=$1
# Met le nom en majuscules pour le Header Guard (#ifndef)
UPPER_NAME=$(echo "$CLASS_NAME" | tr '[:lower:]' '[:upper:]')

# --- Détection des dossiers ---
HPP_DIR="."
CPP_DIR="."

if [ -d "headers" ]; then
    HPP_DIR="headers"
fi

if [ -d "src" ]; then
    CPP_DIR="src"
fi

# Chemins finaux des fichiers
HPP_FILE="${HPP_DIR}/${CLASS_NAME}.hpp"
CPP_FILE="${CPP_DIR}/${CLASS_NAME}.cpp"


# --- Génération du fichier .hpp ---
cat << EOF > "$HPP_FILE"
#ifndef ${UPPER_NAME}_HPP
# define ${UPPER_NAME}_HPP

# include <iostream>

class ${CLASS_NAME}
{
public:
	${CLASS_NAME}();
	${CLASS_NAME}(const ${CLASS_NAME}& other);
	${CLASS_NAME}& operator=(const ${CLASS_NAME}& other);
	~${CLASS_NAME}();
};

#endif
EOF

# --- Génération du fichier .cpp ---
cat << EOF > "$CPP_FILE"
#include "${CLASS_NAME}.hpp"

${CLASS_NAME}::${CLASS_NAME}()
{
	std::cout << "${CLASS_NAME} default constructor" << std::endl;
}

${CLASS_NAME}::${CLASS_NAME}(const ${CLASS_NAME}& other)
{
	std::cout << "${CLASS_NAME} copy constructor" << std::endl;
	*this = other;
}

${CLASS_NAME}& ${CLASS_NAME}::operator=(const ${CLASS_NAME}& other)
{
	std::cout << "${CLASS_NAME} equal overload" << std::endl;
	if (this != &other) {
		// TODO: Copier les attributs ici
	}
	return *this;
}

${CLASS_NAME}::~${CLASS_NAME}()
{
	std::cout << "${CLASS_NAME} destructor" << std::endl;
}
EOF

echo "✅ Fichier généré : $HPP_FILE"
echo "✅ Fichier généré : $CPP_FILE"
