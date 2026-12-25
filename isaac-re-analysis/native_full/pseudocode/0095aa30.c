/* Static decompiler output; not original source. Address 0x0095aa30 */

void FUN_0095aa30(int param_1,int param_2,int param_3)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  
  iVar4 = DAT_00c7169c;
  if (param_2 < 0x29) {
    puVar6 = &DAT_00c35ed0 + param_2 * 0x90;
  }
  else {
    puVar6 = (undefined *)0x0;
  }
  if ((param_3 == 1) || (param_3 == 3)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if ((param_1 != 0) || (bVar2)) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if (puVar6 != (undefined *)0x0) {
    piVar1 = (int *)(puVar6 + param_1 * 8);
    if ((!bVar3) && (piVar1[1] != 0)) {
      FUN_00929a20(piVar1[1]);
    }
    iVar5 = *piVar1;
    if (iVar5 != 0) {
      if (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) {
        if ((*(byte *)(iVar4 + 0x2d0 + iVar5 * 4) & 4) == 0) {
          FUN_00929b40(iVar5,4);
          iVar5 = *piVar1;
        }
        if (((*(byte *)(iVar4 + 0x2d0 + iVar5 * 4) & 8) == 0) && (bVar2)) {
          FUN_00929b40(iVar5,8);
          iVar5 = *piVar1;
        }
      }
      if ((*(byte *)(iVar4 + 0x2d0 + iVar5 * 4) & 1) == 0) {
        FUN_00929b40(iVar5,1);
        iVar5 = *piVar1;
      }
      if (((*(byte *)(iVar4 + 0x2d0 + iVar5 * 4) & 2) == 0) && (bVar2)) {
        FUN_00929b40(iVar5,2);
      }
    }
  }
  if (((param_2 == 8) && (bVar2)) &&
     ((((param_1 == 0 || (((param_1 == 1 || (param_1 == 2)) || (param_1 == 4)))) ||
       (((param_1 == 5 || (param_1 == 6)) || (param_1 == 9)))) ||
      ((param_1 == 0xd || (param_1 == 0xe)))))) {
    FUN_00929a20(0x194);
  }
  if (((param_1 == 7) || (param_1 == 0)) || (param_1 == 0xe)) {
    FUN_00929b40(0x15,1);
  }
  return;
}

