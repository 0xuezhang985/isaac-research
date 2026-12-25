/* Static decompiler output; not original source. Address 0x00747e10 */

void FUN_00747e10(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined1 uVar6;
  ushort uVar7;
  undefined4 *in_ECX;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  int local_28;
  int *local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  
  *(undefined4 *)(param_1 + 0xe4) = *in_ECX;
  *(undefined4 *)(param_1 + 0xe8) = in_ECX[1];
  *(undefined4 *)(param_1 + 0xec) = in_ECX[0x60b4];
  *(undefined4 *)(param_1 + 0xf0) = in_ECX[0x60c5];
  *(undefined4 *)(param_1 + 0xf4) = in_ECX[3];
  *(undefined1 *)(param_1 + 0x107) = *(undefined1 *)(in_ECX + 2);
  *(undefined2 *)(param_1 + 0x108) = 0x1a;
  uVar7 = 0;
  do {
    *(bool *)(uVar7 + 0x10a + param_1) =
         (in_ECX[(uVar7 >> 5) + 0x60e7] & 1 << ((byte)uVar7 & 0x1f)) != 0;
    uVar7 = uVar7 + 1;
  } while (uVar7 < *(ushort *)(param_1 + 0x108));
  *(undefined4 *)(param_1 + 0x124) = in_ECX[0x60cd];
  uVar2 = in_ECX[0x60cf];
  uVar3 = in_ECX[0x60d0];
  uVar4 = in_ECX[0x60d1];
  local_18 = 0;
  *(undefined4 *)(param_1 + 0x128) = in_ECX[0x60ce];
  *(undefined4 *)(param_1 + 300) = uVar2;
  *(undefined4 *)(param_1 + 0x130) = uVar3;
  *(undefined4 *)(param_1 + 0x134) = uVar4;
  local_14 = 0;
  uVar2 = in_ECX[0x60d3];
  uVar3 = in_ECX[0x60d4];
  uVar4 = in_ECX[0x60d5];
  local_10 = 0;
  local_c = 0;
  *(undefined4 *)(param_1 + 0x138) = in_ECX[0x60d2];
  *(undefined4 *)(param_1 + 0x13c) = uVar2;
  *(undefined4 *)(param_1 + 0x140) = uVar3;
  *(undefined4 *)(param_1 + 0x144) = uVar4;
  uVar2 = in_ECX[0x60d7];
  uVar3 = in_ECX[0x60d8];
  uVar4 = in_ECX[0x60d9];
  *(undefined4 *)(param_1 + 0x148) = in_ECX[0x60d6];
  *(undefined4 *)(param_1 + 0x14c) = uVar2;
  *(undefined4 *)(param_1 + 0x150) = uVar3;
  *(undefined4 *)(param_1 + 0x154) = uVar4;
  *(undefined4 *)(param_1 + 0x158) = in_ECX[0x60dc];
  *(undefined4 *)(param_1 + 0x15c) = in_ECX[0x60da];
  *(undefined4 *)(param_1 + 0x160) = in_ECX[0x60db];
  *(undefined1 *)(param_1 + 0x104) = *(undefined1 *)(in_ECX + 4);
  *(undefined1 *)(param_1 + 0x105) = *(undefined1 *)((int)in_ECX + 9);
  *(undefined1 *)(param_1 + 0x106) = *(undefined1 *)((int)in_ECX + 0x11);
  *(undefined4 *)(param_1 + 0xf8) = in_ECX[0x60cb];
  *(undefined4 *)(param_1 + 0xfc) = in_ECX[0x60b9];
  *(undefined4 *)(param_1 + 0x100) = in_ECX[0x60bd];
  *(undefined4 *)(param_1 + 0x19d6c) = in_ECX[0x60e4];
  puVar10 = in_ECX + 0x5eb7;
  puVar9 = (undefined4 *)(param_1 + 0x19530);
  for (iVar8 = 0x1fb; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar9 = *puVar10;
    puVar10 = puVar10 + 1;
    puVar9 = puVar9 + 1;
  }
  local_1c = (int *)FUN_00a0f4c0(8);
  local_1c[1] = 0;
  *local_1c = (int)&local_1c;
  FUN_007526b0(param_1 + 0x1951c);
  iVar8 = local_18;
  iVar11 = local_14;
  if (local_c != 0) {
    do {
      local_c = local_c + -1;
    } while (local_c != 0);
    local_10 = 0;
    local_c = 0;
  }
  while (iVar11 != 0) {
    iVar1 = *(int *)(iVar8 + -4 + iVar11 * 4);
    iVar11 = iVar11 + -1;
    if (iVar1 != 0) {
      FUN_00aef15c(iVar1,0xc);
      iVar8 = local_18;
    }
  }
  if (iVar8 != 0) {
    uVar12 = local_14 * 4;
    iVar11 = iVar8;
    if (0xfff < uVar12) {
      iVar11 = *(int *)(iVar8 + -4);
      uVar12 = uVar12 + 0x23;
      if (0x1f < (iVar8 - iVar11) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar11,uVar12);
  }
  piVar5 = local_1c;
  local_14 = 0;
  local_18 = 0;
  local_1c = (int *)0x0;
  FUN_00aef15c(piVar5,8);
  local_28 = 0x20f;
  puVar10 = in_ECX + 5;
  *(undefined4 *)(param_1 + 0x19c) = in_ECX[0x60b3];
  puVar9 = (undefined4 *)(param_1 + 0x1b0);
  iVar8 = param_1 + 0x17c68;
  do {
    if (puVar10[4] != 0) {
      FUN_00747360(puVar10[4],iVar8,param_1 + 0x1951c);
    }
    FUN_006f8d60(puVar10);
    puVar10 = puVar10 + 0x2e;
    *puVar9 = 0;
    iVar8 = iVar8 + 0xc;
    puVar9 = puVar9 + 0x2e;
    local_28 = local_28 + -1;
  } while (local_28 != 0);
  *(undefined4 *)(param_1 + 0x19d1c) = in_ECX[0x60c1];
  *(undefined4 *)(param_1 + 0x19d20) = in_ECX[0x60c2];
  if (*(int *)(DAT_00c71678 + 0x26584) == 0x16) {
    uVar6 = 2;
  }
  else {
    uVar6 = (undefined1)*(undefined4 *)(in_ECX[0x60c0] + 0x1210);
  }
  *(undefined1 *)(param_1 + 0x19d24) = uVar6;
  *(undefined4 *)(param_1 + 0x19d28) = *(undefined4 *)(in_ECX[0x60c0] + 0x722c);
  *(undefined1 *)(param_1 + 0x19d2c) = *(undefined1 *)(in_ECX + 0x60c3);
  *(undefined1 *)(param_1 + 0x19d2d) = *(undefined1 *)(in_ECX + 0x60c4);
  *(undefined4 *)(param_1 + 0x19d30) = in_ECX[0x60c8];
  *(undefined4 *)(param_1 + 0x19d34) = in_ECX[0x60c9];
  *(undefined4 *)(param_1 + 0x19d38) = in_ECX[0x60ca];
  uVar2 = in_ECX[0x6240];
  uVar3 = in_ECX[0x6241];
  uVar4 = in_ECX[0x6242];
  *(undefined4 *)(param_1 + 0x19d3c) = in_ECX[0x623f];
  *(undefined4 *)(param_1 + 0x19d40) = uVar2;
  *(undefined4 *)(param_1 + 0x19d44) = uVar3;
  *(undefined4 *)(param_1 + 0x19d48) = uVar4;
  *(undefined4 *)(param_1 + 0x19d4c) = in_ECX[0x6243];
  *(undefined4 *)(param_1 + 0x19d50) = in_ECX[0x60c7];
  *(undefined8 *)(param_1 + 0x19d54) = *(undefined8 *)(in_ECX + 0x60de);
  *(undefined4 *)(param_1 + 0x19d5c) = in_ECX[0x60e0];
  *(undefined8 *)(param_1 + 0x19d60) = *(undefined8 *)(in_ECX + 0x60e1);
  *(undefined4 *)(param_1 + 0x19d68) = in_ECX[0x60e3];
  return;
}

