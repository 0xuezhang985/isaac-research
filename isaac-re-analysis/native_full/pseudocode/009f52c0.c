/* Static decompiler output; not original source. Address 0x009f52c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009f52c0(undefined4 param_1,int param_2,undefined4 param_3,float param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  ulonglong *puVar4;
  int in_ECX;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int local_3c;
  undefined4 local_38;
  ulonglong local_2c;
  char local_24 [12];
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af32ed;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar5 = *(int *)(in_ECX + 4);
  local_14 = uVar2;
  if ((iVar5 == 0) || (*(int *)(iVar5 + 0x28) != 1)) {
    FUN_009f4280(0x2a6,param_2,param_3,param_4);
    ExceptionList = local_10;
    return;
  }
  uVar8 = 0xf;
  local_24[8] = '\0';
  local_24[9] = '\0';
  local_24[10] = '\0';
  local_24[0xb] = '\0';
  local_18 = 0xf;
  local_2c = local_2c & 0xffffffff00000000;
  local_8 = 0;
  local_38 = 0;
  if (param_2 == 0) {
    builtin_strncpy(local_24,"Charge",7);
    local_24[8] = '\x0e';
    local_24[9] = '\0';
    local_24[10] = '\0';
    local_24[0xb] = '\0';
  }
  else if (param_2 == 1) {
    builtin_strncpy(local_24,"Charged",8);
    local_24[8] = '\x0f';
    local_24[9] = '\0';
    local_24[10] = '\0';
    local_24[0xb] = '\0';
  }
  else {
    if (param_2 != 2) goto LAB_009f53c3;
    builtin_strncpy(local_24,"Shoot",6);
    local_24[8] = '\r';
    local_24[9] = '\0';
    local_24[10] = '\0';
    local_24[0xb] = '\0';
    local_38 = 1;
  }
  local_2c = 0x5f6d696e41627553;
LAB_009f53c3:
  iVar3 = FUN_0072fd10(0x2a6);
  local_3c = 0xf;
  piVar6 = (int *)(iVar5 + 0x122c);
  do {
    if (((-1 < *piVar6) && ((char)piVar6[3] != '\0')) &&
       (iVar7 = *piVar6 * 0x130 + *(int *)(iVar5 + 0x1220), *(int *)(iVar7 + 0x114) == iVar3)) {
      if (param_4 < 0.0) {
        if (-1.0 <= param_4) {
          puVar4 = &local_2c;
          if (0xf < uVar8) {
            puVar4 = (ulonglong *)local_2c;
          }
          FUN_0040a940(puVar4,local_38);
          uVar8 = local_18;
        }
        else {
          puVar4 = &local_2c;
          if (0xf < uVar8) {
            puVar4 = (ulonglong *)local_2c;
          }
          FUN_0040aaf0(puVar4,0);
          uVar8 = local_18;
        }
      }
      else {
        puVar4 = &local_2c;
        if (0xf < uVar8) {
          puVar4 = (ulonglong *)local_2c;
        }
        cVar1 = FUN_0040aaf0(puVar4,1);
        uVar8 = local_18;
        if ((cVar1 != '\0') && (*(int *)(iVar7 + 0x54) != 0)) {
          FUN_00408e00(uVar2);
          uVar8 = local_18;
        }
      }
    }
    piVar6 = piVar6 + 4;
    local_3c = local_3c + -1;
  } while (local_3c != 0);
  if (0xf < uVar8) {
    uVar2 = uVar8 + 1;
    iVar5 = (int)(ulonglong *)local_2c;
    if (0xfff < uVar2) {
      iVar5 = *(int *)((int)(ulonglong *)local_2c + -4);
      uVar2 = uVar8 + 0x24;
      if (0x1f < ((int)(ulonglong *)local_2c - iVar5) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar5,uVar2);
  }
  ExceptionList = local_10;
  return;
}

