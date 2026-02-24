CC = g++
FLAGS = -Wall -Wextra -g -Iinclude

SRC_DIR = src
OBJ_DIR = build
LIB_DIR = lib
TEST_DIR = test

LIB_NAME = strlib
STATIC_LIB = $(LIB_DIR)/lib$(LIB_NAME).a
DYNAMIC_LIB = $(LIB_DIR)/lib$(LIB_NAME).so

SRC_FILES = $(wildcard $(SRC_DIR)/*.cpp)
OBJ_FILES = $(patsubst $(SRC_DIR)/%.cpp,$(OBJ_DIR)/%.o,$(SRC_FILES))
PIC_OBJ_FILES = $(patsubst $(SRC_DIR)/%.cpp,$(OBJ_DIR)/%.pic.o,$(SRC_FILES))


all: static dynamic main_static main_dynamic

$(OBJ_DIR)/%.o:$(SRC_DIR)/%.cpp 
	$(CC) $(FLAGS) -c $< -o $@

$(OBJ_DIR)/%.pic.o:$(SRC_DIR)/%.cpp
	$(CC) -fPIC $(FLAGS) -c $< -o $@

static: $(OBJ_FILES)
	ar rcs $(STATIC_LIB) $(OBJ_FILES)

dynamic: $(PIC_OBJ_FILES)
	$(CC) $(FLAGS) -shared $(PIC_OBJ_FILES) -o $(DYNAMIC_LIB)

main_static: static
	$(CC) $(FLAGS) main.cpp -L$(LIB_DIR) $(STATIC_LIB) -o $(TEST_DIR)/main_static.exe

main_dynamic: dynamic
	$(CC) $(FLAGS) main.cpp -L$(LIB_DIR) $(STATIC_LIB) \
	-Wl,-rpath,'$$ORIGIN/../$(LIB_DIR)' \
	-o $(TEST_DIR)/main_dynamic.exe

clear:
	rm -rf build/*.o

.PHONY: all static dynamic main_static main_dynamic clear

