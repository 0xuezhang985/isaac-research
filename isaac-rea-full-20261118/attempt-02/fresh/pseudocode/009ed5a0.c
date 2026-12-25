/* Static decompiler output; not original source. Address 0x009ed5a0 */

int FUN_009ed5a0(uint param_1,float param_2,float param_3)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  uint uVar4;
  
  iVar1 = FUN_0040b220(7);
  *(undefined1 *)(iVar1 + 0x74) = 1;
  do {
    uVar4 = param_1 / 10;
    if ((*(int *)(in_ECX + 0x50) != 0) &&
       ((7 < *(int *)(*(int *)(in_ECX + 0x4c) + 0x80) ||
        (FUN_00a112c0(0x10,"LayerId out of bounds\n"), 7 < *(int *)(*(int *)(in_ECX + 0x4c) + 0x80))
        ))) {
      iVar1 = *(int *)(in_ECX + 0x50);
      iVar3 = *(int *)(iVar1 + 0x54);
      if ((iVar1 == 0) || ((iVar3 < 0 || (*(int *)(iVar1 + 0x1c) <= iVar3)))) {
        FUN_00a112c0(0x10,"id out of bounds\n");
      }
      *(undefined4 *)(*(int *)(in_ECX + 0x54) + iVar3 * 4) = 0;
      FUN_00408b90(iVar3);
    }
    if (*(char *)(in_ECX + 0x125) != '\0') {
      if (*(char *)(in_ECX + 0x8c) == '\0') {
        if (((*(int *)(in_ECX + 0x50) != 0) && (7 < *(int *)(*(int *)(in_ECX + 0x4c) + 0x80))) &&
           (iVar1 = *(int *)(*(int *)(in_ECX + 0x50) + 0x54), -1 < iVar1)) {
          FUN_00409120(&param_2,*(undefined4 *)(*(int *)(in_ECX + 0x54) + iVar1 * 4),&DAT_00c7b640,
                       &DAT_00c7b640,*(int *)(in_ECX + 0x4c));
        }
        if (((*(int *)(in_ECX + 0x70) != 0) &&
            (iVar1 = *(int *)(in_ECX + 0x6c), 7 < *(int *)(iVar1 + 0x80))) &&
           (iVar3 = *(int *)(*(int *)(in_ECX + 0x70) + 0x54), -1 < iVar3)) {
          iVar2 = *(int *)(in_ECX + 0x74);
          goto LAB_009ed716;
        }
      }
      else {
        if (((*(int *)(in_ECX + 0x70) != 0) && (7 < *(int *)(*(int *)(in_ECX + 0x6c) + 0x80))) &&
           (iVar1 = *(int *)(*(int *)(in_ECX + 0x70) + 0x54), -1 < iVar1)) {
          FUN_00409120(&param_2,*(undefined4 *)(*(int *)(in_ECX + 0x74) + iVar1 * 4),&DAT_00c7b640,
                       &DAT_00c7b640,*(int *)(in_ECX + 0x6c));
        }
        if (((*(int *)(in_ECX + 0x50) != 0) &&
            (iVar1 = *(int *)(in_ECX + 0x4c), 7 < *(int *)(iVar1 + 0x80))) &&
           (iVar3 = *(int *)(*(int *)(in_ECX + 0x50) + 0x54), -1 < iVar3)) {
          iVar2 = *(int *)(in_ECX + 0x54);
LAB_009ed716:
          FUN_00409120(&param_2,*(undefined4 *)(iVar2 + iVar3 * 4),&DAT_00c7b640,&DAT_00c7b640,iVar1
                      );
        }
      }
    }
    param_2 = param_2 - 11.0;
    param_3 = param_3 - 1.5;
    param_1 = (uVar4 * 10) / 10;
    if (param_1 == 0) {
      return uVar4 * 2;
    }
  } while( true );
}

