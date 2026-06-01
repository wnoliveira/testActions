# CRC Lib

Biblioteca simples em C para cálculo de CRC.

Esta versão contém:

- `crc16_modbus`: cálculo de CRC-16/Modbus.
- `crc8`: cálculo de CRC-8 simples, com polinômio `0x07`.
- `crc16_low_byte`: retorna o byte baixo de um CRC-16.
- `crc16_high_byte`: retorna o byte alto de um CRC-16.

## Arquivos

```text
crc16.c
crc16.h
README.md
```

## CRC-16/Modbus

Configuração usada:

- Polinômio: `0xA001`
- Valor inicial: `0xFFFF`
- CRC refletido: sim
- Ordem comum de envio no Modbus RTU: byte baixo primeiro, byte alto depois

Exemplo de mensagem:

```text
01 03 00 00 00 02
```

CRC esperado:

```text
0x0BC4
Low byte:  0xC4
High byte: 0x0B
```

## CRC-8

Configuração usada:

- Polinômio: `0x07`
- Valor inicial: `0x00`
- CRC refletido: não

Para a string de teste padrão `123456789`, o CRC-8 esperado é:

```text
0xF4
```

## Exemplo de uso

```c
#include <stdio.h>
#include <stdint.h>
#include "crc16.h"

int main(void)
{
    uint8_t modbus_msg[] = {0x01, 0x03, 0x00, 0x00, 0x00, 0x02};
    uint16_t crc_modbus = crc16_modbus(modbus_msg, sizeof(modbus_msg));

    printf("CRC-16/Modbus: 0x%04X\n", crc_modbus);
    printf("Low byte:       0x%02X\n", crc16_low_byte(crc_modbus));
    printf("High byte:      0x%02X\n", crc16_high_byte(crc_modbus));

    uint8_t test[] = "123456789";
    uint8_t crc_8 = crc8(test, 9);

    printf("CRC-8:          0x%02X\n", crc_8);

    return 0;
}
```

## Como compilar

```bash
gcc main.c crc16.c -o teste_crc
```

## Observações

- A função `crc16_modbus` retorna apenas o valor calculado do CRC.
- Para montar um frame Modbus RTU, envie primeiro o byte baixo e depois o byte alto.
- As funções retornam o valor inicial do CRC caso o ponteiro de dados seja `NULL`.
