/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lodazzan <lodazzan@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/20 19:06:11 by lodazzan          #+#    #+#             */
/*   Updated: 2026/03/12 18:52:34 by lodazzan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <stdio.h>

typedef struct s_list
{
	int			content;
	int			index;
	struct s_list	*next;
}					t_list;

char	**ft_split(char  const *s, char c);
//static int	ft_fill_words(char **array, char const *s, char c);
//static int	ft_count_words(char const *str, char c);
//static int	ft_free(char **arr, int i);
char	*ft_substr(char const *s, unsigned int start, size_t len);
size_t	ft_strlen(const char *s);
char	*ft_strdup(const char *src);
size_t	ft_strlcpy(char *dest, const char *src, size_t size);
int		check_input(char **str);
void	ft_lstadd_back(t_list **lst, t_list *new);
t_list	*ft_lstnew(int content);
int		ft_atoi(const char *str);
t_list	*ft_lstlast(t_list *lst);
void	sa(t_list **a);
void	sb(t_list **b);
void	ss(t_list **a, t_list **b);
void	pa(t_list **a, t_list **b);
void	pb(t_list **a, t_list **b);
void	ra(t_list **a);
void	print_list(t_list *a); //HERE ONLY TO CHECK!! BORRA LUEGO TIA
void	rra(t_list **a);
int		stack_size(t_list *stack);

#endif
