/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lodazzan <lodazzan@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/20 19:06:11 by lodazzan          #+#    #+#             */
/*   Updated: 2026/03/30 21:29:36 by lodazzan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <stdio.h>

typedef struct s_list
{
	int			content; //Number value
	int			index; //Final position
	int			pos; //Literal position once in a stack
	int			target_pos; //Position where B elements will be once in A
	int			a_cost; //Cost of moving A until Bnumber can be pushed to corect pos
	int			b_cost; //Cost of moving B until number is at top
	int			total_cost; //a_cost + b_cost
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
int	list_checks(t_list **list);

//cost_calculations.c
int	calculate_cost_b(t_list **b, int pos);
int	calculate_cost_a(t_list **a, int target_pos);
void	assign_costs(t_list **a, t_list **b);

//rotations.c
void	rot_push(t_list **a, t_list **b, int a_cost, int b_cost);
void	stack_rr(t_list **a, t_list **b, int *a_cost, int *b_cost);
void	stack_ra(t_list **a, int cost);
void	stack_rb(t_list **b, int cost);

//sort_specials.c
void	sort_three(t_list **a);
void	sort_two(t_list **a);
void	algo_2_3(t_list **a);

///////////////////////////////////////

//FOLDER - LIBFT

//libft_utils.c
int		ft_atoi(const char *str);
size_t	ft_strlcpy(char *dest, const char *src, size_t size);
char	*ft_strdup(const char *src);
size_t	ft_strlen(const char *s);
char	*ft_substr(char const *s, unsigned int start, size_t len);
//static int	ft_count_words(char const *str, char c); SOLO SE USA DENTRO DE ESA FN
//static int	ft_free(char **arr, int i); SOLO SE USA AQUI
//static int	ft_fill_words(char **array, char const *s, char c); SOLO SE USA DENTRO
char	**ft_split(char  const *s, char c);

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

//main.c
t_list	*create_lst_atoi(char **str);
int		stack_size(t_list *stack);
void	assign_pos(t_list **list);
int		absolute_int(int ref);
t_list	*choose_cheapest_cost(t_list **b);
void	assign_index(t_list **list);
int		get_target_position(t_list **list, int	ref);

//print_utils.c
void	print_list(t_list *a); //HERE ONLY TO CHECK!! BORRA LUEGO TIA
void	print_index(t_list *a); //HERE ONLY TO CHECK!! BORRA LUEGO TIA
void	print_target_pos(t_list *a); //HERE ONLY TO CHECK!! BORRA LUEGO TIA
void	print_pos(t_list *a); //HERE ONLY TO CHECK!! BORRA LUEGO TIA
void	print_total_cost(t_list *a); //HERE ONLY TO CHECK!! BORRA LUEGO TIA
void	print_cost_a(t_list *a); //HERE ONLY TO CHECK!! BORRA LUEGO TIA
void	print_cost_b(t_list *a); //HERE ONLY TO CHECK!! BORRA LUEGO TIA

#endif
