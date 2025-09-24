# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: jolauwer <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/06/11 13:42:17 by jolauwer          #+#    #+#              #
#    Updated: 2025/08/21 15:11:49 by jolauwer         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		= push_swap
LIBFT_DIR	= libft
LIBFT		= $(LIBFT_DIR)/libft.a
SRCS		= src/push_swap.c \
			  src/operations/swap.c \
			  src/operations/push.c \
			  src/operations/rotate.c \
			  src/operations/reverse_rotate.c \
			  src/sorting/sort_utils.c \
			  src/sorting/small_sort.c \
			  src/sorting/big_sort.c \
			  src/utils/stack_basic.c \
			  src/utils/stack_advanced.c \
			  src/utils/input_utils.c \
			  src/utils/input_processing.c \
			  src/utils/cost_calculation.c \
			  src/utils/cost_execution.c \
			  src/utils/position_utils.c \
			  src/utils/error_utils.c
OBJS		= $(SRCS:.c=.o)
CC			= cc
CFLAGS		= -Wall -Wextra -Werror
RM			= rm -f
all:		$(NAME)
$(NAME):	$(OBJS)
			@make -C $(LIBFT_DIR)
			$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)
clean:
			@make clean -C $(LIBFT_DIR)
			$(RM) $(OBJS) $(BONUS_OBJS)

fclean:		clean
			@make fclean -C $(LIBFT_DIR)
			$(RM) $(NAME) $(BONUS)

re:			fclean all

.PHONY:		all clean fclean re bonus
