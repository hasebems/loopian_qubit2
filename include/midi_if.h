#pragma once
#include <stdint.h>

// MIDI send functions with channel parameter
void send_note_on_UART(uint8_t channel, uint8_t pitch, uint8_t velocity);
void send_note_off_UART(uint8_t channel, uint8_t pitch, uint8_t velocity);
void send_control_change_UART(uint8_t channel , uint8_t number , uint8_t value );
void send_program_change_UART(uint8_t channel , uint8_t number);
void send_note_on(uint8_t channel, uint8_t note, uint8_t vel);
void send_note_off(uint8_t channel, uint8_t note);
void send_control_change(uint8_t channel, uint8_t controller, uint8_t value);
void send_program_change(uint8_t channel, uint8_t pcn);
void send_midi_message(uint8_t status, uint8_t note, uint8_t velocity);
