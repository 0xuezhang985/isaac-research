/* Static decompiler output; not original source. Address 0x00aa13f0 */

int FUN_00aa13f0(void)

{
  byte bVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  int iVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  uint in_ECX;
  uint uVar7;
  int iVar8;
  undefined4 uStack_8;
  
  puVar2 = *(undefined1 **)(in_ECX + 0x20);
  if (puVar2 == (undefined1 *)0x0) {
    uStack_8 = in_ECX & 0xffffff;
    iVar8 = (**(code **)(**(int **)(in_ECX + 0x14) + 0x14))((int)&uStack_8 + 3,1,1);
    if (iVar8 < 1) {
      *(undefined4 *)(in_ECX + 0x70) = 1;
      uVar5 = 0;
    }
    else {
      uVar5 = uStack_8._3_1_;
    }
  }
  else {
    uStack_8 = in_ECX;
    if (puVar2 < *(undefined1 **)(in_ECX + 0x28)) {
      uVar5 = *puVar2;
      *(undefined1 **)(in_ECX + 0x20) = puVar2 + 1;
    }
    else {
      *(undefined4 *)(in_ECX + 0x70) = 1;
      uVar5 = 0;
    }
  }
  puVar2 = *(undefined1 **)(in_ECX + 0x20);
  if (puVar2 == (undefined1 *)0x0) {
    uStack_8 = uStack_8 & 0xffffff;
    iVar8 = (**(code **)(**(int **)(in_ECX + 0x14) + 0x14))((int)&uStack_8 + 3,1,1);
    if (iVar8 < 1) {
      *(undefined4 *)(in_ECX + 0x70) = 1;
      uVar6 = 0;
    }
    else {
      uVar6 = uStack_8._3_1_;
    }
  }
  else if (puVar2 < *(undefined1 **)(in_ECX + 0x28)) {
    uVar6 = *puVar2;
    *(undefined1 **)(in_ECX + 0x20) = puVar2 + 1;
  }
  else {
    *(undefined4 *)(in_ECX + 0x70) = 1;
    uVar6 = 0;
  }
  pbVar3 = *(byte **)(in_ECX + 0x20);
  if (pbVar3 == (byte *)0x0) {
    uStack_8 = uStack_8 & 0xffffff;
    iVar8 = (**(code **)(**(int **)(in_ECX + 0x14) + 0x14))((int)&uStack_8 + 3,1,1);
    if (iVar8 < 1) {
      *(undefined4 *)(in_ECX + 0x70) = 1;
      uVar7 = 0;
    }
    else {
      uVar7 = uStack_8 >> 0x18;
    }
  }
  else if (pbVar3 < *(byte **)(in_ECX + 0x28)) {
    uVar7 = (uint)*pbVar3;
    *(byte **)(in_ECX + 0x20) = pbVar3 + 1;
  }
  else {
    *(undefined4 *)(in_ECX + 0x70) = 1;
    uVar7 = 0;
  }
  iVar8 = (uint)CONCAT11(uVar6,uVar5) + uVar7 * 0x10000;
  pbVar3 = *(byte **)(in_ECX + 0x20);
  if (pbVar3 == (byte *)0x0) {
    uStack_8 = uStack_8 & 0xffffff;
    iVar4 = (**(code **)(**(int **)(in_ECX + 0x14) + 0x14))((int)&uStack_8 + 3,1,1);
    if (0 < iVar4) {
      return (uStack_8 & 0xff000000) + iVar8;
    }
  }
  else if (pbVar3 < *(byte **)(in_ECX + 0x28)) {
    bVar1 = *pbVar3;
    *(byte **)(in_ECX + 0x20) = pbVar3 + 1;
    return (uint)bVar1 * 0x1000000 + iVar8;
  }
  *(undefined4 *)(in_ECX + 0x70) = 1;
  return iVar8;
}

