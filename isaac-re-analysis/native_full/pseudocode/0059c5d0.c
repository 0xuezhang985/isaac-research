/* Static decompiler output; not original source. Address 0x0059c5d0 */

void FUN_0059c5d0(void)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  uint local_14;
  
  if (*(int *)(in_ECX + 0x9c) == 0) {
    return;
  }
  puVar3 = (undefined4 *)FUN_0040ace0("Bounce");
  if (puVar3 == (undefined4 *)0x0) {
    uVar5 = 0;
    if (*(int *)(in_ECX + 200) == 0) {
      return;
    }
    do {
      iVar4 = FUN_0040b220(uVar5);
      *(undefined4 *)(iVar4 + 0x40) = DAT_00c7b640;
      *(undefined4 *)(iVar4 + 0x44) = DAT_00c7b644;
      iVar4 = FUN_0040b220(uVar5);
      *(undefined4 *)(iVar4 + 0x34) = DAT_00c3793c;
      *(undefined4 *)(iVar4 + 0x38) = DAT_00c37940;
      iVar4 = FUN_0040b220(uVar5);
      uVar5 = uVar5 + 1;
      *(undefined4 *)(iVar4 + 0x3c) = 0;
    } while (uVar5 < *(uint *)(in_ECX + 200));
    return;
  }
  iVar4 = *(int *)(in_ECX + 0x3bc);
  if (iVar4 == 0) {
    if (360.0 < ABS(*(float *)(in_ECX + 0xbb0))) {
      FUN_00499d20();
    }
    cVar2 = FUN_0040a5d0("HeadRotate",1);
    if (cVar2 == '\0') goto LAB_0059c739;
    iVar4 = *(int *)(in_ECX + 0x7c);
  }
  else {
    do {
      iVar4 = *(int *)(iVar4 + 0x3bc);
    } while (iVar4 != 0);
    cVar2 = FUN_0040a5d0("BodySegments",1);
    if (cVar2 == '\0') goto LAB_0059c739;
    iVar4 = *(int *)(in_ECX + 0x7c);
  }
  if ((iVar4 != 0) && (FUN_00408e00(), *(int *)(in_ECX + 0x7c) != 0)) {
    *(undefined1 *)(in_ECX + 0x8c) = 0;
  }
LAB_0059c739:
  local_14 = 0;
  if (*(int *)(in_ECX + 200) == 0) {
    return;
  }
  do {
    iVar4 = FUN_0040b220(local_14);
    *(undefined4 *)(iVar4 + 0x40) = *puVar3;
    *(undefined4 *)(iVar4 + 0x44) = puVar3[1];
    iVar4 = FUN_0040b220(local_14);
    *(undefined4 *)(iVar4 + 0x34) = puVar3[4];
    *(undefined4 *)(iVar4 + 0x38) = puVar3[5];
    uVar1 = puVar3[0x11];
    iVar4 = FUN_0040b220(local_14);
    *(undefined4 *)(iVar4 + 0x3c) = uVar1;
    local_14 = local_14 + 1;
  } while (local_14 < *(uint *)(in_ECX + 200));
  return;
}

