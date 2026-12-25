/* Static decompiler output; not original source. Address 0x00839070 */

int FUN_00839070(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  
  iVar1 = *(int *)(in_ECX + 0x24);
  piVar5 = (int *)(DAT_00c71678 + 0x1baa8);
  uVar6 = 0;
  iVar2 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
  iVar4 = DAT_00c71678;
  if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar5 >> 2 != 0) {
    do {
      iVar3 = piVar5[1];
      if (iVar3 - *piVar5 >> 2 == 0) {
        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
        iVar3 = piVar5[1];
        iVar4 = DAT_00c71678;
      }
      piVar5 = (int *)*piVar5;
      if (uVar6 < (uint)(iVar3 - (int)piVar5 >> 2)) {
        piVar5 = piVar5 + uVar6;
      }
      iVar3 = *piVar5;
      if ((*(int *)(iVar3 + 0x2c) == 0) &&
         ((0 < *(int *)(iVar3 + 0x184) || (0 < *(int *)(iVar3 + 0x188))))) {
        fVar8 = ((float)(iVar1 % iVar2) * 40.0 + 40.0) - *(float *)(iVar3 + 0x33c);
        fVar7 = ((float)(iVar1 / iVar2) * 40.0 + 120.0) - *(float *)(iVar3 + 0x340);
        fVar7 = fVar7 * fVar7 + fVar8 * fVar8;
        FUN_00435a50();
        if (fVar7 < 21.0) {
          return iVar3;
        }
      }
      piVar5 = (int *)(iVar4 + 0x1baa8);
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)(*(int *)(iVar4 + 0x1baac) - *piVar5 >> 2));
  }
  return 0;
}

