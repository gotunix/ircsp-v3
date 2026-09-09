// SPDX-License-Identifier: GPL-3.0-or-later
// SPDX-FileCopyrightText: 1995-2026 The IRCSP authors
// =============================================================================================== //
//                                                                                                 //
//                         /$$$$$$ /$$$$$$$   /$$$$$$   /$$$$$$  /$$$$$$$                          //
//                        |_  $$_/| $$__  $$ /$$__  $$ /$$__  $$| $$__  $$                         //
//                          | $$  | $$  \ $$| $$  \__/| $$  \__/| $$  \ $$                         //
//                          | $$  | $$$$$$$/| $$      |  $$$$$$ | $$$$$$$/                         //
//                          | $$  | $$__  $$| $$       \____  $$| $$____/                          //
//                          | $$  | $$  \ $$| $$    $$ /$$  \ $$| $$                               //
//                         /$$$$$$| $$  | $$|  $$$$$$/|  $$$$$$/| $$                               //
//                        |______/|__/  |__/ \______/  \______/ |__/                               //
//                                                                                                 //
// =============================================================================================== //
//              This program is free software: you can redistribute it and/or modify               //
//              it under the terms of the GNU General Public License as published by               //
//              the Free Software Foundation, either version 3 of the License, or                  //
//              (at your option) any later version.                                                //
//                                                                                                 //
//              This program is distributed in the hope that it will be useful,                    //
//              but WITHOUT ANY WARRANTY; without even the implied warranty of                     //
//              MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the                      //
//              GNU General Public License for more details.                                       //
//                                                                                                 //
//              You should have received a copy of the GNU General Public License                  //
//              along with this program.  If not, see <https://www.gnu.org/licenses/>.             //
// =============================================================================================== //
#ifndef		__INCLUDED_LIBNICKSERV_H__
#define		__INCLUDED_LIBNICKSERV_H__
#define		E			extern

E	char		ModuleVersion[];
E	char		ModuleName[];
E	char		ModuleType[];


module_t	*this_module_p;

/*
---------------------------------------------------------------------------------------------------------------------------------
    DEFINES
---------------------------------------------------------------------------------------------------------------------------------
*/
#define		NICKSERV_SAVE_CYCLE		120		/* How often we save our databases */
#define		SERVICES_ADMIN_SAVE_CYCLE	120		/* How often we save our ServicesAdmin database */
#define		NICKSERV_EXPIRE_CYCLE		300		/* How often we check for expired nickname registrations */
#define		NICKSERV_JUPE_EXPIRE_CYCLE	30		/* How often we check for expired nick jupes */
#define		NICKSERV_VALIDATE_CYCLE		30		/* How long before we kill a user that doesn't identify */


/*
---------------------------------------------------------------------------------------------------------------------------------
    PROTOTYPES
---------------------------------------------------------------------------------------------------------------------------------
*/
E	void		init_module					(struct _module *);
E	void		init_service					(struct _module *);

#endif		/* __INCLUDED_LIBNICKSERV_H__ */
