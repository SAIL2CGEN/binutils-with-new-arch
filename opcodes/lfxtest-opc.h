/* DO NOT EDIT!  -*- buffer-read-only: t -*- vi:set ro:  */
/* Instruction opcode header for lfxtest.

THIS FILE IS MACHINE GENERATED WITH CGEN.

Copyright 1996-2009 Free Software Foundation, Inc.

This file is part of the GNU Binutils and/or GDB, the GNU debugger.

   This file is free software; you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation; either version 3, or (at your option)
   any later version.

   It is distributed in the hope that it will be useful, but WITHOUT
   ANY WARRANTY; without even the implied warranty of MERCHANTABILITY
   or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU General Public
   License for more details.

   You should have received a copy of the GNU General Public License along
   with this program; if not, write to the Free Software Foundation, Inc.,
   51 Franklin Street - Fifth Floor, Boston, MA 02110-1301, USA.

*/

#ifndef LFXTEST_OPC_H
#define LFXTEST_OPC_H

/* -- opc.h */

/* Allows reason codes to be output when assembler errors occur.  */
#define CGEN_VERBOSE_ASSEMBLER_ERRORS

#define CGEN_DIS_HASH_SIZE 64
#define CGEN_DIS_HASH(buf,value) ((value >> 26) & 0x3f)

/* -- asm.c */
/* Enum declaration for lfxtest instruction types.  */
typedef enum cgen_insn_type {
  LFXTEST_INSN_INVALID, LFXTEST_INSN_ADD, LFXTEST_INSN_ADDI, LFXTEST_INSN_AND
 , LFXTEST_INSN_ANDI, LFXTEST_INSN_ANDHII, LFXTEST_INSN_B, LFXTEST_INSN_BI
 , LFXTEST_INSN_BE, LFXTEST_INSN_BG, LFXTEST_INSN_BGE, LFXTEST_INSN_BGEU
 , LFXTEST_INSN_BGU, LFXTEST_INSN_BNE, LFXTEST_INSN_CALL, LFXTEST_INSN_CALLI
 , LFXTEST_INSN_CMPE, LFXTEST_INSN_CMPEI, LFXTEST_INSN_CMPG, LFXTEST_INSN_CMPGI
 , LFXTEST_INSN_CMPGE, LFXTEST_INSN_CMPGEI, LFXTEST_INSN_CMPGEU, LFXTEST_INSN_CMPGEUI
 , LFXTEST_INSN_CMPGU, LFXTEST_INSN_CMPGUI, LFXTEST_INSN_CMPNE, LFXTEST_INSN_CMPNEI
 , LFXTEST_INSN_DIVU, LFXTEST_INSN_LB, LFXTEST_INSN_LBU, LFXTEST_INSN_LH
 , LFXTEST_INSN_LHU, LFXTEST_INSN_LW, LFXTEST_INSN_MODU, LFXTEST_INSN_MUL
 , LFXTEST_INSN_MULI, LFXTEST_INSN_NOR, LFXTEST_INSN_NORI, LFXTEST_INSN_OR
 , LFXTEST_INSN_ORI, LFXTEST_INSN_ORHII, LFXTEST_INSN_RCSR, LFXTEST_INSN_SB
 , LFXTEST_INSN_SEXTB, LFXTEST_INSN_SEXTH, LFXTEST_INSN_SH, LFXTEST_INSN_SL
 , LFXTEST_INSN_SLI, LFXTEST_INSN_SR, LFXTEST_INSN_SRI, LFXTEST_INSN_SRU
 , LFXTEST_INSN_SRUI, LFXTEST_INSN_SUB, LFXTEST_INSN_SW, LFXTEST_INSN_USER
 , LFXTEST_INSN_WCSR, LFXTEST_INSN_XOR, LFXTEST_INSN_XORI, LFXTEST_INSN_XNOR
 , LFXTEST_INSN_XNORI, LFXTEST_INSN_BREAK, LFXTEST_INSN_SCALL, LFXTEST_INSN_BRET
 , LFXTEST_INSN_ERET, LFXTEST_INSN_RET, LFXTEST_INSN_MV, LFXTEST_INSN_MVI
 , LFXTEST_INSN_MVUI, LFXTEST_INSN_MVHI, LFXTEST_INSN_MVA, LFXTEST_INSN_NOT
 , LFXTEST_INSN_NOP, LFXTEST_INSN_LBGPREL, LFXTEST_INSN_LBUGPREL, LFXTEST_INSN_LHGPREL
 , LFXTEST_INSN_LHUGPREL, LFXTEST_INSN_LWGPREL, LFXTEST_INSN_SBGPREL, LFXTEST_INSN_SHGPREL
 , LFXTEST_INSN_SWGPREL, LFXTEST_INSN_LWGOTREL, LFXTEST_INSN_ORHIGOTOFFI, LFXTEST_INSN_ADDGOTOFF
 , LFXTEST_INSN_SWGOTOFF, LFXTEST_INSN_LWGOTOFF, LFXTEST_INSN_SHGOTOFF, LFXTEST_INSN_LHGOTOFF
 , LFXTEST_INSN_LHUGOTOFF, LFXTEST_INSN_SBGOTOFF, LFXTEST_INSN_LBGOTOFF, LFXTEST_INSN_LBUGOTOFF
} CGEN_INSN_TYPE;

/* Index of `invalid' insn place holder.  */
#define CGEN_INSN_INVALID LFXTEST_INSN_INVALID

/* Total number of insns in table.  */
#define MAX_INSNS ((int) LFXTEST_INSN_LBUGOTOFF + 1)

/* This struct records data prior to insertion or after extraction.  */
struct cgen_fields
{
  int length;
  long f_nil;
  long f_anyof;
  long f_opcode;
  long f_r0;
  long f_r1;
  long f_r2;
  long f_resv0;
  long f_shift;
  long f_imm;
  long f_uimm;
  long f_csr;
  long f_user;
  long f_exception;
  long f_branch;
  long f_call;
};

#define CGEN_INIT_PARSE(od) \
{\
}
#define CGEN_INIT_INSERT(od) \
{\
}
#define CGEN_INIT_EXTRACT(od) \
{\
}
#define CGEN_INIT_PRINT(od) \
{\
}


#endif /* LFXTEST_OPC_H */
