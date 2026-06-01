#ifndef CRC16_H
#define CRC16_H

#include <stdint.h>
#include <stddef.h>

/**
 * @brief Calcula CRC-16/Modbus.
 *
 * Configuração:
 * - Polinômio: 0xA001
 * - Valor inicial: 0xFFFF
 * - Refletido: sim
 * - Ordem de envio Modbus: byte baixo primeiro, byte alto depois
 *
 * @param data Ponteiro para o buffer de dados.
 * @param length Quantidade de bytes do buffer.
 * @return Valor CRC-16 calculado.
 */
uint16_t crc16_modbus(const uint8_t *data, size_t length);

/**
 * @brief Calcula CRC-8 padrão simples.
 *
 * Configuração:
 * - Polinômio: 0x07
 * - Valor inicial: 0x00
 * - Refletido: não
 *
 * É útil para testes rápidos, exemplos didáticos e protocolos simples.
 *
 * @param data Ponteiro para o buffer de dados.
 * @param length Quantidade de bytes do buffer.
 * @return Valor CRC-8 calculado.
 */
uint8_t crc8(const uint8_t *data, size_t length);

/**
 * @brief Retorna o byte baixo de um CRC-16.
 *
 * Em Modbus RTU, este byte normalmente é transmitido primeiro.
 */
uint8_t crc16_low_byte(uint16_t crc);

/**
 * @brief Retorna o byte alto de um CRC-16.
 *
 * Em Modbus RTU, este byte normalmente é transmitido depois do byte baixo.
 */
uint8_t crc16_high_byte(uint16_t crc);

#endif
