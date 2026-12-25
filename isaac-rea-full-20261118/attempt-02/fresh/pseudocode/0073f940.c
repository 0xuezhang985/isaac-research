/* Static decompiler output; not original source. Address 0x0073f940 */

void FUN_0073f940(void)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x18300);
  iVar4 = FUN_00740bc0(*(undefined4 *)(in_ECX + 0x18304),0xffffffff);
  *(uint *)(iVar4 + 0x3c) = *(uint *)(iVar4 + 0x3c) | 5;
  if (-1 < *(int *)(in_ECX + 0x18304)) {
    cVar3 = FUN_0074ef70();
    if (cVar3 != '\0') {
      iVar5 = FUN_00740bc0(*(undefined4 *)(in_ECX + 0x18304),1 - *(int *)(in_ECX + 0x1830c));
      *(uint *)(iVar5 + 0x3c) = *(uint *)(iVar5 + 0x3c) | 5;
    }
  }
  iVar5 = 0;
  do {
    iVar2 = *(int *)(iVar1 + 0x724 + iVar5 * 4);
    if ((iVar2 != 0) && (iVar2 = *(int *)(iVar2 + 0x394), -1 < iVar2)) {
      uVar6 = FUN_00740bc0(iVar2,0xffffffff);
      FUN_0073f620(uVar6,iVar4,iVar5);
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 8);
  FUN_0098b5e0();
  FUN_0098b5e0();
  iVar1 = DAT_00c71678;
  if (*(int *)(DAT_00c71678 + 0x22ed4) != 2) {
    *(undefined4 *)(DAT_00c71678 + 0x22ed4) = 1;
    *(undefined4 *)(iVar1 + 0x22edc) = 2;
  }
  return;
}

