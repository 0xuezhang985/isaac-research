/* Static decompiler output; not original source. Address 0x00ae1160 */

void FUN_00ae1160(int param_1,undefined *param_2,undefined *param_3,short *param_4,int param_5,
                 ushort param_6)

{
  uint *puVar1;
  short sVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined *puVar8;
  undefined *puVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  
  puVar1 = (uint *)(param_4 + 0x40);
  if (param_5 < 2) {
    uVar6 = (int)((int)*param_4 * (uint)param_6 + 0xf) >> 5;
    puVar11 = puVar1;
    for (iVar7 = 0x20; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar11 = uVar6 & 0xffff | uVar6 << 0x10;
      puVar11 = puVar11 + 1;
    }
  }
  else {
    *param_4 = *param_4 * param_6;
    (**(code **)(param_1 + 0x54))(puVar1,param_4,param_5);
  }
  iVar7 = *(int *)(*(int *)(param_1 + 0xd4) + (int)param_2 * 4);
  iVar12 = *(int *)(param_1 + 0x254) + iVar7;
  iVar3 = *(int *)(param_1 + 0x268 + (int)param_3 * 4);
  uVar6 = *(uint *)(*(int *)(param_1 + 0xd0) + (int)param_2 * 4) >> 6 & 3;
  if (uVar6 != 2) {
    iVar7 = iVar7 + *(int *)(param_1 + 0x24c + uVar6 * 4);
    sVar2 = *(short *)(*(int *)(param_1 + 0xd8) + (int)param_2 * 2);
    if ((param_3 == (undefined *)0x0) || ((*(byte *)(param_1 + 0x30) & 2) != 0)) {
      puVar8 = &DAT_00b1929f;
      param_2 = &DAT_00b1931f;
    }
    else {
      puVar8 = &DAT_00b192df;
      param_2 = &DAT_00b1935f;
    }
    cVar4 = (char)sVar2;
    iVar5 = (int)sVar2 >> 8;
    if ((param_3 == (undefined *)0x0) || ((*(byte *)(param_1 + 0x30) & 1) != 0)) {
      puVar9 = &DAT_00b1931f;
      param_3 = &DAT_00b1929f;
    }
    else {
      puVar9 = &DAT_00b1935f;
      param_3 = &DAT_00b192df;
    }
    iVar10 = (int)(char)param_3[cVar4] + (char)puVar8[iVar5] * iVar3;
    if (((char)puVar9[cVar4] == 0) && ((char)param_2[iVar5] == 0)) {
      (**(code **)(param_1 + 0x4c))(iVar12,iVar7 + iVar10,iVar3,puVar1);
      return;
    }
    (**(code **)(param_1 + 0x50))
              (iVar12,iVar10 + iVar7,
               (char)param_2[iVar5] * iVar3 + iVar10 + (int)(char)puVar9[cVar4] + iVar7,iVar3,puVar1
              );
    return;
  }
  (**(code **)(param_1 + 0x48))(iVar12,iVar3,puVar1);
  return;
}

