/* Static decompiler output; not original source. Address 0x006f9f20 */

void FUN_006f9f20(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *in_ECX;
  int iVar6;
  
  iVar6 = DAT_00c7169c;
  FUN_00a112c0(1,"Setting PersistentGameData ReadOnly to %s\n","False");
  *(undefined1 *)(iVar6 + 0x15) = 0;
  iVar6 = DAT_00c7169c;
  if ((char)in_ECX[0x998e] == '\0') {
    if (param_1 == 1) {
      *(undefined4 *)(DAT_00c7169c + 0x5d0) = 0;
      FUN_00929b40(0x20a,1);
    }
    else {
      *(undefined4 *)(DAT_00c7169c + 0xaf8) = 0;
      FUN_00929b40(0xc0,1);
      FUN_00929b40(0xc1,1);
      if (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) {
        FUN_00929a20(0x280);
      }
    }
    iVar6 = DAT_00c7169c;
    if (*(uint *)(DAT_00c7169c + 0xaf4) < *(uint *)(DAT_00c7169c + 0x5d0)) {
      *(uint *)(DAT_00c7169c + 0xaf4) = *(uint *)(DAT_00c7169c + 0x5d0);
    }
    *(undefined4 *)(iVar6 + 0x5cc) = 0;
  }
  FUN_00a112c0(1,"Setting PersistentGameData ReadOnly to %s\n",&DAT_00b64ff0);
  *(undefined1 *)(iVar6 + 0x15) = 1;
  in_ECX[0x99cf] = param_1;
  if (param_1 != 1) {
    iVar6 = *in_ECX;
    uVar1 = *(uint *)(DAT_00c71678 + 0x26550);
    uVar2 = *(uint *)(DAT_00c71678 + 0xc);
    uVar3 = FUN_006f9400();
    uVar4 = FUN_006f95a0();
    iVar5 = iVar6 + 1;
    if ((~uVar4 & (uVar3 | uVar1 | uVar2) & 2) == 0) {
      iVar5 = iVar6;
    }
    FUN_009e5a30(iVar5,in_ECX[1],in_ECX[0x993f],0);
  }
  FUN_009e5d90();
  FUN_008580e0(in_ECX[0x998c],in_ECX + 0x99b9,(char)in_ECX[0x998e] == '\0',
               *(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc));
  return;
}

