#ifndef I2C_LCD_H_
#define I2C_LCD_H_

#include "stm32f4xx_hal.h" // F4 serisi için gerekli

void lcd_init (void);   // Ekrani baslatir
void lcd_send_cmd (char cmd);  // Komut gonderir
void lcd_send_data (char data);  // Veri gonderir
void lcd_send_string (char *str);  // Metin gonderir
void lcd_put_cur(int row, int col);  // Imleci konumlandirir
void lcd_clear (void);  // Ekrani temizler

#endif
