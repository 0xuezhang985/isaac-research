/* Static decompiler output; not original source. Address 0x0099b980 */

void FUN_0099b980(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  piVar2 = (int *)(DAT_00c71678 + 0x1baa8);
  uVar6 = 0;
  if (*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0) {
    do {
      iVar3 = piVar2[1];
      if (iVar3 - *piVar2 >> 2 == 0) {
        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
        iVar3 = piVar2[1];
      }
      piVar2 = (int *)*piVar2;
      if (uVar6 < (uint)(iVar3 - (int)piVar2 >> 2)) {
        piVar2 = piVar2 + uVar6;
      }
      iVar3 = *piVar2;
      iVar5 = (int)((*(float *)(iVar3 + 0x33c) - 40.0) / 40.0 + 0.5);
      iVar4 = (int)((*(float *)(iVar3 + 0x340) - 120.0) / 40.0 + 0.5);
      if ((((iVar5 < 0) ||
           (iVar1 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc), iVar1 <= iVar5)) ||
          (iVar4 < 0)) || (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x10) <= iVar4)) {
        iVar5 = -1;
      }
      else {
        iVar5 = iVar1 * iVar4 + iVar5;
      }
      if (iVar5 == *(int *)(in_ECX + 0x24)) {
        *(uint *)(iVar3 + 0x168) = *(uint *)(iVar3 + 0x168) | 0x8000;
        *(undefined4 *)(iVar3 + 0x16c) = *(undefined4 *)(iVar3 + 0x16c);
      }
      uVar6 = uVar6 + 1;
      piVar2 = (int *)(DAT_00c71678 + 0x1baa8);
    } while (uVar6 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar2 >> 2));
  }
  if (*(char *)(in_ECX + 0x149) != '\0') {
    FUN_00409030();
    FUN_00409030();
  }
  return;
}

