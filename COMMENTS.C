/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   COMMENTS.C                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lodazzan <lodazzan@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/26 15:31:28 by lodazzan          #+#    #+#             */
/*   Updated: 2026/03/30 21:23:39 by lodazzan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

26/3/26 ANTIGUAMENTE, el INDEX era el orden literal de todos los numeros. Es posible que algunas funciones esten mal porque sigo analizando el index.


30/3/26 En el archivo cost_calculations, assign_costs esta usando incorrectamente la posicion de b en vez de el index. Target position deberia funcionar pero no lo hace.
30/3/26 Finalmente, el gigante assign_target_position ha sido derrotado. Todo fluye. Seguimos vivos.
30/3/26 He modificado las funciones de calculate_cost porque no definian si era rotate reverse o no a traves de usar numeros negativos.
		tengo un problema, y es que no estoy segura de que funcione ya que las funciones viejas y nuevas me dan los mismos resultados.
30/3/26 He creado la funcion choose_cheapest_cost. DEVUELVE UNA DIRECCION A LA LISTA.

1/4/26 habria que hacer MANEJO DE ERRORES y comprobar que no haya LEAKS