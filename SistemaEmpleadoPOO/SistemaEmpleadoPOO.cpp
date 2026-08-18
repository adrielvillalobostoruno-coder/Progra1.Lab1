#include "Empleado.h"
#include <iostream>

int main()
{
	Empleado empleado1("Ana", "Soporte", "ana@empresa.com");
	Empleado empleado2("Carlos", "Desarrollo", "carlos@empresa.com");

	empleado1.mostrarInformacion();
	empleado2.mostrarInformacion();
	
	empleado1.setArea("Ciberseguridad");
	empleado1.setCorreo("ana.nueva@empresa.com");

	std::cout << "\nDespues de actualizar el area y el correo:\n";
	empleado1.mostrarInformacion();

	std::cout << "Consulta mediante getter: "
		<< empleado1.getNombre() << '\n';
	return 0;
} 