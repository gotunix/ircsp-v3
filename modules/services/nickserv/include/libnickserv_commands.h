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
#ifndef		__INCLUDED_LIBNICKSERV_COMMANDS_H__
#define		__INCLUDED_LIBNICKSERV_COMMANDS_H__
#define		E			extern


/*
---------------------------------------------------------------------------------------------------------------------------------
    DEFINES
---------------------------------------------------------------------------------------------------------------------------------
*/
#define		NICKSERV_NUM_COMMANDS		9


/*
---------------------------------------------------------------------------------------------------------------------------------
    STRUCTURES
---------------------------------------------------------------------------------------------------------------------------------
*/
struct nickserv_commands
{
	char		command [64];					/* Name of the Command */
	int		(*func)(int, char *[]);				/* Function that handles the command */
	int		minargs;					/* Minimum arguments required for the command */
	int		disabled;					/* Is the command disabled */
	int		ident;						/* IDENT required for command */
	int		minlevel;					/* Minimum Level required for command */
};


/*
---------------------------------------------------------------------------------------------------------------------------------
    PROTOTYPES
---------------------------------------------------------------------------------------------------------------------------------
*/
E	void		m_privmsg		(struct _module *, char *, char *, char *);
E	int		ns_version		(int, char *[]);
E	int		ns_help			(int, char *[]);
E	int		ns_register		(int, char *[]);
E	int		ns_identify		(int, char *[]);
E	int		ns_drop			(int, char *[]);
E	int		ns_access		(int, char *[]);
E	int		ns_set			(int, char *[]);
E	int		ns_ghost		(int, char *[]);
E	int		ns_recover		(int, char *[]);
E	int		ns_release		(int, char *[]);


#endif		/* __INCLUDED_LIBNICKSERV_COMMANDS_H__ */
