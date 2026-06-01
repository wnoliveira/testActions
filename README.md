# Lib CRC-16 Modbus

Biblioteca simples em C para calcular CRC-16 no padrão Modbus.

## Arquivos

- `crc16.h`: cabeçalho da biblioteca.
- `crc16.c`: implementação do cálculo de CRC.

## Como usar

Inclua o arquivo de cabeçalho no seu código:

```c
#include "crc16.h"
```

Exemplo de uso:

```c
#include <stdio.h>
#include <stdint.h>
#include "crc16.h"

int main(void)
{
    uint8_t msg[] = {0x01, 0x03, 0x00, 0x00, 0x00, 0x02};

    uint16_t crc = crc16_modbus(msg, sizeof(msg));

    printf("CRC: 0x%04X\n", crc);
    printf("CRC Low:  0x%02X\n", crc & 0xFF);
    printf("CRC High: 0x%02X\n", (crc >> 8) & 0xFF);

    return 0;
}
```

## Compilação

Exemplo usando GCC:

```bash
gcc main.c crc16.c -o teste_crc
```

## Observação sobre ordem dos bytes

No protocolo Modbus RTU, o CRC normalmente é transmitido em ordem:

1. Byte baixo primeiro
2. Byte alto depois

Exemplo:

```c
uint8_t crc_low  = crc & 0xFF;
uint8_t crc_high = (crc >> 8) & 0xFF;
```

## Parâmetros do CRC

- Tipo: CRC-16/Modbus
- Polinômio: `0xA001`
- Valor inicial: `0xFFFF`
- Entrada refletida: sim
- Saída refletida: sim
