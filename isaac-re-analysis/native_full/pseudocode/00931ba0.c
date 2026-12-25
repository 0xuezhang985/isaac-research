/* Static decompiler output; not original source. Address 0x00931ba0 */

void FUN_00931ba0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined1 uVar5;
  undefined4 uVar6;
  
  iVar3 = *(int *)(in_ECX + 0x1c);
  if ((((iVar3 != 0) && (*(char *)(in_ECX + 0x839c) == '\0')) &&
      ((*(byte *)(DAT_00c7169c + 0x4abbc) & 1) == 0)) && (*(char *)(in_ECX + 0x129) != '\0')) {
    FUN_00409030();
    FUN_00409030();
    iVar3 = *(int *)(in_ECX + 0x1c);
  }
  if (iVar3 == 1) {
    if ((*(int *)(in_ECX + 0x54) == 0) || (*(char *)(in_ECX + 100) == '\0')) {
      *(undefined4 *)(in_ECX + 0x18) = 0;
      *(undefined4 *)(in_ECX + 0x1c) = 2;
      FUN_0040a380(&DAT_00b1bc54,0);
      FUN_00956780();
      FUN_0092dc30(8,0x3f800000,2,0,0x3f800000,0);
    }
  }
  else if (iVar3 == 2) {
    iVar3 = *(int *)(in_ECX + 0x18);
    *(int *)(in_ECX + 0x18) = iVar3 + 1;
    if ((0x5a < iVar3) || (cVar1 = FUN_00956110(0xe,0xffffffff,0,iVar3), cVar1 != '\0')) {
      FUN_0040a380("Dissapear",0);
      *(undefined4 *)(in_ECX + 0x1c) = 3;
    }
  }
  else if ((iVar3 == 3) && ((*(int *)(in_ECX + 0x54) == 0 || (*(char *)(in_ECX + 100) == '\0')))) {
    *(undefined4 *)(in_ECX + 0x1c) = 0;
  }
  uVar6 = 0x3f800000;
  if ((*(int *)(in_ECX + 0x1c) == 0) && (*(int *)(in_ECX + 0x10) != 0)) {
    *(undefined4 *)(in_ECX + 0x14) =
         *(undefined4 *)
          (*(int *)(*(int *)(in_ECX + 4) +
                   (*(uint *)(in_ECX + 0xc) >> 2 & *(int *)(in_ECX + 8) - 1U) * 4) +
          (*(uint *)(in_ECX + 0xc) & 3) * 4);
    iVar3 = *(int *)(in_ECX + 0x10) + -1;
    *(int *)(in_ECX + 0x10) = iVar3;
    iVar2 = 0;
    if (iVar3 != 0) {
      iVar2 = *(int *)(in_ECX + 0xc) + 1;
    }
    *(int *)(in_ECX + 0xc) = iVar2;
    iVar3 = DAT_00c7169c;
    *(undefined4 *)(in_ECX + 0x1c) = 1;
    if ((*(int *)(iVar3 + 0x2a378) == 2) || (*(int *)(iVar3 + 0x4b3d8) != *(int *)(iVar3 + 0x4b3dc))
       ) {
      uVar6 = 0x3e99999a;
      uVar5 = 0;
    }
    else {
      uVar5 = 1;
    }
    *(undefined4 *)(in_ECX + 0xbc) = uVar6;
    *(undefined4 *)(in_ECX + 0xc0) = uVar6;
    iVar3 = FUN_0040b220(0);
    *(undefined1 *)(iVar3 + 0x74) = uVar5;
    iVar3 = *(int *)(in_ECX + 0x14) * 0x34 + 0x150 + in_ECX;
    if (*(int *)(iVar3 + 0x10) == 0) {
      iVar3 = FUN_0040b220(3);
      *(undefined1 *)(iVar3 + 0x74) = 0;
      puVar4 = (undefined4 *)((*(int *)(in_ECX + 0x14) + 6) * 0x34 + in_ECX);
      if (0xf < (uint)puVar4[5]) {
        puVar4 = (undefined4 *)*puVar4;
      }
      FUN_00a112c0(8,"No sprite for achievement %d (%s)\n",
                   *(undefined4 *)(*(int *)(in_ECX + 0x14) * 0x34 + 0x134 + in_ECX),puVar4);
    }
    else {
      FUN_0040bf30(3,iVar3);
      FUN_0040c000(extraout_ECX);
      iVar3 = FUN_0040b220(3);
      *(undefined1 *)(iVar3 + 0x74) = 1;
    }
    FUN_0040a380("Appear",0);
  }
  return;
}

