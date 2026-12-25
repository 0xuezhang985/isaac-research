/* Static decompiler output; not original source. Address 0x0083bc50 */

void FUN_0083bc50(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  int *in_ECX;
  int *piVar8;
  int iVar9;
  int iVar10;
  int local_30 [3];
  int local_24;
  int *local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pvVar4 = ExceptionList;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b02770;
  local_10 = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  iVar9 = 0;
  piVar8 = in_ECX;
  while (iVar10 = iVar9 + 1, *piVar8 != param_1) {
    piVar8 = piVar8 + 5;
    iVar9 = iVar10;
    if (1 < iVar10) {
      return;
    }
  }
  ExceptionList = &local_10;
  in_ECX[iVar9 * 5] = 0;
  if (1 < iVar10) {
    ExceptionList = pvVar4;
    return;
  }
  piVar8 = in_ECX + iVar10 * 5 + -1;
  do {
    local_24 = piVar8[-4];
    piVar1 = piVar8 + 3;
    iVar3 = piVar8[-3];
    local_1c = *piVar8;
    *piVar8 = 0;
    iVar9 = piVar8[-1];
    piVar8[-1] = 0;
    iVar2 = piVar8[-2];
    piVar8[-2] = 0;
    piVar8[-4] = piVar8[1];
    *(char *)(piVar8 + -3) = (char)piVar8[2];
    if (piVar8 + -2 != piVar1) {
      piVar8[-2] = *piVar1;
      piVar8[-1] = piVar8[4];
      *piVar8 = piVar8[5];
      *piVar1 = 0;
      piVar8[4] = 0;
      piVar8[5] = 0;
    }
    piVar8[1] = local_24;
    *(char *)(piVar8 + 2) = (char)iVar3;
    local_18 = iVar9;
    local_20 = piVar8;
    local_14 = iVar10;
    if (piVar8 + 3 == local_30) {
      if (iVar2 != 0) {
        if (iVar2 != iVar9) {
          iVar10 = iVar2 + 4;
          do {
            local_8 = 2;
            if (((*(int **)(iVar10 + 4) != (int *)0x0) &&
                (cVar5 = (**(code **)(**(int **)(iVar10 + 4) + 0xc))(uVar6), cVar5 != '\0')) &&
               (DAT_00c7163c != (code *)0x0)) {
              (*DAT_00c7163c)(iVar10);
            }
            local_8 = 0xffffffff;
            iVar3 = iVar10 + 0x24;
            iVar10 = iVar10 + 0x28;
          } while (iVar3 != iVar9);
        }
        iVar10 = local_14;
        piVar8 = local_20;
        uVar7 = ((local_1c - iVar2) / 0x28) * 0x28;
        iVar9 = iVar2;
        if (0xfff < uVar7) {
          iVar9 = *(int *)(iVar2 + -4);
          uVar7 = uVar7 + 0x23;
          if (0x1f < (iVar2 - iVar9) - 4U) goto LAB_0083beb7;
        }
        FUN_00aef15c(iVar9,uVar7);
      }
    }
    else {
      iVar9 = piVar8[3];
      if (iVar9 != 0) {
        iVar10 = piVar8[4];
        if (iVar9 != iVar10) {
          do {
            local_8 = 1;
            if (((*(int **)(iVar9 + 8) != (int *)0x0) &&
                (cVar5 = (**(code **)(**(int **)(iVar9 + 8) + 0xc))(), cVar5 != '\0')) &&
               (DAT_00c7163c != (code *)0x0)) {
              (*DAT_00c7163c)(iVar9 + 4);
            }
            iVar9 = iVar9 + 0x28;
            local_8 = 0xffffffff;
          } while (iVar9 != iVar10);
          iVar9 = piVar8[3];
        }
        uVar7 = ((piVar8[5] - iVar9) / 0x28) * 0x28;
        iVar10 = iVar9;
        if (0xfff < uVar7) {
          iVar10 = *(int *)(iVar9 + -4);
          uVar7 = uVar7 + 0x23;
          if (0x1f < (iVar9 - iVar10) - 4U) {
LAB_0083beb7:
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(iVar10,uVar7);
      }
      piVar8[4] = local_18;
      piVar8[3] = iVar2;
      piVar8[5] = local_1c;
      iVar10 = local_14;
    }
    iVar10 = iVar10 + 1;
    piVar8 = piVar8 + 5;
    if (1 < iVar10) {
      ExceptionList = local_10;
      return;
    }
  } while( true );
}

