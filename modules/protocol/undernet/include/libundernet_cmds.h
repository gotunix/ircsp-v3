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
#ifndef		__INCLUDED_CMDS_H__
#define		__INCLUDED_CMDS_H__
#define		E		extern


/*
---------------------------------------------------------------------------------------------------------------------------------
PROTOTYPES
---------------------------------------------------------------------------------------------------------------------------------
*/
E	void		libundernet_cmd_notice				(char *, char *, char *, ...);
E	void		libundernet_cmd_wallops				(char *, char *, ...);
E	void		libundernet_cmd_join				(char *, char *);
E	void		libundernet_cmd_part				(char *, char *);
E	void		libundernet_cmd_chanop				(char *, char *);
E	void		libundernet_cmd_chandeop			(char *, char *);
E	void		libundernet_cmd_chanvoice			(char *, char *);
E	void		libundernet_cmd_chandevoice			(char *, char *);
E	void		libundernet_cmd_kill				(char *, char *, char *, ...);
E	void		libundernet_cmd_nickjupe			(char *, char *, char *, char *, ...);


#endif		/* __INCLUDED_CMDS_H__ */
