CC = g++
CFLAG = -Wall -Wextra -g -Iinclude

SRC_DIR = src
OBJ_DIR = build
LIB_DIR = lib
TEST_DIR = test

LIB_NAME = arraylib
STATIC_LIB = $(LIB_DIR)/lib$(LIB_NAME).a
DYNAMIC_LIB = $(LIB_DIR)/lib$(LIB_NAME).so

SRC_FILES = $(wildcard $(SRC_DIR)/*.cpp)
OBJ_FILES = $(patsubst $(SRC_DIR)/%.cpp,$(OBJ_DIR)/%.o,$(SRC_FILES))
PIC_OBJ_FILES = $(patsubst $(SRC_DIR)/%.cpp,$(OBJ_DIR)/%.pic.o,$(SRC_FILES))


all: $(STATIC_LIB) $(DYNAMIC_LIB) $(TEST_DIR)/main_static.exe $(TEST_DIR)/main_dynamic.exe
	@echo "Done"

$(OBJ_DIR)/%.o:$(SRC_DIR)/%.cpp
	$(CC) $(CFLAG) -c $< -o $@

$(OBJ_DIR)/%.pic.o:$(SRC_DIR)/%.cpp
	$(CC) -fPIC $(CFLAG) -c $< -o $@

$(STATIC_LIB): $(OBJ_FILES)
	ar rcs $@ $^

$(DYNAMIC_LIB): $(PIC_OBJ_FILES)
	$(CC) $(CFLAG) -shared $^ -o $@

$(TEST_DIR)/main_static.exe: main.cpp $(STATIC_LIB) 
	$(CC) $(CFLAG) $< -L$(LIB_DIR) $(STATIC_LIB) -o $@


$(TEST_DIR)/main_dynamic.exe: main.cpp $(DYNAMIC_LIB) 
	$(CC) $(CFLAG) $< -L$(LIB_DIR) -l$(LIB_NAME) \
	-Wl,-rpath,'$$ORIGIN/../$(LIB_DIR)' \
	-o $@

clear: 
	rm -rf build/*.o

.PHONY: clear all
	

	