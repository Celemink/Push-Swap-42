/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lodazzan <lodazzan@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/20 19:06:11 by lodazzan          #+#    #+#             */
/*   Updated: 2026/04/03 16:30:36 by lodazzan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <stdio.h>

typedef struct s_list
{
	int				content;
	int				index;
	int				pos;
	int				target_pos;
	int				a_cost;
	int				b_cost;
	int				total_cost;
	struct s_list	*next;
}					t_list;

//FOLDER - ALGORITHM

//algorithm.c
void	leave_three(t_list **a, t_list **b);
void	sorting(t_list **a, t_list **b);

//checks.c
int		check_input(char **str);
int		check_repeated_nums(t_list *str);
int		is_sorted(t_list *stack);
int		list_checks(t_list **list);

//cost_calculations.c
int		absolute_int(int ref);
t_list	*choose_cheapest_cost(t_list **b);
int		calculate_cost_b(t_list **b, int pos);
int		calculate_cost_a(t_list **a, int target_pos);
void	assign_costs(t_list **a, t_list **b);

//list_handling.c
t_list	*create_lst_atoi(char **str, t_list *a);
int		stack_size(t_list *stack);
void	assign_pos(t_list **list);
void	assign_index(t_list **list);

//rotations.c
void	rot_push(t_list **a, t_list **b, int a_cost, int b_cost);
void	stack_rr(t_list **a, t_list **b, int *a_cost, int *b_cost);
void	stack_ra(t_list **a, int cost);
void	stack_rb(t_list **b, int cost);

//sort_specials.c
void	sort_three(t_list **a);
void	sort_two(t_list **a);
void	algo_2_3(t_list **a);

//target_position.c
//static void	get_min(t_list *tmp, int *min_idx, int *min_pos);
//static void	get_min(t_list *tmp, int *min_idx, int *min_pos);
int		get_target_position(t_list **list, int ref);

///////////////////////////////////////

//FOLDER - LIBFT

//libft_utils.c
//static size_t	ft_strlen(const char *s);
//static size_t	ft_strlcpy(char *dest, const char *src, size_t size);
//static char		*ft_strdup(const char *src);
char	*ft_substr(char const *s, unsigned int start, size_t len);

//libft_utils2.c
int		ft_atoi(const char *str);
void		ft_free(char **arr);

//split.c
//static int	ft_count_words(char const *str, char c);
//static int	ft_fill_words(char **array, char const *s, char c);
char	**ft_split(char const *s, char c);

//list_utils.c
t_list	*ft_lstlast(t_list *lst);
void	ft_lstadd_back(t_list **lst, t_list *new);
t_list	*ft_lstnew(int content);

///////////////////////////////////////

//FOLDER - OPERATIONS

//push.c
void	pa(t_list **a, t_list **b);
void	pb(t_list **a, t_list **b);

//rotate_reverse.c
void	rra(t_list **a);
void	rrb(t_list **b);
void	rrr(t_list **a, t_list **b);

//rotate.c
void	ra(t_list **a);
void	rb(t_list **b);
void	rr(t_list **a, t_list **b);

//swap.c
void	sa(t_list **a);
void	sb(t_list **b);
void	ss(t_list **a, t_list **b);

///////////////////////////////////////

#endif
