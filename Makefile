# Compiler
CC = gcc

# Files
SRCPATH := src
SRCS := $(filter-out $(SRCPATH)/test.c, $(wildcard $(SRCPATH)/*.c))
OBJS := $(notdir $(SRCS:.c=.o))
OBJPATH := build
OBJSPATH := $(addprefix $(OBJPATH)/, $(OBJS))
TARGET := cDSA.a
TARGETPATH := .

# Building
### Build main library
$(TARGETPATH)/$(TARGET) : $(OBJSPATH)
	@echo "Archiving the library..."
	@ar rcs $@ $?
	@echo "$(TARGET) library was built at $(TARGETPATH)/"

### Compile all source files
$(OBJPATH)/%.o : $(SRCPATH)/%.c
	@echo "Building $@..."
	@$(CC) -c $< -o $@ -I $(TARGETPATH)

### Compile executable test
test :
	@echo "Compiling test..."
	@$(CC) $(SRCPATH)/*.c -o test -I $(TARGETPATH)
	@echo "Done"

# Cleaning
clean :
	@echo "Cleaning workspace..."
	@rm $(TARGETPATH)/$(TARGET)
	@rm $(OBJSPATH)
	@echo "Done"
