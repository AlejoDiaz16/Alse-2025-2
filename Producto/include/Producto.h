#ifndef PRODUCTO_H
#define PRODUCTO_H

#include <string>

/**
 * @class Producto
 * @brief Representa un producto dentro de una tienda.
 */
class Producto {
private:
    std::string nombre;   /**< Nombre del producto */
    float precio;         /**< Precio unitario del producto */
    int stock;            /**< Cantidad disponible en inventario */
    int descuento;        /**< Descuento aplicado al producto (en porcentaje) */

public:
    /**
     * @brief Constructor que inicializa los atributos del producto.
     * @param nombre Nombre del producto.
     * @param precio Precio del producto.
     * @param stock Cantidad disponible.
     * @param descuento Descuento en porcentaje.
     */
    Producto(std::string nombre, float precio, int stock, int descuento);

    /**
     * @brief Cambia el precio del producto.
     * @param nuevoPrecio Nuevo valor del precio.
     */
    void actualizarPrecio(float nuevoPrecio);

    /**
     * @brief Muestra toda la información del producto (nombre, precio, stock, descuento).
     */
    void resumenProducto() const;

    /**
     * @brief Vende cierta cantidad de unidades del producto.
     * @param cantidad Cantidad de unidades vendidas.
     * @return Valor total de la venta.
     */
    float vender(int cantidad);

    /**
     * @brief Aumenta el stock del producto.
     * @param cantidad Cantidad de unidades a agregar.
     */
    void reabastecer(int cantidad);

    /**
     * @brief Calcula el valor total del inventario de este producto.
     * @return Valor total del inventario (precio × stock).
     */
    float consultarValorInventario() const;
};

#endif
