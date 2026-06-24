/* eChanter configuration file */
/* SERIAL_DEBUG   true/false
 *    Toggle serial debugging output
 *    Recommended to be false for final upload
 *
 * CAPTOUCH       true/false
 *    true if using apacitive touch style sensors
 *    false if using touchpad or push button style switches
 *
 * CAPTOUCH_TRIGGER  0-16
 *    Values in the range 6-8 tend to work well
 *
 * INSTRUMENT
 * Can be "GHB" or "PC"
 *
 * BASE_FREQUENCY  Hz
 *
 * sensor_pins
 *    Digital inputs for sensors or buttons,
 *    in order from HA to LA.
 *
 * finger_table
 *    Finger mapings for various notes.
 *
 * drone_freqs
 *    Calculated at setup from base frequency for tenor
 *    and bass drones.
 *
 *
 * ==== DATA RESATIONSHIPS ====
 * For sensor pins, eChanter recognizes 8 pins which are polled
 * and used to set an 8bit 'touch map,' so it is important that
 * the HA to LA order is preserved.
 * NOTE: eChanter is coded to recognize LOW as a touch.
 *
 * Finger table, note ratios and note frequencies are all related
 * and should be in identical index positions in the appropriate array.
 * For example, HG (B10001110) is stored as finger_table[2],
 * the ratio of HG from the base frequency is 16:9 which is stored
 * as note_ratios[2]. At setup, the note ratio is used to calculate
 * the actual frequency for each note; HG is stored as note_freqs[2].
 * At runtime the pin states are compared to the finger table.
 * When playing HG, the array index for the HG finger map is used to
 * lookup that note's frequency in the note-freqs array, which is
 * then used to change the note being plated by changing Mozzi's
 * output frequency.
 *
 *
 */

#ifndef ECHANTER_CONFIG_H_
#define ECHANTER_CONFIG_H_
#define GHB 100
#define PC 200


#define SERIAL_DEBUG false

#define CAPTOUCH true
#define CAPTOUCH_TRIGGER 6

#define INSTRUMENT GHB  
#define BASE_FREQUENCY 440


int num_sensors = 7;
int sensor_pins[] = {12,8,7,6,5,4,3};
#define DRONE_PIN 2

int table_len = 14;
byte finger_table [14][2] = {
  { B00000000, B10000000}, /* HA */
  { B10000000, B11000000}, /* G */
  { B11000000, B11100000}, /* F# */
  { B10100000, B11110000}, /* F */
  { B11100000, B11110000}, /* E */
  { B10110000, B11111000}, /* D# */
  { B11110000, B11111000}, /* D */
  { B10111000, B11111100}, /* Dv */
  { B11111000, B11111100}, /* C# */
  { B10111100, B11111110}, /* C */
  { B11111100, B11111110}, /* B */
  { B10111110, B11111110}, /* A# */
  { B11111110, B11111111}, /* LA */
  { B11111111, B00000001}, /* LE */
};

int note_ratios [14][2]= {
  {2,1}, /* HA */
  {16,9}, /* G */
  {5,3}, /* F# */
  {8,5}, /* F */
  {3,2}, /* E */
  {7,5}, /* D# */
  {4,3}, /* D */
  {4,3}, /* DV */
  {5,4}, /* C# */
  {6,5}, /* C */
  {9,8}, /* B */
  {16,15}, /* A# */
  {1,1}, /* A */
  {3,4}, /* LE */
};

float note_freqs [14]= {1,1,1,1,1,1,1,1,1,1,1,1,1,1};

#endif /* ECHANTER_CONFIG_H_ */
