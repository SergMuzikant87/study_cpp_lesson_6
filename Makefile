CC := g++
FLAGS := -Wall -O2 -std=c++11 -g

all:
	@echo "Compile programm"
	$(CC) $(FLAGS) dz_6_1.cpp -o dz_6_1
	$(CC) $(FLAGS) dz_6_2.cpp -o dz_6_2
	$(CC) $(FLAGS) dz_6_3.cpp -o dz_6_3

