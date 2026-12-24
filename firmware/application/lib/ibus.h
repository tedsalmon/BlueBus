/*
 * File:   ibus.h
 * Author: Ted Salmon <tass2001@gmail.com>
 * Description:
 *     This implements the I-Bus
 */
#ifndef IBUS_H
#define IBUS_H
#include <stddef.h>
#include <stdint.h>
#include "uart.h"

// Devices
#define IBUS_DEVICE_GM 0x00 /* Body module */
#define IBUS_DEVICE_CDC 0x18 /* CD Changer */
#define IBUS_DEVICE_FUH 0x28 /* Radio controlled clock */
#define IBUS_DEVICE_CCM 0x30 /* Check control module */
#define IBUS_DEVICE_GT 0x3B /* Graphics driver (in navigation system) */
#define IBUS_DEVICE_DIA 0x3F /* Diagnostic */
#define IBUS_DEVICE_GTF 0x43 /* Graphics driver for rear screen (in navigation system) */
#define IBUS_DEVICE_EWS 0x44 /* EWS (Immobileiser) */
#define IBUS_DEVICE_CID 0x46 /* Central information display (flip-up LCD screen) */
#define IBUS_DEVICE_MFL 0x50 /* Multi function steering wheel */
#define IBUS_DEVICE_IHK 0x5B /* HVAC */
#define IBUS_DEVICE_PDC 0x60 /* Park Distance Control */
#define IBUS_DEVICE_RAD 0x68 /* Radio */
#define IBUS_DEVICE_DSP 0x6A /* DSP */
#define IBUS_DEVICE_SM0 0x72 /* Seat memory - 0 */
#define IBUS_DEVICE_SDRS 0x73 /* Sirius Radio */
#define IBUS_DEVICE_CDCD 0x76 /* CD changer, DIN size. */
#define IBUS_DEVICE_NAVE 0x7F /* Navigation (Europe) */
#define IBUS_DEVICE_IKE 0x80 /* Instrument cluster electronics */
#define IBUS_DEVICE_SES 0xB0 /* Speach recognition system */
#define IBUS_DEVICE_JNAV 0xBB /* Japanese Navigation */
#define IBUS_DEVICE_GLO 0xBF /* Global, broadcast address */
#define IBUS_DEVICE_MID 0xC0 /* Multi-info display */
#define IBUS_DEVICE_TEL 0xC8 /* Telephone */
#define IBUS_DEVICE_TCU 0xCA /* BMW Assist */
#define IBUS_DEVICE_LCM 0xD0 /* Light control module */
#define IBUS_DEVICE_IRIS 0xE0 /* Integrated radio information system */
#define IBUS_DEVICE_ANZV 0xE7 /* Front display */
#define IBUS_DEVICE_VM 0xED /* Video Module */
#define IBUS_DEVICE_BMBT 0xF0 /* On-board monitor */
#define IBUS_DEVICE_LOC 0xFF /* Local */

#define IBUS_DEVICE_BLUEBUS IBUS_DEVICE_CDC /* Reuse CDC Address as we know a CDC will never be present with the BlueBus */

// IBus Packet Indices
#define IBUS_PKT_SRC 0
#define IBUS_PKT_LEN 1
#define IBUS_PKT_DST 2
#define IBUS_PKT_CMD 3
#define IBUS_PKT_DB1 4
#define IBUS_PKT_DB2 5
#define IBUS_PKT_DB3 6
#define IBUS_PKT_DB4 7
#define IBUS_PKT_DB5 8
#define IBUS_PKT_DB6 9
#define IBUS_PKT_DB7 10
#define IBUS_PKT_DB8 11
#define IBUS_PKT_DB9 12
#define IBUS_PKT_DB10 13
#define IBUS_PKT_DB11 14
#define IBUS_PKT_DB12 15
#define IBUS_PKT_DB13 16
#define IBUS_PKT_DB14 17

// IBus Message Priorities
#define IBUS_MSG_PRIORITY_NORMAL 0
#define IBUS_MSG_PRIORITY_HIGH 1

// IBus Commands
#define IBUS_COMMAND_CDC_REQUEST 0x38
#define IBUS_COMMAND_CDC_RESPONSE 0x39

// CDC Commands
#define IBUS_CDC_CMD_GET_STATUS 0x00
#define IBUS_CDC_CMD_STOP_PLAYING 0x01
#define IBUS_CDC_CMD_PAUSE_PLAYING 0x02
#define IBUS_CDC_CMD_START_PLAYING 0x03
#define IBUS_CDC_CMD_CHANGE_TRACK 0x0A
#define IBUS_CDC_CMD_SEEK 0x04
#define IBUS_CDC_CMD_CHANGE_TRACK_BLAUPUNKT 0x05
#define IBUS_CDC_CMD_CD_CHANGE 0x06
#define IBUS_CDC_CMD_SCAN 0x07
#define IBUS_CDC_CMD_RANDOM_MODE 0x08
// CDC Status
#define IBUS_CDC_STAT_STOP 0x00
#define IBUS_CDC_STAT_PAUSE 0x01
#define IBUS_CDC_STAT_PLAYING 0x02
#define IBUS_CDC_STAT_FAST_FWD 0x03
#define IBUS_CDC_STAT_FAST_REV 0x04
#define IBUS_CDC_STAT_END 0x07
#define IBUS_CDC_STAT_LOADING 0x08
// CDC Function
#define IBUS_CDC_FUNC_NOT_PLAYING 0x02
#define IBUS_CDC_FUNC_PLAYING 0x09
#define IBUS_CDC_FUNC_PAUSE 0x0C
#define IBUS_CDC_FUNC_SCAN_MODE 0x19
#define IBUS_CDC_FUNC_RANDOM_MODE 0x29
// CDC Disc Count
#define IBUS_CDC_DISC_LOADED_1 0x01
#define IBUS_CDC_DISC_LOADED_6 0x20
#define IBUS_CDC_DISC_LOADED_7 0x40
#define IBUS_CDC_DISC_LOADED_ALL 0x3F

// BMBT status
#define IBUS_VIDEO_SOURCE_NAV_GT 0
#define IBUS_VIDEO_SOURCE_TV 1
#define IBUS_VIDEO_SOURCE_VM_GT 2

// PDC Status
#define IBUS_PDC_STATUS_INACTIVE 0
#define IBUS_PDC_STATUS_ACTIVE 1

// DSP
#define IBUS_DSP_CMD_CONFIG_SET 0x36
#define IBUS_DSP_CONFIG_SET_INPUT_RADIO 0xA1
#define IBUS_DSP_CONFIG_SET_INPUT_SPDIF 0xA0

// All buttons presses are triggered on the "Push" message
#define IBUS_DEVICE_BMBT_BUTTON_NEXT 0x00
#define IBUS_DEVICE_BMBT_BUTTON_PREV 0x10
#define IBUS_DEVICE_BMBT_BUTTON_MODE 0x23
#define IBUS_DEVICE_BMBT_BUTTON_PLAY_PAUSE 0x14
#define IBUS_DEVICE_BMBT_BUTTON_KNOB 0x05
#define IBUS_DEVICE_BMBT_BUTTON_DISPLAY 0x30
#define IBUS_DEVICE_BMBT_BUTTON_INFO 0x38
#define IBUS_DEVICE_BMBT_BUTTON_SEL 0x0F
#define IBUS_DEVICE_BMBT_BUTTON_NUM1 0x11
#define IBUS_DEVICE_BMBT_BUTTON_NUM2 0x01
#define IBUS_DEVICE_BMBT_BUTTON_NUM3 0x12
#define IBUS_DEVICE_BMBT_BUTTON_NUM4 0x02
#define IBUS_DEVICE_BMBT_BUTTON_NUM5 0x13
#define IBUS_DEVICE_BMBT_BUTTON_NUM6 0x03
#define IBUS_DEVICE_BMBT_BUTTON_TEL_PRESS 0x08
#define IBUS_DEVICE_BMBT_BUTTON_TEL_HOLD 0x48
#define IBUS_DEVICE_BMBT_BUTTON_TEL_RELEASE 0x88
#define IBUS_DEVICE_BMBT_BUTTON_MENU_RELEASE 0xB4
#define IBUS_DEVICE_BMBT_BUTTON_PWR_PRESS 0x06
#define IBUS_DEVICE_BMBT_BUTTON_PWR_RELEASE 0x86
#define IBUS_CMD_BMBT_BUTTON0 0x47
#define IBUS_CMD_BMBT_BUTTON1 0x48

#define IBUS_CMD_DIA_JOB_REQUEST 0x0C
#define IBUS_CMD_DIA_DIAG_RESPONSE 0xA0

#define IBUS_CMD_EWS_IMMOBILISER_STATUS 0x74

#define IBUS_CMD_GM_DOORS_FLAPS_STATUS_RESP 0x7A
#define IBUS_CMD_GM_REMOTE_KEY_ENTRY 0x72
#define IBUS_GM_REMOTE_KEY_UNLOCK 0x02
#define IBUS_GM_REMOTE_KEY_LOCK 0x01
#define IBUS_CMD_ZKE3_GM1_JOB_CENTRAL_LOCK 0x0B
#define IBUS_CMD_ZKE3_GM5_JOB_CENTRAL_LOCK 0x14
#define IBUS_CMD_ZKE3_GM5_JOB_LOCK_HIGH 0x40
#define IBUS_CMD_ZKE3_GM5_JOB_LOCK_LOW 0x41
#define IBUS_CMD_ZKE3_GM1_JOB_LOCK_ALL 0x88
#define IBUS_CMD_ZKE3_GM5_JOB_LOCK_ALL 0x90
#define IBUS_CMD_ZKE3_GM5_JOB_UNLOCK_HIGH 0x42
#define IBUS_CMD_ZKE3_GM5_JOB_UNLOCK_LOW 0x43

#define IBUS_CMD_ZKE5_JOB_CENTRAL_LOCK 0x03
#define IBUS_CMD_ZKE5_JOB_LOCK_ALL 0x4F
#define IBUS_CMD_ZKE5_JOB_LOCK_DRIVER 0x47
#define IBUS_CMD_ZKE5_JOB_UNLOCK_LOW 0x37
#define IBUS_CMD_ZKE5_JOB_UNLOCK_ALL 0x45
#define IBUS_CMD_ZKE5_JOB_UNLOCK_TRUNK 0x06

#define IBUS_CMD_VOLUME_SET 0x32


#define IBUS_CMD_GT_WRITE_NO_CURSOR 0x21

#define IBUS_CMD_GT_CHANGE_UI_REQ 0x20
#define IBUS_CMD_GT_CHANGE_UI_RESP 0x21
#define IBUS_CMD_GT_MENU_BUFFER_STATUS 0x22
#define IBUS_CMD_GT_WRITE_TITLE 0x23
#define IBUS_CMD_GT_MENU_SELECT 0x31
#define IBUS_CMD_GT_DISPLAY_RADIO_MENU 0x37
#define IBUS_CMD_GT_SCREEN_MODE_SET 0x45
#define IBUS_CMD_GT_RAD_AUDIO_INPUT 0x4E
#define IBUS_CMD_GT_MONITOR_CONTROL 0x4F
#define IBUS_CMD_GT_WRITE_INDEX 0x60
#define IBUS_CMD_GT_WRITE_INDEX_TMC 0x61
#define IBUS_CMD_GT_WRITE_ZONE 0x62
#define IBUS_CMD_GT_WRITE_STATIC 0x63
#define IBUS_CMD_GT_TELEMATICS_COORDINATES 0xA2
#define IBUS_CMD_GT_TELEMATICS_LOCATION 0xA4
#define IBUS_CMD_GT_WRITE_WITH_CURSOR 0xA5


#define IBUS_CMD_IKE_IGN_STATUS_REQ 0x10
#define IBUS_CMD_IKE_IGN_STATUS_RESP 0x11
#define IBUS_CMD_IKE_SENSOR_REQ 0x12
#define IBUS_CMD_IKE_SENSOR_RESP 0x13
#define IBUS_CMD_IKE_REQ_VEHICLE_TYPE 0x14
#define IBUS_CMD_IKE_RESP_VEHICLE_CONFIG 0x15
#define IBUS_CMD_IKE_SPEED_RPM_UPDATE 0x18
#define IBUS_CMD_IKE_TEMP_UPDATE 0x19
#define IBUS_CMD_IKE_OBC_TEXT 0x24
#define IBUS_CMD_IKE_SET_REQUEST 0x40
#define IBUS_CMD_IKE_SET_REQUEST_TIME 0x01
#define IBUS_CMD_IKE_SET_REQUEST_DATE 0x02
#define IBUS_CMD_IKE_WRITE_NUMERIC 0x44
#define IBUS_CMD_IKE_CCM_WRITE_TEXT 0x1A

#define IBUS_DATA_IKE_CCM_WRITE_CLEAR_TEXT 0x30
#define IBUS_DATA_IKE_CCM_WRITE_PERSIST_TEXT 0x36

#define IBUS_DATA_IKE_NUMERIC_CLEAR 0x20
#define IBUS_DATA_IKE_NUMERIC_X1_M 0x21
#define IBUS_DATA_IKE_NUMERIC_X1 0x23
#define IBUS_DATA_IKE_NUMERIC_X100_M 0x25
#define IBUS_DATA_IKE_NUMERIC_X100 0x27
#define IBUS_DATA_IKE_NUMERIC_X10_M 0x29
#define IBUS_DATA_IKE_NUMERIC_X10 0x2B

#define IBUS_CMD_REQ_REDUNDANT_DATA 0x53
#define IBUS_CMD_RESP_REDUNDANT_DATA 0x54
#define IBUS_CMD_LCM_BULB_IND_REQ 0x5A

#define IBUS_CMD_MOD_STATUS_REQ 0x01
#define IBUS_CMD_MOD_STATUS_RESP 0x02

#define IBUS_CMD_PDC_STATUS 0x07
#define IBUS_CMD_PDC_SENSOR_REQUEST 0x1B
#define IBUS_CMD_PDC_SENSOR_RESPONSE 0xA0

#define IBUS_CMD_RAD_LED_TAPE_CTRL 0x4A

#define IBUS_CMD_RAD_SCREEN_MODE_UPDATE 0x46
#define IBUS_CMD_RAD_UPDATE_MAIN_AREA 0x23
#define IBUS_CMD_RAD_C43_SCREEN_UPDATE 0x21
#define IBUS_CMD_RAD_C43_SET_MENU_MODE 0xC0
#define IBUS_CMD_RAD_WRITE_MID_DISPLAY 0x23
#define IBUS_CMD_RAD_WRITE_MID_MENU 0x21

#define IBUS_CMD_VOL_CTRL 0x32
#define IBUS_CMD_RAD_PLAYBACK_CTRL 0x33

#define IBUS_CMD_SDRS_UI_STATE_REQ 0xD7
#define IBUS_CMD_SDRS_UI_STATE 0xD8
#define IBUS_SDRS_UI_STATE_SELECTED 0x08
#define IBUS_SDRS_UI_STATE_HIDDEN 0x80

#define IBUS_GT_DETECT_ERROR 0
#define IBUS_GT_MKI 1
#define IBUS_GT_MKII 2
#define IBUS_GT_MKIII 3
// MVIII Nav systems got the new UI at version 40
#define IBUS_GT_MKIII_NEW_UI 4
#define IBUS_GT_MKIV 5
// MKIV Nav systems with version >= 40 support static screens
#define IBUS_GT_MKIV_STATIC 6
#define IBUS_GT_HW_ID_OFFSET 11
#define IBUS_GT_SW_ID_OFFSET 33
#define IBUS_GT_DI_ID_OFFSET 15
#define IBUS_GT_TONE_MENU_OFF 0x08
#define IBUS_GT_SEL_MENU_OFF 0x04
#define IBUS_RAD_HIDE_BODY 0x0C
#define IBUS_RAD_PRIORITY_RAD 0x01
#define IBUS_RAD_PRIORITY_GT 0x02
#define IBUS_GT_MONITOR_OFF 0x00
#define IBUS_GT_MONITOR_AT_KL_R 0x10
#define IBUS_DATA_GT_TELEMATICS_LOCALE 0x01
#define IBUS_DATA_GT_TELEMATICS_STREET 0x02
#define IBUS_DATA_GT_MKIII_MAX_IDX_LEN 14
#define IBUS_DATA_GT_MKIII_MAX_TITLE_LEN 16

#define IBUS_IGNITION_OFF 0x00
#define IBUS_IGNITION_KLR 0x01
#define IBUS_IGNITION_KL15 0x03
#define IBUS_IGNITION_KL50 0x07
// Make up an ignition status for when the ignition
// is off but the radio requests playback to begin
#define IBUS_IGNITION_KL99 0x08

#define IBUS_CMD_OBC_CONTROL 0x41

#define IBUS_IKE_OBC_PROPERTY_TIME 0x01
#define IBUS_IKE_OBC_PROPERTY_DATE 0x02
#define IBUS_IKE_OBC_PROPERTY_TEMPERATURE 0x03
#define IBUS_IKE_OBC_PROPERTY_RANGE 0x06
#define IBUS_IKE_OBC_PROPERTY_REQUEST_TEXT 0x01

#define IBUS_LCM_LIGHT_STATUS_REQ 0x5A
#define IBUS_LCM_LIGHT_STATUS_RESP 0x5B
#define IBUS_LCM_DIMMER_STATUS 0x5C
#define IBUS_LCM_IO_STATUS 0x90

// Lamp Status (0x5B) L / R Lamp Byte = 0, Blink Byte = 2
#define IBUS_LM_LEFT_SIG_BIT 5
#define IBUS_LM_RIGHT_SIG_BIT 6
#define IBUS_LM_BLINK_SIG_BIT 2
#define IBUS_LM_SIG_BIT_PARKING 0
#define IBUS_LM_SIG_BIT_LOW_BEAM 1
#define IBUS_LM_SIG_BIT_HIGH_BEAM 2

// LM diagnostics activate (0x0C)
#define IBUS_LM_BLINKER_OFF 0
#define IBUS_LM_BLINKER_LEFT 1
#define IBUS_LM_BLINKER_RIGHT 2
#define IBUS_LM_PARK_LIGHTS_OFF 0
#define IBUS_LM_PARK_LIGHTS_FRONT 1
#define IBUS_LM_PARK_LIGHTS_FRONT_AND_REAR 2
#define IBUS_LM_HOME_OFF 0
#define IBUS_LM_HOME_WELCOME 1
#define IBUS_LM_HOME_FOLLOW 2
// Bulbs to activate for Welcome / Follow Me Home lights
// Bitmask, any combination is valid. These values are stored in the EEPROM
#define IBUS_LM_HOME_BULB_PARKING 0x01
#define IBUS_LM_HOME_BULB_HIGH_BEAM 0x02
#define IBUS_LM_HOME_BULB_LOW_BEAM 0x04
#define IBUS_LM_HOME_BULB_FOG 0x08
#define IBUS_LM_HOME_BULB_COMBINATIONS 15

#define IBUS_LM_BULB_OFF 0x00

// LME38 (Byte 0)
#define IBUS_LME38_BLINKER_OFF 0x00
#define IBUS_LME38_BLINKER_LEFT 0x01
#define IBUS_LME38_BLINKER_RIGHT 0x02
// Side Marker Left = Byte 2, Side Marker Right = Byte 3
#define IBUS_LME38_SIDE_MARKER_LEFT 0x02
#define IBUS_LME38_SIDE_MARKER_RIGHT 0x40
// High Beam Left + Right = Byte 4, Tail Lamp Left = Byte 3, Tail Lamp Right = Byte 2
#define IBUS_LME38_HIGH_BEAM_L 0x01
#define IBUS_LME38_HIGH_BEAM_R 0x02
#define IBUS_LME38_TAIL_LAMP_L 0x20
#define IBUS_LME38_TAIL_LAMP_R 0x04

// LCM, LCM_A
// Different bytes! Update the blinker msg if alternating.
// Byte 0 (S2_BLK_L switch No.2 left turn / S2_BLK_R switch No.2 right turn)
// #define IBUS_LCM_BLINKER_LEFT 0x80
// #define IBUS_LCM_BLINKER_RIGHT 0x40
// Byte 1 (S2_BLK_L switch No.1 left turn / S2_BLK_R switch No.1 right turn)
#define IBUS_LCM_BLINKER_OFF 0x00
#define IBUS_LCM_BLINKER_LEFT 0x01
#define IBUS_LCM_BLINKER_RIGHT 0x02
// Side Marker Left = Byte 5, Side Marker Right = Byte 6
#define IBUS_LCM_SIDE_MARKER_LEFT 0x01
#define IBUS_LCM_SIDE_MARKER_RIGHT 0x20
// High Beam Left + Right = Byte 5, Tail Lamp Left = Byte 6, Tail Lamp Right = Byte 7
#define IBUS_LCM_HIGH_BEAM_L 0x10
#define IBUS_LCM_HIGH_BEAM_R 0x20
#define IBUS_LCM_TAIL_LAMP_L 0x08
#define IBUS_LCM_TAIL_LAMP_R 0x10
// Inner Tail Lamp Left = Byte 5, Inner Tail Lamp Right = Byte 7
#define IBUS_LCM_TAIL_LAMP_INNER_L 0x02
#define IBUS_LCM_TAIL_LAMP_INNER_R 0x08

// LCM_II, LCM_III, LCM_IV (Byte 2)
#define IBUS_LCM_II_BLINKER_OFF 0x00
#define IBUS_LCM_II_BLINKER_LEFT 0x80
#define IBUS_LCM_II_BLINKER_RIGHT 0x40
// High Beam Left + Right = Byte 5, Tail Lamp Left = Byte 6, Tail Lamp Right = Byte 7
#define IBUS_LCM_II_HIGH_BEAM_L 0x10
#define IBUS_LCM_II_HIGH_BEAM_R 0x20
#define IBUS_LCM_II_TAIL_LAMP_L 0x08
#define IBUS_LCM_II_TAIL_LAMP_R 0x10
// Inner Tail Lamp Left = Byte 5, Inner Tail Lamp Right = Byte 7
#define IBUS_LCM_II_TAIL_LAMP_INNER_L 0x02
#define IBUS_LCM_II_TAIL_LAMP_INNER_R 0x08

// LSZ, LSZ_2 (Headlight Status = Byte 2, Blinker Status = Byte 3)
#define IBUS_LSZ_HEADLIGHT_OFF 0xFF
#define IBUS_LSZ_BLINKER_LEFT 0x50
// Blinker Left = Byte 2, Blinker Right = Byte 3
#define IBUS_LSZ_BLINKER_RIGHT 0x80
#define IBUS_LSZ_BLINKER_OFF 0xFF
// Front Side Marker Left = Byte 5, Front Side Marker Right = Byte 4
#define IBUS_LSZ_SIDE_MARKER_LEFT 0x08
#define IBUS_LSZ_SIDE_MARKER_RIGHT 0x02
// High Beam Left + Right = Byte 5, Tail Lamp Left = Byte 5, Tail Lamp Right = Byte 6
#define IBUS_LSZ_HIGH_BEAM_L 0x10
#define IBUS_LSZ_HIGH_BEAM_R 0x20
// Low Beam Left + Right = Byte 5, Front Fog Lamps (Both) = Byte 6
#define IBUS_LSZ_LOW_BEAM_L 0x04
#define IBUS_LSZ_LOW_BEAM_R 0x02
#define IBUS_LSZ_FOG_FRONT 0x01
#define IBUS_LSZ_TAIL_LAMP_L 0x40
#define IBUS_LSZ_TAIL_LAMP_R 0x08

// Ident (0x00) parameter offsets
#define IBUS_LM_CI_ID_OFFSET 9
#define IBUS_LM_DI_ID_OFFSET 10
// Status (0x0B) parameter offsets
#define IBUS_LM_IO_LOAD_FRONT_OFFSET 11
#define IBUS_LM_IO_DIMMER_OFFSET 19
#define IBUS_LM_IO_LOAD_REAR_OFFSET 20
#define IBUS_LM_IO_PHOTO_OFFSET 22
// LME38 has unique mapping
#define IBUS_LME38_IO_BATTERY_VOLTAGE_OFFSET 10
#define IBUS_LME38_IO_DIMMER_OFFSET 23

#define IBUS_LM_BATTERY_SCALE_DEFAULT 136
#define IBUS_LM_BATTERY_SCALE_E46_E8X 132

// Light Module variants
#define IBUS_LM_LME38 1
#define IBUS_LM_LCM 2
#define IBUS_LM_LCM_A 3
#define IBUS_LM_LCM_II 4
#define IBUS_LM_LCM_III 5
#define IBUS_LM_LCM_IV 6
#define IBUS_LM_LSZ 7
#define IBUS_LM_LSZ_2 8
#define IBUS_LM_ZKEBC1 9
#define IBUS_LM_ZKEBC1RD 10
#define IBUS_LM_LM2_83 11

#define IBUS_MID_SYMBOL_NEXT 0xC9
#define IBUS_MID_SYMBOL_BACK 0xCA

#define IBUS_MID_MAX_CHARS 24
#define IBUS_MID_TITLE_MAX_CHARS 11
#define IBUS_MID_MENU_MAX_CHARS 4
#define IBUS_MID_CMD_MODE 0x20
#define IBUS_MID_CMD_SET_MODE 0x27
#define IBUS_MID_MODE_REQUEST_TYPE_PHYSICAL 0x02
#define IBUS_MID_MODE_REQUEST_TYPE_SELF 0x00
#define IBUS_MID_BUTTON_PRESS 0x31
#define IBUS_MID_BTN_TEL_RIGHT_RELEASE 0x4D
#define IBUS_MID_BTN_TEL_LEFT_RELEASE 0x4C

#define IBUS_MID_UI_TEL_OPEN 0x8E
#define IBUS_MID_UI_TEL_CLOSE 0x8F
#define IBUS_MID_UI_RADIO_OPEN 0xB0

#define IBUS_PDC_DEFAULT_SENSOR_VALUE 0xFF

#define IBUS_TEL_CMD_LED_STATUS 0x2B
#define IBUS_TEL_CMD_STATUS 0x2C
#define IBUS_TEL_STATUS_NONE 0x00
#define IBUS_TEL_STATUS_ACTIVE_POWER_HANDSFREE 0x10
#define IBUS_TEL_STATUS_ACTIVE_POWER_CALL_HANDSFREE 0x35
#define IBUS_TEL_SIG_EVEREST 0x38

// Telephone Special Characters
#define IBUS_TEL_CHAR_FIELD_DELIMITER 0x06
#define IBUS_TEL_CHAR_FLASH_PREFIX 0x01
#define IBUS_TEL_CHAR_HANDSFREE_ICON 0xC6
#define IBUS_TEL_CHAR_ON_CALL_LEFT 0xC7
#define IBUS_TEL_CHAR_ON_CALL_RIGHT 0xC8

// Telephone Commands
#define IBUS_TEL_CMD_BODY_TEXT 0xA5
#define IBUS_TEL_CMD_MENU_TEXT 0x21
#define IBUS_TEL_CMD_PROPERTY_TEXT 0x24
#define IBUS_TEL_CMD_SMS_ICON 0xA6
#define IBUS_TEL_CMD_TITLE_TEXT 0x23

// Telephone Detail Layout Indices
#define IBUS_TEL_DETAIL_BTN_BACK 0x50
#define IBUS_TEL_DETAIL_BTN_CENTER 0x53
#define IBUS_TEL_DETAIL_BTN_LEFT 0x51
#define IBUS_TEL_DETAIL_BTN_RIGHT 0x52
#define IBUS_TEL_DETAIL_GREYED_LINE 0x60
#define IBUS_TEL_DETAIL_LINE_0 0x40
#define IBUS_TEL_DETAIL_LINE_1 0x41
#define IBUS_TEL_DETAIL_LINE_2 0x42
#define IBUS_TEL_DETAIL_LINE_3 0x43
#define IBUS_TEL_DETAIL_LINE_4 0x44
#define IBUS_TEL_DETAIL_LINE_5 0x45

// Telephone Function Types (for 0x31 input reports)
#define IBUS_TEL_FUNC_CONTACT 0x01
#define IBUS_TEL_FUNC_DIGIT 0x02
#define IBUS_TEL_FUNC_INFO 0x08
#define IBUS_TEL_FUNC_NAVIGATION 0x07
#define IBUS_TEL_FUNC_NULL 0x00
#define IBUS_TEL_FUNC_SOS 0x05

// Telephone Layout Types
#define IBUS_TEL_LAYOUT_DETAIL 0xF1
#define IBUS_TEL_LAYOUT_DIAL 0x42
#define IBUS_TEL_LAYOUT_DIRECTORY 0x43
#define IBUS_TEL_LAYOUT_LIST 0xF0
#define IBUS_TEL_LAYOUT_TOP_8 0x80

// Telephone LED Bitfield (0x2B)
#define IBUS_TEL_LED_OFF 0x00
#define IBUS_TEL_LED_GREEN_BLINK 0x30
#define IBUS_TEL_LED_GREEN_ON 0x10
#define IBUS_TEL_LED_RED_BLINK 0x03
#define IBUS_TEL_LED_RED_ON 0x01
#define IBUS_TEL_LED_YELLOW_BLINK 0x0C
#define IBUS_TEL_LED_YELLOW_ON 0x04

// Telephone Options Bitfield
#define IBUS_TEL_OPT_BUFFER 0x40
#define IBUS_TEL_OPT_CLEAR 0x20
#define IBUS_TEL_OPT_HIGHLIGHT 0x80
#define IBUS_TEL_OPT_INDEX_MASK 0x1F

// Telephone Property Layout Types
#define IBUS_TEL_PROP_CALL_COST_CURRENT 0x93
#define IBUS_TEL_PROP_CALL_COST_TOTAL 0x94
#define IBUS_TEL_PROP_CALL_TIME_MINUTES 0x96
#define IBUS_TEL_PROP_CALL_TIME_SECONDS 0x97
#define IBUS_TEL_PROP_SIGNAL_STRENGTH 0x91

// Telephone Signal Strength Bar Characters
#define IBUS_TEL_SIGNAL_BAR_0 0xB2
#define IBUS_TEL_SIGNAL_BAR_1 0xB3
#define IBUS_TEL_SIGNAL_BAR_2 0xB4
#define IBUS_TEL_SIGNAL_BAR_3 0xB5
#define IBUS_TEL_SIGNAL_BAR_4 0xB6
#define IBUS_TEL_SIGNAL_BAR_5 0xB7
#define IBUS_TEL_SIGNAL_BAR_FULL 0xB8

// Telephone Status Bitfield (0x2C)
#define IBUS_TEL_STATUS_ESTABLISHING_CALL 0x04
#define IBUS_TEL_STATUS_HANDSFREE 0x01
#define IBUS_TEL_STATUS_ON_CALL 0x20
#define IBUS_TEL_STATUS_POWER 0x10

// Telephone Title Layout Types
#define IBUS_TEL_TITLE_DEFAULT 0x00
#define IBUS_TEL_TITLE_DIAL_CLEAR 0x61
#define IBUS_TEL_TITLE_DIAL_NUMBER 0x63
#define IBUS_TEL_TITLE_DIR_NAME 0x52
#define IBUS_TEL_TITLE_DIR_NUMBER 0x53
#define IBUS_TEL_TITLE_ON_CALL 0x01
#define IBUS_TEL_TITLE_ON_CALL_HFS 0x02
#define IBUS_TEL_TITLE_PIN_DIGITS 0x05
#define IBUS_TEL_TITLE_SOS 0xC0
#define IBUS_TEL_TITLE_TOP_8_CLEAR 0x80
#define IBUS_TEL_TITLE_TOP_8_NAME 0x81
#define IBUS_TEL_TITLE_TOP_8_NUMBER 0x82

// Telephone Title Options
#define IBUS_TEL_TITLE_OPT_SET 0x30
#define IBUS_TEL_TITLE_OPT_UPDATE 0x20

#define IBUS_BLUEBUS_CARPHONICS_EXTERNAL_CONTROL 0xBC
#define IBUS_BLUEBUS_CMD_SET_STATUS 0xBB

#define IBUS_BLUEBUS_CARPHONICS_DISABLE 0
#define IBUS_BLUEBUS_CARPHONICS_ENABLE 1

#define IBUS_BLUEBUS_SUBCMD_SET_STATUS_TEL 0x01

#define IBUS_C43_TITLE_MODE 0xC4

#define IBUS_RADIO_TYPE_C43 1
#define IBUS_RADIO_TYPE_BM53 2
#define IBUS_RADIO_TYPE_BM54 3
#define IBUS_RADIO_TYPE_BRCD 4
#define IBUS_RADIO_TYPE_BRTP 5
#define IBUS_RADIO_TYPE_BM24 6

#define IBUS_RAD_VOLUME_DOWN 0x00
#define IBUS_RAD_VOLUME_UP 0x01

#define IBUS_RAD_SPACE_CHAR_ALT 0x9D

#define IBUS_SENSOR_VALUE_COOLANT_TEMP 0x01
#define IBUS_SENSOR_VALUE_AMBIENT_TEMP 0x02
#define IBUS_SENSOR_VALUE_OIL_TEMP 0x03
#define IBUS_SENSOR_VALUE_TEMP_UNIT 0x04
#define IBUS_SENSOR_VALUE_GEAR_POS 0x05
#define IBUS_SENSOR_VALUE_AMBIENT_TEMP_CALCULATED 0x06
#define IBUS_SENSOR_VALUE_VEHICLE_RANGE 0x07
#define IBUS_SENSOR_VALUE_BATTERY_VOLTAGE 0x08

#define IBUS_AMBIENT_TEMP_MIN -40
#define IBUS_TEMP_UNSET -128 // 0x80

#define IBUS_SES_ZOOM_LEVELS 8
#define IBUS_SES_CMD_NAV_CTRL 0xAA
#define IBUS_SES_DATA_NAV_CTRL_SHOWMAP 0x04
#define IBUS_SES_DATA_NAV_CTRL_SILENCE 0x06
#define IBUS_SES_DATA_NAV_CTRL_SETZOOM 0x10
#define IBUS_SES_DATA_NAV_CTRL_ROUTEFUEL 0x20

#define IBUS_MFL_CMD_BTN_PRESS 0x3B
#define IBUS_MFL_BTN_EVENT_NEXT_REL 0x21
#define IBUS_MFL_BTN_EVENT_PREV_REL 0x28
#define IBUS_MFL_BTN_EVENT_VOICE_PRESS 0x80
#define IBUS_MFL_BTN_EVENT_VOICE_HOLD 0x90
#define IBUS_MFL_BTN_EVENT_VOICE_REL 0xA0

#define IBUS_MFL_CMD_VOL_PRESS 0x32

#define IBUS_NAV_CMD_GPSTIME 0x1F

#define IBUS_VEHICLE_TYPE_E38_E39_E52_E53 0x01
#define IBUS_VEHICLE_TYPE_E46 0x02
#define IBUS_VEHICLE_TYPE_E8X 0x03
#define IBUS_VEHICLE_TYPE_R50 0x04
#define IBUS_IKE_TYPE_LOW 0x00
#define IBUS_IKE_TYPE_HIGH 0x0F
#define IBUS_IKE_GEAR_NONE 0x00
#define IBUS_IKE_GEAR_PARK 0x0B
#define IBUS_IKE_GEAR_REVERSE 0x01
#define IBUS_IKE_GEAR_NEUTRAL 0x07
#define IBUS_IKE_GEAR_FIRST 0x10
#define IBUS_IKE_GEAR_SECOND 0x06
#define IBUS_IKE_GEAR_THIRD 0x0D
#define IBUS_IKE_GEAR_FOURTH 0x0C
#define IBUS_IKE_GEAR_FIFTH 0x0E
#define IBUS_IKE_GEAR_SIXTH 0x0F

#define IBUS_IKE_TEXT_TEMPERATURE 0x03

#define IBUS_GM_ZKE3_GM1 1
#define IBUS_GM_ZKE3_GM4 2
#define IBUS_GM_ZKE3_GM5 3
#define IBUS_GM_ZKE3_GM6 4
#define IBUS_GM_ZKE4 5
#define IBUS_GM_ZKE5 6
#define IBUS_GM_ZKE5_S12 7
#define IBUS_GM_ZKEBC1 8
#define IBUS_GM_ZKEBC1RD 9
#define IBUS_GM_IDENT_ERR 10

#define IBUS_TCU_SINGLE_LINE_UI_MAX_LEN 11
#define IBUS_TELEMATICS_COORDS_LEN 18
#define IBUS_TELEMATICS_LOCATION_LEN 31

// Events
#define IBUS_EVENT_GT_DIA_IDENTITY_RESPONSE 32
#define IBUS_EVENT_CD_STATUS_REQUEST 33
#define IBUS_EVENT_CD_CLEAR_DISPLAY 34
#define IBUS_EVENT_IKE_IGNITION_STATUS 35
#define IBUS_EVENT_BMBT_BUTTON 36
#define IBUS_EVENT_GT_MENU_SELECT 37
#define IBUS_EVENT_SCREEN_MODE_UPDATE 38
#define IBUS_EVENT_RAD_WRITE_DISPLAY 39
#define IBUS_EVENT_SCREEN_MODE_SET 40
#define IBUS_EVENT_MFL_BUTTON 41
#define IBUS_EVENT_RAD_DISPLAY_MENU 42
#define IBUS_EVENT_RAD_MID_DISPLAY_TEXT 43
#define IBUS_EVENT_RAD_MID_DISPLAY_MENU 44
#define IBUS_EVENT_LCM_LIGHT_STATUS 45
#define IBUS_EVENT_LCM_DIMMER_STATUS 46
#define IBUS_EVENT_MFL_VOLUME_CHANGE 47
#define IBUS_EVENT_MID_BUTTON_PRESS 48
#define IBUS_EVENT_MID_MODE_CHANGE 49
#define IBUS_EVENT_MODULE_STATUS_RESP 50
#define IBUS_EVENT_IKE_VEHICLE_CONFIG 51
#define IBUS_EVENT_REDUNDANT_DATA 52
#define IBUS_EVENT_FIRST_MESSAGE_RECEIVED 53
#define IBUS_EVENT_GT_DIA_OS_IDENTITY_RESPONSE 54
#define IBUS_EVENT_IKE_SPEED_RPM_UPDATE 55
#define IBUS_EVENT_MODULE_STATUS_REQUEST 56
#define IBUS_EVENT_GT_CHANGE_UI_REQUEST 57
#define IBUS_EVENT_DOORS_FLAPS_STATUS_RESPONSE 58
#define IBUS_EVENT_LCM_DIAGNOSTICS_ACKNOWLEDGE 59
#define IBUS_EVENT_DSP_CONFIG_SET 60
#define IBUS_EVENT_TEL_VOLUME_CHANGE 61
#define IBUS_EVENT_RAD_VOLUME_CHANGE 62
#define IBUS_EVENT_LM_IDENT_RESPONSE 63
#define IBUS_EVENT_GT_AUDIO_INPUT_CONTROL 64
#define IBUS_EVENT_PDC_STATUS 65
#define IBUS_EVENT_PDC_SENSOR_UPDATE 66
#define IBUS_EVENT_SENSOR_VALUE_UPDATE 67
#define IBUS_EVENT_GT_SCREEN_BUFFER_FLUSH 68
#define IBUS_EVENT_GT_TELEMATICS_DATA 69
#define IBUS_EVENT_BLUEBUS_TEL_STATUS_UPDATE 70
#define IBUS_EVENT_VM_IDENT_RESP 71
#define IBUS_EVENT_GT_MENU_BUFFER_UPDATE 72
#define IBUS_EVENT_RAD_MESSAGE_RCV 73
#define IBUS_EVENT_MONITOR_STATUS 74
#define IBUS_EVENT_GM_IDENT_RESP 75
#define IBUS_EVENT_NAV_GPSDATETIME_UPDATE 76
#define IBUS_EVENT_RANGE_UPDATE 77
#define IBUS_EVENT_GT_SCREEN_MODE_SET 78
#define IBUS_EVENT_RAD_PLAYBACK_CTRL 79
#define IBUS_EVENT_GT_SCREEN_BUFFER_WRITE 80
#define IBUS_EVENT_ZKE_DIAG_ACK 81
#define IBUS_EVENT_GM_REMOTE_KEY_ENTRY 82
#define IBUS_EVENT_SDRS_UI_STATE 83

// Configuration and protocol definitions
// Src Len Dest Cmd Data[42 Byte Max] XOR
#define IBUS_MAX_MSG_LENGTH 47
#define IBUS_RAD_MAIN_AREA_WATERMARK 0x10
#define IBUS_RX_BUFFER_SIZE 255
#define IBUS_TX_BUFFER_SIZE 32
// 9600 baud = ~1.1 = 1.5 bytes/ms - IBUS_MAX_MSG_LENGTH * 2
#define IBUS_RX_BUFFER_TIMEOUT 71
// This is the time we wait before transmitting. Any faster than this, and the
// MKIII v20 based GT will miss frames
#define IBUS_TX_FRAME_IDLE_WAIT 8
#define IBUS_TX_TIMEOUT_OFF 0
#define IBUS_TX_TIMEOUT_ON 1
#define IBUS_TX_TIMEOUT_DATA_SENT 2
// We should wait at least one full frame period
#define IBUS_TX_TIMEOUT_WAIT (IBUS_RX_BUFFER_TIMEOUT + IBUS_TX_FRAME_IDLE_WAIT)
#define IBUS_TX_MAX_RETRIES 3
// Larger TX bursts could trigger this errantly. We wait 10 frame periods before
// assuming it is lost. 10 is the max number of frames we generally transmit
#define IBUS_TX_LOOPBACK_TIMEOUT (IBUS_TX_TIMEOUT_WAIT * 10)

/**
 * IBusModuleStatus_t
 *     Description:
 *         This object tracks the existence of certain modules on the bus based
 *         on traffic seen from them
 */
typedef struct IBusModuleStatus_t {
    uint8_t BMBT: 1;
    uint8_t DSP: 1;
    uint8_t GT: 1;
    uint8_t IKE: 1;
    uint8_t LCM: 1;
    uint8_t MID: 1;
    uint8_t NAV: 1;
    uint8_t RAD: 1;
    uint8_t IRIS: 1;
    uint8_t VM: 1;
    uint8_t PDC: 1;
    uint8_t GM: 1;
} IBusModuleStatus_t;

/**
 * IBUSPDCStatus_t
 *     Description:
 *         This object tracks the PDC distances given by each sensor
 */
typedef struct IBUSPDCStatus_t {
    uint8_t status: 1;
    uint8_t isUpdated: 1;
    uint8_t frontLeft;
    uint8_t frontCenterLeft;
    uint8_t frontCenterRight;
    uint8_t frontRight;
    uint8_t rearLeft;
    uint8_t rearCenterLeft;
    uint8_t rearCenterRight;
    uint8_t rearRight;
    uint8_t checksum;
} IBUSPDCStatus_t;

typedef struct IBusDateTime_t {
    uint16_t year;
    uint8_t month;
    uint8_t day;
    uint8_t hour;
    uint8_t min;
    uint8_t sec;
} IBusDateTime_t;

/**
 * IBus_t
 *     Description:
 *         This object defines helper functionality to allow us to interact
 *         with the I-Bus
 */
typedef struct IBus_t {
    UART_t uart;
    uint8_t rxBuffer[IBUS_RX_BUFFER_SIZE];
    uint8_t rxBufferIdx;
    uint8_t txBuffer[IBUS_TX_BUFFER_SIZE][IBUS_MAX_MSG_LENGTH];
    uint8_t txBufferReadbackIdx;
    uint8_t txBufferReadIdx;
    uint8_t txBufferWriteIdx;
    uint8_t txRetries: 2;
    uint32_t rxLastStamp;
    uint32_t txLastStamp;
    int8_t ambientTemperature;
    char ambientTemperatureCalculated[7];
    uint8_t coolantTemperature;
    uint8_t cdChangerFunction;
    uint8_t gearPosition: 4;
    uint8_t gtVersion;
    uint8_t ignitionStatus: 4;
    uint8_t lmDimmerVoltage;
    uint8_t lmLoadFrontVoltage;
    uint8_t lmLoadRearVoltage;
    uint8_t lmPhotoVoltage;
    uint8_t lmVariant;
    uint8_t oilTemperature;
    uint8_t batteryVoltage;
    uint8_t vehicleType;
    uint16_t vehicleRange;
    uint8_t videoSource: 2;
    IBusModuleStatus_t moduleStatus;
    IBUSPDCStatus_t pdc;
    IBusDateTime_t obcDateTime;
    IBusDateTime_t gpsDateTime;
    char telematicsLocale[IBUS_TELEMATICS_LOCATION_LEN];
    char telematicsStreet[IBUS_TELEMATICS_LOCATION_LEN];
    char telematicsLatitude[IBUS_TELEMATICS_COORDS_LEN];
    char telematicsLongtitude[IBUS_TELEMATICS_COORDS_LEN];
} IBus_t;

IBus_t IBusInit();
void IBusProcess(IBus_t *);
void IBusSendCommand(IBus_t *, const uint8_t, const uint8_t, const uint8_t *, const size_t);
void IBusSetInternalIgnitionStatus(IBus_t *, uint8_t);
uint32_t IBusGetDateTimeAsEpoch(IBusDateTime_t *);
IBusDateTime_t IBusGetEpochAsDateTime(uint32_t);
uint8_t IBusGetLMCodingIndex(uint8_t *);
uint8_t IBusGetLMDiagnosticIndex(uint8_t *);
uint8_t IBusGetLMDimmerChecksum(uint8_t *);
uint8_t IBusGetLMHomeBulbs(IBus_t *, uint8_t);
uint8_t IBusGetLMHomeBulbsNext(IBus_t *, uint8_t, uint8_t);
uint8_t IBusGetLMHomeBulbsSupported(IBus_t *);
uint8_t IBusGetLMVariant(uint8_t *);
uint8_t IBusGetNavDiagnosticIndex(uint8_t *);
uint8_t IBusGetNavHWVersion(uint8_t *);
uint8_t IBusGetNavSWVersion(uint8_t *);
uint8_t IBusGetNavType(uint8_t *);
uint8_t IBusGetVehicleType(uint8_t *);
uint8_t IBusGetConfigTemp(uint8_t *);
uint8_t IBusGetConfigDistance(uint8_t *);
uint8_t IBusGetConfigLanguage(uint8_t *);
void IBusCommandBlueBusSetStatus(IBus_t *, uint8_t, uint8_t);
void IBusCommandCDCAnnounce(IBus_t *);
void IBusCommandCDCStatus(IBus_t *, uint8_t, uint8_t, uint8_t, uint8_t);
void IBusCommandDIAGetCodingData(IBus_t *, uint8_t, uint8_t, uint8_t);
void IBusCommandDIAGetIdentity(IBus_t *, uint8_t);
void IBusCommandDIAGetIdentityPage(IBus_t *, uint8_t, uint8_t);
void IBusCommandDIAGetIOStatus(IBus_t *, uint8_t);
void IBusCommandDIAGetOSIdentity(IBus_t *, uint8_t);
void IBusCommandDIATerminateDiag(IBus_t *, uint8_t);
void IBusCommandDSPSetMode(IBus_t *, uint8_t);
void IBusCommandGetModuleStatus(IBus_t *, uint8_t, uint8_t);
void IBusCommandSetModuleStatus(IBus_t *, uint8_t, uint8_t, uint8_t);
void IBusCommandGMDoorCenterLockButton(IBus_t *);
void IBusCommandGMDoorUnlockHigh(IBus_t *);
void IBusCommandGMDoorUnlockLow(IBus_t *);
void IBusCommandGMDoorLockHigh(IBus_t *);
void IBusCommandGMDoorLockLow(IBus_t *);
void IBusCommandGMDoorUnlockAll(IBus_t *);
void IBusCommandGMDoorLockAll(IBus_t *);
void IBusCommandGMDoorLockDriver(IBus_t *);
void IBusCommandGTBMBTControl(IBus_t *, uint8_t);
void IBusCommandGTUpdate(IBus_t *, uint8_t);
void IBusCommandGTWriteBusinessNavTitle(IBus_t *, char *);
void IBusCommandGTWriteIndex(IBus_t *, uint8_t, char *);
void IBusCommandGTWriteIndexTMC(IBus_t *, uint8_t, char *);
void IBusCommandGTWriteIndexTitle(IBus_t *, char *);
void IBusCommandGTWriteIndexTitleNGUI(IBus_t *, char *);
void IBusCommandGTWriteIndexStatic(IBus_t *, uint8_t, char *);
void IBusCommandGTWriteTitleArea(IBus_t *, char *);
void IBusCommandGTWriteTitleIndex(IBus_t *, char *);
void IBusCommandGTWriteTitleC43(IBus_t *, char *);
void IBusCommandGTWriteZone(IBus_t *, uint8_t, char *);
void IBusCommandIKEGetIgnitionStatus(IBus_t *);
void IBusCommandIKEGetVehicleConfig(IBus_t *);
void IBusCommandIKEOBCControl(IBus_t *, uint8_t, uint8_t);
void IBusCommandIKESetIgnitionStatus(IBus_t *, uint8_t);
void IBusCommandIKESetTime(IBus_t *, uint8_t, uint8_t);
void IBusCommandIKESetDate(IBus_t *, uint8_t, uint8_t, uint8_t);
void IBusCommandIRISDisplayWrite(IBus_t *, char *);
void IBusCommandTELIKEDisplayWrite(IBus_t *, char *);
void IBusCommandTELIKEDisplayClear(IBus_t *);
void IBusCommandIKECheckControlDisplayWrite(IBus_t *, char *);
void IBusCommandIKECheckControlDisplayClear(IBus_t *);
void IBusCommandIKENumbericDisplayWrite(IBus_t *, uint8_t, uint8_t);
void IBusCommandIKENumbericDisplayClear(IBus_t *);
void IBusCommandLMActivateBulbs(IBus_t *, uint8_t, uint8_t, uint8_t, uint8_t);
void IBusCommandLMGetClusterIndicators(IBus_t *);
void IBusCommandLMGetRedundantData(IBus_t *);
void IBusCommandMIDButtonPress(IBus_t *, uint8_t, uint8_t);
void IBusCommandMIDDisplayRADTitleText(IBus_t *, char *);
void IBusCommandMIDDisplayText(IBus_t *, char *);
void IBusCommandMIDMenuWriteMany(IBus_t *, uint8_t, uint8_t *, uint8_t);
void IBusCommandMIDMenuWriteSingle(IBus_t *, uint8_t, char *);
void IBusCommandMIDSetMode(IBus_t *, uint8_t, uint8_t);
void IBusCommandPDCGetSensorStatus(IBus_t *);
void IBusCommandRADC43ScreenModeSet(IBus_t *, uint8_t);
void IBusCommandRADCDCRequest(IBus_t *, uint8_t);
void IBusCommandRADClearMenu(IBus_t *);
void IBusCommandRADDisableMenu(IBus_t *);
void IBusCommandRADEnableMenu(IBus_t *);
void IBusCommandRADExitMenu(IBus_t *);
void IBusCommandSDRSAnnounce(IBus_t *);
void IBusCommandSDRSPollResponse(IBus_t *);
void IBusCommandSDRSScreenModeUpdate(IBus_t *);
void IBusCommandSDRSUIStateRequest(IBus_t *);
void IBusCommandSESSetMapZoom(IBus_t *, uint8_t);
void IBusCommandSESShowMap(IBus_t *);
void IBusCommandSESRouteFuel(IBus_t *);
void IBusCommandSESSilentNavigation(IBus_t *);
void IBusCommandSetVolume(IBus_t *, uint8_t, uint8_t, uint8_t);
void IBusCommandTELBodyText(IBus_t *, uint8_t, uint8_t, uint8_t, uint8_t, char *);
void IBusCommandTELCallTime(IBus_t *, uint8_t, uint8_t, uint8_t);
void IBusCommandTELHandsfreeIndicator(IBus_t *, uint8_t);
void IBusCommandTELLED(IBus_t *, uint8_t);
void IBusCommandTELMenuText(IBus_t *, uint8_t, uint8_t, uint8_t, uint8_t, char *);
void IBusCommandTELOnCallIndicator(IBus_t *, uint8_t);
void IBusCommandTELPropertyText(IBus_t *, uint8_t, uint8_t, char *);
void IBusCommandTELSignalStrength(IBus_t *, uint8_t, uint8_t);
void IBusCommandTELSMSIcon(IBus_t *, uint8_t);
void IBusCommandTELStatus(IBus_t *, uint8_t);
void IBusCommandTELStatusText(IBus_t *, char *, uint8_t);
void IBusCommandTELTitleText(IBus_t *, uint8_t, uint8_t, uint8_t, char *);
void IBusCommandGMDoorUnlockTrunk(IBus_t *);
void IBusCommandVMModeSet(IBus_t *, uint8_t);
#endif /* IBUS_H */
