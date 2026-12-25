/* Static decompiler output; not original source. Address 0x00802670 */

void FUN_00802670(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  
  uVar5 = 0;
  iVar6 = 0x1c;
  do {
    if ((*(uint *)(*(int *)(in_ECX + 4) + 0x18 + (uVar5 >> 5) * 4) & 1 << ((byte)uVar5 & 0x1f)) != 0
       ) {
      FUN_007eea90(uVar5);
      iVar1 = *(int *)(in_ECX + 0x708 + iVar6);
      iVar2 = *(int *)(iVar6 + *(int *)(in_ECX + 4));
      if (-1 < iVar2) {
        iVar4 = FUN_00740bc0(iVar2,0xffffffff);
        if ((*(int *)(iVar4 + 0x10) != 0) && (iVar1 != 0)) {
          iVar4 = FUN_00740bc0(iVar2,0xffffffff);
          uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x10) + 8);
          *(int *)(iVar1 + 0x394) = iVar2;
          FUN_00710fa0(*(undefined4 *)(*(int *)(*(int *)(in_ECX + 4) + 0x10) + 8),uVar3);
          *(uint *)(iVar1 + 0x158) = uVar5;
        }
      }
    }
    iVar6 = iVar6 + 4;
    uVar5 = uVar5 + 1;
  } while (iVar6 < 0x3c);
  FUN_0073f940();
  return;
}

