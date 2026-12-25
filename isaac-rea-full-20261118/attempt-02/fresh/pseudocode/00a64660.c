/* Static decompiler output; not original source. Address 0x00a64660 */

void FUN_00a64660(undefined4 *param_1)

{
  undefined4 *puVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  int in_EDX;
  uint uVar8;
  int iVar9;
  
  iVar6 = 0;
  iVar9 = 0;
  do {
    bVar2 = *(byte *)(in_ECX + 0x114 + iVar9);
    iVar9 = iVar9 + 1;
    uVar8 = (uint)bVar2;
    if ((uVar8 - 0x29 < 0x52) && ((uVar8 < 0x5b || (0x60 < uVar8)))) {
      *(byte *)(iVar6 + in_EDX) = bVar2;
      iVar7 = iVar6;
    }
    else {
      *(undefined1 *)(iVar6 + in_EDX) = 0x5b;
      *(undefined *)(iVar6 + 1 + in_EDX) = (&DAT_00b46880)[bVar2 >> 4];
      *(undefined *)(iVar6 + 2 + in_EDX) = (&DAT_00b46880)[uVar8 & 0xf];
      iVar7 = iVar6 + 3;
      *(undefined1 *)(iVar7 + in_EDX) = 0x5d;
    }
    iVar6 = iVar7 + 1;
  } while (iVar9 < 4);
  if (param_1 == (undefined4 *)0x0) {
    *(undefined1 *)(iVar6 + in_EDX) = 0;
    return;
  }
  *(undefined1 *)(iVar6 + in_EDX) = 0x3a;
  *(undefined1 *)(iVar7 + 2 + in_EDX) = 0x20;
  uVar3 = param_1[1];
  uVar4 = param_1[2];
  uVar5 = param_1[3];
  puVar1 = (undefined4 *)(in_EDX + 2 + iVar6);
  *puVar1 = *param_1;
  puVar1[1] = uVar3;
  puVar1[2] = uVar4;
  puVar1[3] = uVar5;
  uVar3 = param_1[5];
  uVar4 = param_1[6];
  uVar5 = param_1[7];
  puVar1 = (undefined4 *)(in_EDX + 0x12 + iVar6);
  *puVar1 = param_1[4];
  puVar1[1] = uVar3;
  puVar1[2] = uVar4;
  puVar1[3] = uVar5;
  uVar3 = param_1[9];
  uVar4 = param_1[10];
  uVar5 = param_1[0xb];
  puVar1 = (undefined4 *)(in_EDX + 0x22 + iVar6);
  *puVar1 = param_1[8];
  puVar1[1] = uVar3;
  puVar1[2] = uVar4;
  puVar1[3] = uVar5;
  uVar3 = param_1[0xd];
  uVar4 = param_1[0xe];
  uVar5 = param_1[0xf];
  puVar1 = (undefined4 *)(in_EDX + 0x32 + iVar6);
  *puVar1 = param_1[0xc];
  puVar1[1] = uVar3;
  puVar1[2] = uVar4;
  puVar1[3] = uVar5;
  *(undefined1 *)(in_EDX + 0x41 + iVar6) = 0;
  return;
}

