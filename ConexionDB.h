#pragma once
#include <mysql.h>
#include <iostream>
using namespace std;
class ConexionDB{
private: MYSQL* conector;
public : 
	void abrir_conexion() {
		conector = mysql_init(0);
		conector = mysql_real_connect(conector, "127.0.0.1", "root", "512512", "db_escuela_1", 3306, NULL, 0);
	}
	MYSQL* getConector() {
		return conector;
	}
	void cerrar_conexion() {
		mysql_close(conector);
	}
};

