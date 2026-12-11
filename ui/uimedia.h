/* uimedia.h: Disk media UI routines
   Copyright (c) 2013 Alex Badea
   Copyright (c) 2015 Gergely Szasz

   This program is free software; you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation; either version 2 of the License, or
   (at your option) any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License along
   with this program; if not, write to the Free Software Foundation, Inc.,
   51 Franklin Street, Fifth Floor, Boston, MA 02110-1301 USA.

   Author contact information:

   E-mail: vamposdecampos@gmail.com

*/

#ifndef FUSE_UIMEDIA_H
#define FUSE_UIMEDIA_H

#include "peripherals/disk/drive.h"
#include "ui/ui.h"

#define UI_MEDIA_DRIVE_UPDATE_ALL	(~0)
#define UI_MEDIA_DRIVE_UPDATE_TOP	(1 << 0)
#define UI_MEDIA_DRIVE_UPDATE_EJECT	(1 << 1)
#define UI_MEDIA_DRIVE_UPDATE_FLIP	(1 << 2)
#define UI_MEDIA_DRIVE_UPDATE_WP	(1 << 3)

void ui_media_drive_update_parent_menus( void );
void ui_media_drive_update_menus( const disk_drive_info_t *drive,
                                  unsigned flags );
char *ui_media_choose_save_path( const char *name );
int ui_media_confirm_overwrite( const char *filename );
ui_confirm_save_t ui_media_confirm_dirty( const char *name );

#ifdef UI_COCOA
/* Compatibility names for native callers; drive ownership moved out of UI. */
typedef disk_drive_info_t ui_media_drive_info_t;
#define UI_MEDIA_CONTROLLER_PLUS3 FUSE_DISK_CONTROLLER_PLUS3
#define UI_MEDIA_CONTROLLER_BETA FUSE_DISK_CONTROLLER_BETA
#define UI_MEDIA_CONTROLLER_PLUSD FUSE_DISK_CONTROLLER_PLUSD
#define UI_MEDIA_CONTROLLER_OPUS FUSE_DISK_CONTROLLER_OPUS
#define UI_MEDIA_CONTROLLER_DISCIPLE FUSE_DISK_CONTROLLER_DISCIPLE
#define UI_MEDIA_CONTROLLER_DIDAKTIK FUSE_DISK_CONTROLLER_DIDAKTIK
#define ui_media_drive_find disk_drive_find
#define ui_media_drive_insert disk_drive_insert
#define ui_media_drive_save disk_drive_save
#define ui_media_drive_save_with_filename disk_drive_save_with_filename
#define ui_media_drive_eject disk_drive_eject
#define ui_media_drive_eject_all disk_drive_eject_all
#define ui_media_drive_flip disk_drive_flip
#define ui_media_drive_writeprotect disk_drive_writeprotect
#endif

#endif
