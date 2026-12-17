/* Copyright (C) 2023 Benjamín Ausensi <bausensi@protonmail.com>
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 2 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <http://www.gnu.org/licenses/>.
 */

#pragma once

/* RGB matrix configuration can't be fully expressed in JSON as of now */
#define SN32F2XX_RGB_MATRIX_ROW_PINS { C4, C5, C6, C7, C8, C9, C10, C11, C12, C13, C14, B13, D3, B15, B14 }

/* Configure the effects:                                              */
#define RGB_MATRIX_TYPING_HEATMAP_DECREASE_DELAY_MS 50

/* ITON Bluetooth device name (boot-time set-name push and name-query reply). */
#define ITON_BT_DEVICE_NAME "RK68 RGB"

/* The 5x15 matrix uses more static RAM than rk61_rgb's 5x14, and with the
 * driver default report queue of 8 the image overflows the 8 KiB RAM by a
 * few bytes. Each ITON report slot costs 37 bytes, so the queue is reduced
 * to 7 to fit. The queue carries only sparse events and drops the oldest
 * frame when full, so one fewer slot has no practical effect. */
#define ITON_BT_REPORT_QUEUE_LEN 7
