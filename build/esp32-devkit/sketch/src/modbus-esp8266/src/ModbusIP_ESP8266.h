#line 1 "/home/achim/Documents/Git.fischernet.net/BSB-LAN/BSB_LAN/src/modbus-esp8266/src/ModbusIP_ESP8266.h"
/*
    Modbus Library for Arduino
    ModbusIP class compatibility wrapper
    Copyright (C) 2014 Andr� Sarmento Barbosa
                  2017-2020 Alexander Emelianov (a.m.emelianov@gmail.com)
*/

#pragma once
#include "ModbusTCP.h"

class ModbusIP : public ModbusTCP {};