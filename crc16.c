#include "crc16.h"

uint16_t crc16_modbus(const uint8_t *data, size_t length)
{
    uint16_t crc = 0xFFFF;

    if (data == NULL)
    {
        return crc;
    }

    for (size_t i = 0; i < length; i++)
    {
        crc ^= data[i];

        for (uint8_t bit = 0; bit < 8; bit++)
        {
            if ((crc & 0x0001) != 0)
            {
                crc >>= 1;
                crc ^= 0xA001;
            }
            else
            {
                crc >>= 1;
            }
        }
    }

    return crc;
}

uint8_t crc8(const uint8_t *data, size_t length)
{
    uint8_t crc = 0x00;

    if (data == NULL)
    {
        return crc;
    }

    for (size_t i = 0; i < length; i++)
    {
        crc ^= data[i];

        for (uint8_t bit = 0; bit < 8; bit++)
        {
            if ((crc & 0x80) != 0)
            {
                crc = (uint8_t)((crc << 1) ^ 0x07);
            }
            else
            {
                crc <<= 1;
            }
        }
    }

    return crc;
}

uint8_t crc16_low_byte(uint16_t crc)
{
    return (uint8_t)(crc & 0x00FF);
}

uint8_t crc16_high_byte(uint16_t crc)
{
    return (uint8_t)((crc >> 8) & 0x00FF);
}
