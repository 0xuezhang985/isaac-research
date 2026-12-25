/* Static decompiler output; not original source. Address 0x0072add0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0072ae82) */
/* WARNING: Removing unreachable block (ram,0x0072ae90) */
/* WARNING: Removing unreachable block (ram,0x0072aea4) */

undefined4 FUN_0072add0(int param_1,undefined4 param_2)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  int in_ECX;
  char *pcVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int *local_44;
  int *local_40;
  int local_3c;
  uint local_30;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afd29d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = FUN_0072aca0(param_2,0,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    pcVar5 = &DAT_00c71640;
    if (*(char **)(in_ECX + 4) != (char *)0x0) {
      pcVar5 = *(char **)(in_ECX + 4);
    }
    pcVar8 = pcVar5;
    do {
      cVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar2 != '\0');
    FUN_0040ccd0(pcVar5,(int)pcVar8 - (int)(pcVar5 + 1));
    local_8 = 0;
    FUN_0067f580(0x20);
    local_30 = 0;
    if (((int)local_40 - (int)local_44) / 0x18 != 0) {
      iVar10 = 0;
      do {
        pcVar5 = (char *)(iVar10 + (int)local_44);
        if (0xf < *(uint *)(iVar10 + 0x14 + (int)local_44)) {
          pcVar5 = *(char **)pcVar5;
        }
        uVar6 = atoi(pcVar5);
        if (uVar6 < 0x40) {
          uVar7 = 1 << (uVar6 & 0x1f);
          uVar9 = 0;
          if (0x1f < uVar6) {
            uVar9 = uVar7;
          }
          uVar7 = uVar7 ^ uVar9;
          if (0x3f < uVar6) {
            uVar9 = uVar7;
          }
          *(uint *)(param_1 + iVar3) = *(uint *)(param_1 + iVar3) | uVar7;
          puVar1 = (uint *)(param_1 + 4 + iVar3);
          *puVar1 = *puVar1 | uVar9;
        }
        else {
          uVar6 = uVar6 - 0x40;
          uVar7 = 1 << (uVar6 & 0x1f);
          uVar9 = 0;
          if (0x1f < uVar6) {
            uVar9 = uVar7;
          }
          uVar7 = uVar7 ^ uVar9;
          if (0x3f < uVar6) {
            uVar9 = uVar7;
          }
          puVar1 = (uint *)(param_1 + 8 + iVar3);
          *puVar1 = *puVar1 | uVar7;
          puVar1 = (uint *)(param_1 + 0xc + iVar3);
          *puVar1 = *puVar1 | uVar9;
        }
        local_30 = local_30 + 1;
        iVar10 = iVar10 + 0x18;
      } while (local_30 < (uint)(((int)local_40 - (int)local_44) / 0x18));
    }
    piVar11 = local_44;
    if (local_44 != (int *)0x0) {
      for (; piVar11 != local_40; piVar11 = piVar11 + 6) {
        uVar6 = piVar11[5];
        if (0xf < uVar6) {
          iVar3 = *piVar11;
          uVar7 = uVar6 + 1;
          iVar10 = iVar3;
          if (0xfff < uVar7) {
            iVar10 = *(int *)(iVar3 + -4);
            uVar7 = uVar6 + 0x24;
            if (0x1f < (iVar3 - iVar10) - 4U) goto LAB_0072aff0;
          }
          FUN_00aef15c(iVar10,uVar7);
        }
        piVar11[4] = 0;
        piVar11[5] = 0xf;
        *(undefined1 *)piVar11 = 0;
      }
      uVar6 = ((local_3c - (int)local_44) / 0x18) * 0x18;
      piVar11 = local_44;
      if (0xfff < uVar6) {
        piVar11 = (int *)local_44[-1];
        uVar6 = uVar6 + 0x23;
        if ((undefined1 *)0x1f < (undefined1 *)((int)local_44 + (-4 - (int)piVar11))) {
LAB_0072aff0:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(piVar11,uVar6);
    }
    uVar4 = 1;
  }
  ExceptionList = local_10;
  return uVar4;
}

