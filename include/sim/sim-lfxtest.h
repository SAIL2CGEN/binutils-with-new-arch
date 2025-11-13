/* This file defines the interface between the LFXTEST simulator and GDB.
   Contributed by Jon Beniston <jon@beniston.com>

   Copyright (C) 2009-2023 Free Software Foundation, Inc.

   This file is part of GDB.

   This program is free software; you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation; either version 3 of the License, or
   (at your option) any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program.  If not, see <http://www.gnu.org/licenses/>.  */

#ifndef SIM_LFXTEST_H
#define SIM_LFXTEST_H

enum sim_lfxtest_regs
{
  SIM_LFXTEST_R0_REGNUM,
  SIM_LFXTEST_R1_REGNUM,     
  SIM_LFXTEST_R2_REGNUM,     
  SIM_LFXTEST_R3_REGNUM,     
  SIM_LFXTEST_R4_REGNUM,     
  SIM_LFXTEST_R5_REGNUM,     
  SIM_LFXTEST_R6_REGNUM,     
  SIM_LFXTEST_R7_REGNUM,     
  SIM_LFXTEST_R8_REGNUM,     
  SIM_LFXTEST_R9_REGNUM,     
  SIM_LFXTEST_R10_REGNUM,    
  SIM_LFXTEST_R11_REGNUM,    
  SIM_LFXTEST_R12_REGNUM,    
  SIM_LFXTEST_R13_REGNUM,    
  SIM_LFXTEST_R14_REGNUM,    
  SIM_LFXTEST_R15_REGNUM,    
  SIM_LFXTEST_R16_REGNUM,    
  SIM_LFXTEST_R17_REGNUM,    
  SIM_LFXTEST_R18_REGNUM,    
  SIM_LFXTEST_R19_REGNUM,    
  SIM_LFXTEST_R20_REGNUM,    
  SIM_LFXTEST_R21_REGNUM,    
  SIM_LFXTEST_R22_REGNUM,    
  SIM_LFXTEST_R23_REGNUM,    
  SIM_LFXTEST_R24_REGNUM,    
  SIM_LFXTEST_R25_REGNUM,    
  SIM_LFXTEST_GP_REGNUM,     
  SIM_LFXTEST_FP_REGNUM,     
  SIM_LFXTEST_SP_REGNUM,     
  SIM_LFXTEST_RA_REGNUM,     
  SIM_LFXTEST_BA_REGNUM,     
  SIM_LFXTEST_EA_REGNUM,     
  SIM_LFXTEST_PC_REGNUM,
  SIM_LFXTEST_EID_REGNUM,
  SIM_LFXTEST_EBA_REGNUM,  
  SIM_LFXTEST_DEBA_REGNUM, 
  SIM_LFXTEST_IE_REGNUM,  
  SIM_LFXTEST_IM_REGNUM,  
  SIM_LFXTEST_IP_REGNUM,  
  SIM_LFXTEST_NUM_REGS      
};

#endif
