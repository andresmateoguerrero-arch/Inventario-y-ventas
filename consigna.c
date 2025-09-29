/*Nombre: Andrés Guerrero*/
#include<stdio.h>
int main()
{
    int menu,stock,stock2,venta;
    float precio,pago,ganancias;
    char nombre[50],ID[50];
    do {
        printf("\t Bienvenido al menú principal de ventas \n -Seleccione que opción desea utilizar: \n 1.Registrar los datos del producto \n 2.Vender unidades del producto \n 3.Reabastecer el producto \n 4.Consultar información actualizada del producto \n 5.Calcular y mostrar las ganancias obtenidas hasta el momento a partir de las ventas realizadas \n 6.Salir \n");
        scanf("%d",&menu);
        switch (menu)
        {
        case 1:
            printf("Ingrese el ID:\n");
            scanf("%49s",&ID);
            if (ID<0)
            {
                printf("No puede ingresar valores negativos, reinicie e intente nuevamente \n");
                break;
            }
            printf("Ingrese el nombre (No acepta espacios):\n");
            scanf("%49s",nombre);
            printf("Ingrese la cantidad en stock: \n");
            scanf("%d",&stock);
            if (stock<0)
            {
                printf("No puede ingresar valores negativos, reinicie e intente nuevamente\n");
                break;
            }            
            printf("Ingrese el precio del producto: \n");
            scanf("%f",&precio);
            if (precio<0)
            {
                printf("No puede ingresar valores negativos, reinicie e intente nuevamente\n");
                break;
            }   
            break;
        case 2:
            printf("¿Cuántas unidades desea vender? \n");
            scanf("%d",&venta);
            if (venta<0)
            {
                printf("No puede ingresar valores negativos,intente nuevamente\n");
                break;
            }
            if (venta>stock)
            {
                printf("No se puede realizar la venta, el stock no es suficiente\n");
                break;
            }else{
                pago=venta*precio;
                stock=stock-venta;
                ganancias+=pago;
            }
            break;
        case 3:
            printf("El stock actual es: %d \n",stock);
            printf("¿Cuantas unidades ingresarán a stock?\n");
            scanf("%d",&stock2);
            if (stock2<0)
            {
                printf("No puede restar valores al stock, intente nuevamente\n");
                break;
            }
            stock=stock+stock2;
            printf("El registro fue exitoso, su stock actual es: %d \n",stock);
            break;
        case 4:
            printf("Su producto es %s, con un ID: %s, actualmente tiene %d en stock y el precio registrado es $%.2f. \n", nombre,ID,stock,precio);
            break;
        case 5:
            printf("Las ganancias actuales que %s dejó son: %.2f \n",nombre,ganancias); 
            break;          
        default:
            return 0;
            break;
        }
    } while(menu!=6);
    

    return 0;
}
