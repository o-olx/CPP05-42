#!/bin/bash
set -e

if [ $# -eq 0 ]; then
    echo "Usage: $0 \"message de commit\""
    exit 1
fi

cd ex03
make fclean
if [ -f "home_shrubbery" ]; then
    rm home_shrubbery
fi
cd ..
git add .
git commit -m "$*"
git push git@vogsphere.42paris.fr:vogsphere/intra-uuid-0aa3c400-fe9d-4599-a46c-3585d2672f90-7402234-ocviller
git push git@github.com:o-olx/CPP05-42.git