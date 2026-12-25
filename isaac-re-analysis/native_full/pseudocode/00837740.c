/* Static decompiler output; not original source. Address 0x00837740 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00837740(void)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  int ****ppppiVar5;
  int ****ppppiVar6;
  int iVar7;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar8;
  undefined4 extraout_ECX_02;
  uint *puVar9;
  uint uVar10;
  int *piVar11;
  int ****ppppiVar12;
  int iVar13;
  int ***local_30 [4];
  int local_20;
  uint local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b024cd;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar11 = (int *)(in_ECX + 0x128);
  iVar13 = 3;
  iVar7 = DAT_00c7de78;
  local_18 = uVar4;
  do {
    local_8 = 0xffffffff;
    iVar1 = *piVar11;
    puVar9 = (uint *)(iVar7 + 0x30);
    if (iVar7 == 0) {
      puVar9 = &DAT_00c7f618;
    }
    if (iVar1 != 0) {
      uVar2 = *(uint *)(iVar1 + -4);
      uVar10 = *puVar9;
      *puVar9 = *puVar9 - uVar2;
      puVar9[1] = puVar9[1] - (uint)(uVar10 < uVar2);
      free((void *)(iVar1 + -4));
      iVar7 = DAT_00c7de78;
    }
    local_8 = 0xffffffff;
    *piVar11 = 0;
    piVar11 = piVar11 + 1;
    iVar13 = iVar13 + -1;
  } while (iVar13 != 0);
  local_1c = 0xf;
  local_30[0] = (int ***)0x0;
  local_20 = iVar13;
  FUN_0040ccd0("gfx/ui/Popup_DailyRunConnectionFailure.png",0x2a);
  uVar10 = local_1c;
  ppppiVar12 = (int ****)local_30[0];
  local_8 = 1;
  uVar8 = extraout_ECX;
  if (2 < *(int *)(in_ECX + 0x80)) {
    iVar7 = *(int *)(in_ECX + 0x7c);
    ppppiVar6 = (int ****)(iVar7 + 0x148);
    ppppiVar5 = ppppiVar6;
    if (0xf < *(uint *)(iVar7 + 0x15c)) {
      ppppiVar5 = (int ****)*ppppiVar6;
    }
    cVar3 = FUN_0040cae0(ppppiVar5,*(undefined4 *)(iVar7 + 0x158),uVar4);
    uVar8 = extraout_ECX_00;
    if (cVar3 == '\0') {
      if (ppppiVar6 == local_30) {
        *(undefined1 *)(iVar7 + 0x170) = 0;
      }
      else {
        ppppiVar6 = local_30;
        if (0xf < uVar10) {
          ppppiVar6 = ppppiVar12;
        }
        FUN_0040ccd0(ppppiVar6,local_20);
        *(undefined1 *)(*(int *)(in_ECX + 0x7c) + 0x170) = 0;
        uVar8 = extraout_ECX_01;
        uVar10 = local_1c;
        ppppiVar12 = (int ****)local_30[0];
      }
    }
  }
  local_8 = 0xffffffff;
  if (0xf < uVar10) {
    uVar4 = uVar10 + 1;
    ppppiVar6 = ppppiVar12;
    if (0xfff < uVar4) {
      ppppiVar6 = (int ****)ppppiVar12[-1];
      uVar4 = uVar10 + 0x24;
      if (0x1f < (uint)((int)ppppiVar12 + (-4 - (int)ppppiVar6))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(ppppiVar6,uVar4);
    uVar8 = extraout_ECX_02;
  }
  FUN_0040c000(uVar8);
  iVar7 = FUN_0040b220(2);
  *(undefined1 *)(iVar7 + 0x74) = 1;
  ExceptionList = local_10;
  return;
}

