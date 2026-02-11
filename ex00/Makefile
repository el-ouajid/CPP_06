NAME = ScalarConverter
CXX = c++
CXX_FLAGS = -Wall -Wextra -Werror --std=c++98
SRCS = main.cpp ScalarConverter.cpp
OBJS = $(SRCS:.cpp=.o)

all : $(NAME)

$(NAME) : $(OBJS)
	$(CXX) $(CXX_FLAGS) $(OBJS) - o $(NAME)

