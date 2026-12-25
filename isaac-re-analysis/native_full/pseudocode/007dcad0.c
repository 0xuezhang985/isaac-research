/* Static decompiler output; not original source. Address 0x007dcad0 */

int * FUN_007dcad0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  undefined1 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *in_ECX;
  undefined4 extraout_ECX;
  int iVar11;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  local_8 = 0xff;
  uStack_7 = 0xffffff;
  puStack_c = &LAB_00b00606;
  local_10 = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  piVar10 = (int *)*param_1;
  piVar2 = (int *)param_1[1];
  if (piVar10 != piVar2) {
    uVar5 = ((int)piVar2 - (int)piVar10) / 0xb8;
    uVar6 = local_8;
    if (0x1642c85 < uVar5) {
LAB_007dccc0:
      local_8 = uVar6;
      FUN_0040cee0();
      pcVar4 = (code *)swi(3);
      piVar10 = (int *)(*pcVar4)();
      return piVar10;
    }
    iVar8 = FUN_0040cf00(uVar7);
    *in_ECX = iVar8;
    in_ECX[1] = iVar8;
    in_ECX[2] = uVar5 * 0xb8 + iVar8;
    uStack_7 = 0;
    piVar10 = piVar10 + 0x1a;
    do {
      local_8 = 1;
      FUN_007df140(piVar10 + -0x1a);
      local_8 = 2;
      uVar6 = local_8;
      local_8 = 2;
      piVar1 = (int *)(iVar8 + 0x68);
      *piVar1 = 0;
      *(undefined4 *)(iVar8 + 0x6c) = 0;
      *(undefined4 *)(iVar8 + 0x70) = 0;
      iVar11 = *piVar10;
      iVar3 = piVar10[1];
      if (iVar11 != iVar3) {
        uVar5 = (iVar3 - iVar11) / 0x68;
        if (0x2762762 < uVar5) goto LAB_007dccc0;
        iVar9 = FUN_0040cf00(uVar7);
        *piVar1 = iVar9;
        *(int *)(iVar8 + 0x6c) = iVar9;
        *(uint *)(iVar8 + 0x70) = iVar9 + uVar5 * 0x68;
        iVar9 = *piVar1;
        local_8 = 4;
        do {
          FUN_007df140(iVar11);
          iVar9 = iVar9 + 0x68;
          iVar11 = iVar11 + 0x68;
        } while (iVar11 != iVar3);
        FUN_00731bf0(extraout_ECX);
        *(int *)(iVar8 + 0x6c) = iVar9;
      }
      local_8 = 5;
      *(int *)(iVar8 + 0x74) = piVar10[3];
      *(int *)(iVar8 + 0x78) = piVar10[4];
      *(int *)(iVar8 + 0x7c) = piVar10[5];
      *(int *)(iVar8 + 0x80) = piVar10[6];
      FUN_0040cf50(piVar10 + 7);
      local_8 = 6;
      FUN_0040cf50(piVar10 + 0xd);
      iVar8 = iVar8 + 0xb8;
      piVar1 = piVar10 + 0x14;
      piVar10 = piVar10 + 0x2e;
    } while (piVar1 != piVar2);
    in_ECX[1] = iVar8;
  }
  ExceptionList = local_10;
  return in_ECX;
}

