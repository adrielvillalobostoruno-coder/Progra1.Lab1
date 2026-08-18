#include "Empleado.h"
#include <iostream>
#include <utility>

Empleado::Empleado(std::string nombre, std::string area, std::string correo)
    : nombre(std::move(nombre)), area(std::move(area)), correo(std::move(correo))
{}

std::string Empleado::getNombre() const { return nombre; }
std::string Empleado::getArea() const { return area; }
std::string Empleado::getCorreo() const { return correo; }

void Empleado::setNombre(std::string nuevoNombre) { nombre = std::move(nuevoNombre); }
void Empleado::setArea(std::string nuevaArea) { area = std::move(nuevaArea); }
void Empleado::setCorreo(std::string nuevoCorreo) { correo = std::move(nuevoCorreo); }

void Empleado::trabajar() const {
    std::cout << nombre << " está trabajando en " << area << '\n';
}

void Empleado::mostrarInformacion() const {
    std::cout << "Nombre: " << nombre << "\nArea: " << area << "\nCorreo: " << correo << '\n';
}
