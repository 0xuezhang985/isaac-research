/* Static decompiler output; not original source. Address 0x00838380 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00838380(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  int ****ppppiVar6;
  int ****ppppiVar7;
  int iVar8;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar9;
  undefined4 extraout_ECX_02;
  uint *puVar10;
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
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar11 = (int *)(in_ECX + 0x11c);
  iVar13 = 3;
  iVar8 = DAT_00c7de78;
  local_18 = uVar5;
  do {
    local_8 = 0xffffffff;
    iVar2 = *piVar11;
    puVar10 = (uint *)(iVar8 + 0x30);
    if (iVar8 == 0) {
      puVar10 = &DAT_00c7f618;
    }
    if (iVar2 != 0) {
      uVar3 = *(uint *)(iVar2 + -4);
      uVar1 = *puVar10;
      *puVar10 = *puVar10 - uVar3;
      puVar10[1] = puVar10[1] - (uint)(uVar1 < uVar3);
      free((void *)(iVar2 + -4));
      iVar8 = DAT_00c7de78;
    }
    local_8 = 0xffffffff;
    *piVar11 = 0;
    piVar11 = piVar11 + 1;
    iVar13 = iVar13 + -1;
  } while (iVar13 != 0);
  local_1c = 0xf;
  local_30[0] = (int ***)0x0;
  local_20 = iVar13;
  FUN_0040ccd0("gfx/ui/Prompt_VictoryRun.png",0x1c);
  ppppiVar12 = (int ****)local_30[0];
  local_8 = 1;
  uVar9 = extraout_ECX;
  if (2 < *(int *)(in_ECX + 0x80)) {
    iVar8 = *(int *)(in_ECX + 0x7c);
    ppppiVar7 = (int ****)(iVar8 + 0x148);
    ppppiVar6 = ppppiVar7;
    if (0xf < *(uint *)(iVar8 + 0x15c)) {
      ppppiVar6 = (int ****)*ppppiVar7;
    }
    cVar4 = FUN_0040cae0(ppppiVar6,*(undefined4 *)(iVar8 + 0x158),uVar5);
    uVar9 = extraout_ECX_00;
    if (cVar4 == '\0') {
      if (ppppiVar7 == local_30) {
        *(undefined1 *)(iVar8 + 0x170) = 0;
      }
      else {
        ppppiVar7 = local_30;
        if (0xf < local_1c) {
          ppppiVar7 = ppppiVar12;
        }
        FUN_0040ccd0(ppppiVar7,local_20);
        *(undefined1 *)(*(int *)(in_ECX + 0x7c) + 0x170) = 0;
        uVar9 = extraout_ECX_01;
        ppppiVar12 = (int ****)local_30[0];
      }
    }
  }
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
    uVar5 = local_1c + 1;
    ppppiVar7 = ppppiVar12;
    if (0xfff < uVar5) {
      ppppiVar7 = (int ****)ppppiVar12[-1];
      uVar5 = local_1c + 0x24;
      if (0x1f < (uint)((int)ppppiVar12 + (-4 - (int)ppppiVar7))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(ppppiVar7,uVar5);
    uVar9 = extraout_ECX_02;
  }
  FUN_0040c000(uVar9);
  if (2 < *(uint *)(in_ECX + 0x80)) {
    iVar8 = FUN_0040b220(2);
    *(undefined1 *)(iVar8 + 0x74) = 1;
  }
  ExceptionList = local_10;
  return;
}

