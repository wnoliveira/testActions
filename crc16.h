#ifndef CRC16_H
#define CRC16_H

#include <stdint.h>
#include <stddef.h>

/**
 * @brief Calcula o CRC-16 Modbus de um bloco de dados.
 *
 * Polinomio: 0xA001
 * Valor inicial: 0xFFFF
 *
 * @param data Ponteiro para os dados de entrada.
 * @param length Quantidade de bytes dos dados.
 * @return Valor CRC-16 calculado.
 */
uint16_t crc16_modbus(const uint8_t *data, size_t length);

#endif
