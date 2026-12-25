/* Static decompiler output; not original source. Address 0x006e1e90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006e1e90(uint param_1,uint param_2,char param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int local_54 [5];
  uint local_40;
  char *local_3c;
  undefined8 local_30;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00afafb5;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  if (param_1 == 0) {
    return;
  }
  ExceptionList = &local_1c;
  if (param_3 == '\0') {
    FUN_0072fd10();
    FUN_0040cf50();
    local_14 = 1;
    if (*(int *)(DAT_00c71678 + 0x26584) == 0x20) {
      iVar2 = 0;
      local_30 = 0x150000000b;
      do {
        if (param_2 == 0) {
          FUN_00a112c0();
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        param_2 = param_2 >> ((byte)local_30 & 0x1f) ^ param_2;
        param_2 = param_2 << ((byte)((ulonglong)local_30 >> 0x20) & 0x1f) ^ param_2;
        param_2 = param_2 >> 0xd ^ param_2;
        iVar3 = param_2 % 0x2dc + 1;
        if ((((param_2 % 0x2dc != 0xffffffff) &&
             (iVar3 < *(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2)) &&
            (iVar3 != 0xeb)) &&
           (((iVar3 != 0x2b && (iVar3 != 0x3d)) && (iVar3 = FUN_0072fd10(), iVar3 != 0)))) {
          if (local_54 != (int *)(iVar3 + 0x38)) {
            FUN_0040ccd0();
          }
          break;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < 0xf);
    }
    iVar2 = FUN_0040b220();
    if ((int)param_1 < 0) {
      FUN_0040c550(DAT_00c71678 + 0x67764);
      FUN_00408640();
      iVar2 = FUN_0040b220();
      *(float *)(iVar2 + 0x90) = (float)(~param_1 & 0x1f) * 32.0;
      *(float *)(iVar2 + 0x94) = (float)(~param_1 >> 5) * 32.0;
      iVar2 = FUN_0040b220();
      *(undefined1 *)(iVar2 + 0x30) = 1;
LAB_006e2157:
      iVar2 = FUN_0040b220();
      *(uint *)(iVar2 + 0x8c) = *(uint *)(iVar2 + 0x8c) & 0xffffffdf;
    }
    else {
      *(undefined4 *)(iVar2 + 0x90) = DAT_00c7b640;
      *(undefined4 *)(iVar2 + 0x94) = DAT_00c7b644;
      FUN_0040bf30();
      if (param_1 != 0x279) goto LAB_006e2157;
      iVar2 = FUN_0040b220();
      *(uint *)(iVar2 + 0x8c) = *(uint *)(iVar2 + 0x8c) | 0x20;
    }
    if (local_40 < 0x10) {
      ExceptionList = local_1c;
      return;
    }
    if (local_40 + 1 < 0x1000) goto LAB_006e1fa4;
    local_54[0] = local_54[0] - *(int *)(local_54[0] + -4);
  }
  else {
    puStack_20 = &stack0xfffffffc;
    iVar2 = FUN_0040b220();
    *(undefined4 *)(iVar2 + 0x90) = DAT_00c7b640;
    *(undefined4 *)(iVar2 + 0x94) = DAT_00c7b644;
    local_3c = (char *)FUN_0040cf00();
    local_30 = CONCAT44(0x27,(undefined4)local_30);
    local_28 = 0x2f;
    builtin_strncpy(local_3c,"gfx/Items/Collectibles/questionmark.png",0x28);
    local_14 = 0;
    FUN_0040bf30();
    if (local_28 < 0x10) {
      ExceptionList = local_1c;
      return;
    }
    if (local_28 + 1 < 0x1000) goto LAB_006e1fa4;
    local_54[0] = (int)local_3c - *(int *)(local_3c + -4);
  }
  if (0x1f < local_54[0] - 4U) {
                    /* WARNING: Subroutine does not return */
    _invalid_parameter_noinfo_noreturn();
  }
LAB_006e1fa4:
  FUN_00aef15c();
  ExceptionList = local_1c;
  return;
}

