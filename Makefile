# **************************************************************************** #
#                                                                              #
#                                                         ::::::::             #
#    Makefile                                           :+:    :+:             #
#                                                      +:+                     #
#    By: albarnet <albarnet@student.codam.nl>         +#+                      #
#                                                    +#+                       #
#    Created: 2026/11/05 14:43:11 by albarnet      #+#    #+#                  #
#    Updated: 2026/12/01 15:50:10 by dakuznet      ########   odam.nl          #
#                                                                              #
# **************************************************************************** #

CC := cc
CFLAGS := -Wall -Wextra -Werror -g3 #-fsanitize=address#
NAME := push_swap

# SOURCES := ft_printf_libft/ft_printf.c \
# 		ft_printf_libft/ft_putnbr_base.c \
# 		ft_printf_libft/ft_putnbr_base_unsigned.c \
# 		main.c \
# 		algorithms.c \
# 		ft_simple.c \
# 		ft_medium.c \
# 		complex_sort.c \
# 		ft_adaptive.c \
# 		ft_disorder.c \
# 		ft_onerror_funcs.c \
# 		list_funcs.c \
# 		ft_check_duplicates.c \
# 		ft_swap.c \
# 		ft_push.c \
# 		ft_rotate.c \
# 		ft_rrotate.c \
# 		ft_bench.c \
# 		ft_isnum.c
# LIBFTSOURCES = ft_printf_libft/Libft/ft_atoi.c ft_printf_libft/Libft/ft_bzero.c ft_printf_libft/Libft/ft_calloc.c \
# 		ft_printf_libft/Libft/ft_isalnum.c ft_printf_libft/Libft/ft_isalpha.c ft_printf_libft/Libft/ft_isascii.c \
# 		ft_printf_libft/Libft/ft_isdigit.c ft_printf_libft/Libft/ft_isprint.c ft_printf_libft/Libft/ft_memchr.c \
# 		ft_printf_libft/Libft/ft_memcmp.c ft_printf_libft/Libft/ft_memcpy.c ft_printf_libft/Libft/ft_memmove.c \
# 		ft_printf_libft/Libft/ft_memset.c ft_printf_libft/Libft/ft_split.c ft_printf_l.PHONY: all clean fclean reibft/Libft/ft_strchr.c \
# 		ft_printf_libft/Libft/ft_strdup.c ft_printf_libft/Libft/ft_strjoin.c ft_printf_libft/Libft/ft_strlcat.c \
# 		ft_printf_libft/Libft/ft_strlcpy.c ft_printf_libft/Libft/ft_strlen.c ft_printf_libft/Libft/ft_strncmp.c \
# 		ft_printf_libft/Libft/ft_strnstr.c ft_printf_libft/Libft/ft_strrchr.c ft_printf_libft/Libft/ft_strtrim.c \
# 		ft_printf_libft/Libft/ft_substr.c ft_printf_libft/Libft/ft_tolower.c ft_printf_libft/Libft/ft_toupper.c \
# 		ft_printf_libft/Libft/ft_itoa.c ft_printf_libft/Libft/ft_strmapi.c ft_printf_libft/Libft/ft_striteri.c \
# 		ft_printf_libft/Libft/ft_putchar_fd.c ft_printf_libft/Libft/ft_putstr_fd.c ft_printf_libft/Libft/ft_putendl_fd.c \
# 		ft_printf_libft/Libft/ft_putnbr_fd.c ft_printf_libft/Libft/ft_lstadd_back.c ft_printf_libft/Libft/ft_lstadd_front.c \
# 		ft_printf_libft/Libft/ft_lstclear.c ft_printf_libft/Libft/ft_lstdelone.c ft_printf_libft/Libft/ft_lstiter.c \
# 		ft_printf_libft/Libft/ft_lstlast.c ft_printf_libft/Libft/ft_lstnew.c ft_printf_libft/Libft/ft_lstsize.c \
# 		ft_printf_libft/Libft/ft_lstmap.c ft_printf_libft/Libft/ft_count.c
# LIBFTFOLDER := Libft/$(LIBFTSOURCES)
# OBJECTS := $(LIBFTSOURCES:%.c=%.o) $(SOURCES:%.c=%.o)
# SUBDIRS := ft_printf_libft/ ft_printf_libft/Libft/
# SUBARCHIVES := ft_printf_libft/libftprintf.a ft_printf_libft/Libft/libft.a
SOURCES := main.c \
		algorithms.c \
		ft_simple.c \
		ft_medium.c \
		complex_sort.c \
		ft_adaptive.c \
		ft_disorder.c \
		ft_onerror_funcs.c \
		list_funcs.c \
		ft_check_duplicates.c \
		ft_swap.c \
		ft_push.c \
		ft_rotate.c \
		ft_rrotate.c \
		ft_bench.c \
		ft_isnum.c
OBJECTS := $(SOURCES:%.c=%.o)

all: $(NAME)

PRINTF_ARCHIVE := ft_printf_libft/ft_printf.a
PRINTF_SOURCES := ft_printf_libft/ft_printf.c \
		ft_printf_libft/ft_putnbr_base.c \
		ft_printf_libft/ft_putnbr_base_unsigned.c \
		ft_printf_libft/Libft/ft_atoi.c ft_printf_libft/Libft/ft_bzero.c ft_printf_libft/Libft/ft_calloc.c \
		ft_printf_libft/Libft/ft_isalnum.c ft_printf_libft/Libft/ft_isalpha.c ft_printf_libft/Libft/ft_isascii.c \
		ft_printf_libft/Libft/ft_isdigit.c ft_printf_libft/Libft/ft_isprint.c ft_printf_libft/Libft/ft_memchr.c \
		ft_printf_libft/Libft/ft_memcmp.c ft_printf_libft/Libft/ft_memcpy.c ft_printf_libft/Libft/ft_memmove.c \
		ft_printf_libft/Libft/ft_memset.c ft_printf_libft/Libft/ft_split.c ft_printf_libft/Libft/ft_strchr.c \
		ft_printf_libft/Libft/ft_strdup.c ft_printf_libft/Libft/ft_strjoin.c ft_printf_libft/Libft/ft_strlcat.c \
		ft_printf_libft/Libft/ft_strlcpy.c ft_printf_libft/Libft/ft_strlen.c ft_printf_libft/Libft/ft_strncmp.c \
		ft_printf_libft/Libft/ft_strnstr.c ft_printf_libft/Libft/ft_strrchr.c ft_printf_libft/Libft/ft_strtrim.c \
		ft_printf_libft/Libft/ft_substr.c ft_printf_libft/Libft/ft_tolower.c ft_printf_libft/Libft/ft_toupper.c \
		ft_printf_libft/Libft/ft_itoa.c ft_printf_libft/Libft/ft_strmapi.c ft_printf_libft/Libft/ft_striteri.c \
		ft_printf_libft/Libft/ft_putchar_fd.c ft_printf_libft/Libft/ft_putstr_fd.c ft_printf_libft/Libft/ft_putendl_fd.c \
		ft_printf_libft/Libft/ft_putnbr_fd.c ft_printf_libft/Libft/ft_lstadd_back.c ft_printf_libft/Libft/ft_lstadd_front.c \
		ft_printf_libft/Libft/ft_lstclear.c ft_printf_libft/Libft/ft_lstdelone.c ft_printf_libft/Libft/ft_lstiter.c \
		ft_printf_libft/Libft/ft_lstlast.c ft_printf_libft/Libft/ft_lstnew.c ft_printf_libft/Libft/ft_lstsize.c \
		ft_printf_libft/Libft/ft_lstmap.c ft_printf_libft/Libft/ft_count.c
$(PRINTF_ARCHIVE): $(PRINTF_SOURCES) ft_printf_libft/Makefile ft_printf_libft/Libft/Makefile
	$(MAKE) -C ft_printf_libft

$(NAME): $(OBJECTS) $(PRINTF_ARCHIVE)
	$(CC) $(CFLAGS) $(OBJECTS) $(PRINTF_ARCHIVE) -o $@

#ft_printf_libft/ft_printf.a:
#	$(MAKE) -C $(dir $@)

clean:
	rm -f $(OBJECTS)
	$(MAKE) -C ft_printf_libft clean
	$(MAKE) -C ft_printf_libft/Libft clean

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C ft_printf_libft fclean
	$(MAKE) -C ft_printf_libft/Libft fclean

# aclean:
# 	rm -f a.out

re: fclean all

.PHONY: all clean fclean re