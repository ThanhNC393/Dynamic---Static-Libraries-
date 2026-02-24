
# Chọn trình biên dịch và đặt các cờ biên dịch
CC = g++
CFLAG = -Wall -Wextra -g -Iinclude

# Xác định các thư mục có trong project
SRC_DIR = src
OBJ_DIR = build
LIB_DIR = lib
TEST_DIR = test

# Xác định tên thư viện và các file thư viện sau khi build
LIB_NAME = mathlib # Thay bằng tên thư viện tương ứng
STATIC_LIB = $(LIB_DIR)/lib$(LIB_NAME).a
DYNAMIC_LIB = $(LIB_DIR)/lib$(LIB_NAME).so

# Xác định tên source file, object file và pic object file
SRC_FILES = $(wildcard $(SRC_DIR)/*.cpp)
OBJ_FILES = $(patsubst $(SRC_DIR)/%.cpp,$(OBJ_DIR)/%.o,$(SRC_FILES))
PIC_OBJ_FILES = $(patsubst $(SRC_DIR)/%.cpp,$(OBJ_DIR)/%.pic.o,$(SRC_FILES))

# Rule chính để build toàn bộ project
all: $(STATIC_LIB) $(DYNAMIC_LIB) $(TEST_DIR)/main_static.exe $(TEST_DIR)/main_dynamic.exe

# Partern rule để biên dịch mã nguồn thành các file object
$(OBJ_DIR)/%.o:$(SRC_DIR)/%.cpp
	$(CC) $(CFLAG) -c $< -o $@

# Partern rule để biên dịch mã nguồn thành các file pic object
$(OBJ_DIR)/%.pic.o:$(SRC_DIR)/%.cpp
	$(CC) -fPIC $(CFLAG) -c $< -o $@

# Rule để build thư viện tĩnh
$(STATIC_LIB): $(OBJ_FILES)
	ar rcs $@ $^

# Rule để build thư viện động
$(DYNAMIC_LIB): $(PIC_OBJ_FILES)
	$(CC) $(CFLAG) -shared $^ -o $@

# Rule để build executable link với thư viện static
$(TEST_DIR)/main_static.exe: main.cpp $(STATIC_LIB)
	$(CC) $(CFLAG) $< -L$(LIB_DIR) $(STATIC_LIB) -o $@

# Rule để build executable link với thư viện dynamic khi vào runtime
$(TEST_DIR)/main_dynamic.exe: main.cpp $(DYNAMIC_LIB)
	$(CC) $(CFLAG) $< -L$(LIB_DIR) -l$(LIB_NAME) \
	-Wl,-rpath,'$$ORIGIN/../$(LIB_DIR)' \
	-o $(TEST_DIR)/main_dynamic.exe

# Dọn các file build cho gọn project
clear:
	rm -rf build/*.o

# Đánh dấu all và clear là các PHONY để tránh có một file trùng tên được tạo trong project làm cho 2 rule này không thể make
.PHONY: all clear


	