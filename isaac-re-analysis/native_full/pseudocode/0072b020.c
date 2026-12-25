/* Static decompiler output; not original source. Address 0x0072b020 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0072b0d2) */
/* WARNING: Removing unreachable block (ram,0x0072b0e0) */
/* WARNING: Removing unreachable block (ram,0x0072b0f4) */

undefined4 FUN_0072b020(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  int in_ECX;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int *local_3c;
  int *local_38;
  int local_34;
  uint local_30;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afd29d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_0072aca0(param_2,0,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    pcVar4 = &DAT_00c71640;
    if (*(char **)(in_ECX + 4) != (char *)0x0) {
      pcVar4 = *(char **)(in_ECX + 4);
    }
    pcVar6 = pcVar4;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_0040ccd0(pcVar4,(int)pcVar6 - (int)(pcVar4 + 1));
    local_8 = 0;
    FUN_0067f580(0x20);
    local_30 = 0;
    if (((int)local_38 - (int)local_3c) / 0x18 != 0) {
      iVar9 = 0;
      do {
        pcVar4 = (char *)(iVar9 + (int)local_3c);
        if (0xf < *(uint *)(iVar9 + 0x14 + (int)local_3c)) {
          pcVar4 = *(char **)pcVar4;
        }
        iVar5 = atoi(pcVar4);
        local_30 = local_30 + 1;
        iVar9 = iVar9 + 0x18;
        *(uint *)(iVar2 + param_1) = *(uint *)(iVar2 + param_1) | 1 << ((byte)iVar5 & 0x1f);
      } while (local_30 < (uint)(((int)local_38 - (int)local_3c) / 0x18));
    }
    piVar10 = local_3c;
    if (local_3c != (int *)0x0) {
      for (; piVar10 != local_38; piVar10 = piVar10 + 6) {
        uVar8 = piVar10[5];
        if (0xf < uVar8) {
          iVar2 = *piVar10;
          uVar7 = uVar8 + 1;
          iVar9 = iVar2;
          if (0xfff < uVar7) {
            iVar9 = *(int *)(iVar2 + -4);
            uVar7 = uVar8 + 0x24;
            if (0x1f < (iVar2 - iVar9) - 4U) goto LAB_0072b1f8;
          }
          FUN_00aef15c(iVar9,uVar7);
        }
        piVar10[4] = 0;
        piVar10[5] = 0xf;
        *(undefined1 *)piVar10 = 0;
      }
      uVar8 = ((local_34 - (int)local_3c) / 0x18) * 0x18;
      piVar10 = local_3c;
      if (0xfff < uVar8) {
        piVar10 = (int *)local_3c[-1];
        uVar8 = uVar8 + 0x23;
        if ((undefined1 *)0x1f < (undefined1 *)((int)local_3c + (-4 - (int)piVar10))) {
LAB_0072b1f8:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(piVar10,uVar8);
    }
    uVar3 = 1;
  }
  ExceptionList = local_10;
  return uVar3;
}

