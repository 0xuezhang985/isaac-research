/* Static decompiler output; not original source. Address 0x0067d1f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0067d1f0(undefined4 param_1,uint param_2,uint param_3,uint param_4,uint param_5,
                 undefined4 param_6,int param_7)

{
  int iVar1;
  char cVar2;
  int iVar3;
  uint *in_EDX;
  float fVar4;
  float local_c;
  
  if (((param_7 == 0) || (iVar3 = *(int *)(param_7 + 0x3c8), iVar3 == 0)) ||
     ((*(int *)(iVar3 + 0x28) != 1 &&
      ((((iVar3 == 0 || (*(int *)(iVar3 + 0x28) != 3)) || (*(int *)(iVar3 + 0x2c) != 0x50)) ||
       (iVar3 = *(int *)(iVar3 + 0x410), iVar3 == 0)))))) goto LAB_0067d323;
  local_c = 0.0;
  cVar2 = FUN_007706e0(0x97,0);
  if (cVar2 == '\0') {
    fVar4 = 0.0;
  }
  else {
    fVar4 = 0.166;
    local_c = 0.166;
  }
  if (((*(char *)(iVar3 + 0x202c) == '\0') && (*(char *)(iVar3 + 0x20a9) == '\0')) &&
     (2 < *(int *)(iVar3 + 0x17dc))) {
    fVar4 = 0.66;
    local_c = 0.66;
  }
  if (*(int *)(param_7 + 0x28) == 1000) {
    if (*(int *)(param_7 + 0x2c) == 0x71) {
      iVar1 = *(int *)(param_7 + 0x45c);
joined_r0x0067d2c6:
      if (iVar1 == -1) {
        fVar4 = fVar4 * 0.1;
        local_c = fVar4;
      }
    }
  }
  else if (*(int *)(param_7 + 0x28) == 7) {
    iVar1 = *(int *)(param_7 + 0x458);
    goto joined_r0x0067d2c6;
  }
  if (((0.0 < fVar4) && (*(int *)(iVar3 + 0x136c) < 0x1e)) &&
     (iVar3 = FUN_006eef60(),
     (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 < local_c))
  {
    *in_EDX = *in_EDX | 0x4000;
    in_EDX[1] = in_EDX[1];
  }
LAB_0067d323:
  if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
    if (((param_2 & _DAT_00c34920) != 0 || (DAT_00c34924 & param_3) != 0) ||
       ((param_4 & _DAT_00c34928) != 0 || (DAT_00c3492c & param_5) != 0)) {
      in_EDX[1] = in_EDX[1] | 8;
      *in_EDX = *in_EDX;
    }
  }
  if ((param_7 != 0) && (*(int *)(param_7 + 0x28) == 2)) {
    if (((param_2 & DAT_00c34a50) != 0 || (DAT_00c34a54 & param_3) != 0) ||
       ((param_4 & DAT_00c34a58) != 0 || (DAT_00c34a5c & param_5) != 0)) {
      *in_EDX = *in_EDX | 0x400000;
      in_EDX[1] = in_EDX[1];
    }
  }
  if (((param_2 & _DAT_00c34980) != 0 || (DAT_00c34984 & param_3) != 0) ||
     ((param_4 & _DAT_00c34988) != 0 || (DAT_00c3498c & param_5) != 0)) {
    *in_EDX = *in_EDX | 0x1000000;
    in_EDX[1] = in_EDX[1];
  }
  if (((param_2 & _DAT_00c34b10) != 0 || (DAT_00c34b14 & param_3) != 0) ||
     ((param_4 & _DAT_00c34b18) != 0 || (DAT_00c34b1c & param_5) != 0)) {
    in_EDX[1] = in_EDX[1] | 8;
    *in_EDX = *in_EDX;
  }
  return;
}

