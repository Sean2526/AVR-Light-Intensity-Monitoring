/*
 * GccApplication9.c
 *
 * Created: 16-04-2025 09:45:34
 * Author : DELL
 */ 

#define F_CPU 16000000UL
#include <avr/io.h>
#include <util/delay.h>
#include "lcd.h" // Custom LCD library (you need to implement or use a compatible one)

// Pin definitions
#define LDR_PIN 0       // ADC0 (Analog pin A0)
#define LED_PIN PB7     // Digital pin 7
#define THRESHOLD 200

void adc_init() {
	ADMUX = (1 << REFS0);                     // AVcc with external capacitor at AREF
	ADCSRA = (1 << ADEN)  | (1 << ADPS2) | (1 << ADPS1); // Enable ADC, prescaler 64
}

uint16_t adc_read(uint8_t ch) {
	ch &= 0b00000111;        // Mask to 3 bits
	ADMUX = (ADMUX & 0xF8) | ch; // Select ADC channel with safety
	ADCSRA |= (1 << ADSC);       // Start conversion
	while (ADCSRA & (1 << ADSC)); // Wait for conversion to complete
	return ADC;
}

int main(void) {
	// Initialize LCD
	lcd_init();
	lcd_clear();
	lcd_goto_xy(0, 0);
	lcd_print("Light Detector!");

	// Initialize LED pin as output
	DDRB |= (1 << LED_PIN);

	// Initialize ADC
	adc_init();

	while (1) {
		uint16_t data = adc_read(LDR_PIN);

		// Turn on LED if below threshold
		if (data <= THRESHOLD) {
			PORTB |= (1 << LED_PIN);
			} else {
			PORTB &= ~(1 << LED_PIN);
		}

		// Optional: Display value on LCD (2nd row)
		lcd_goto_xy(0, 1);
		lcd_print("LDR: ");
		lcd_print_num(data);
		lcd_print("    "); // clear leftover digits

		_delay_ms(500);
	}
}


