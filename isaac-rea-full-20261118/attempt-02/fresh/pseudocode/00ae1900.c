/* Static decompiler output; not original source. Address 0x00ae1900 */

undefined4 FUN_00ae1900(int param_1,int *param_2,int param_3,short param_4)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  undefined *puVar6;
  
  iVar1 = *(int *)(param_1 + 0x268 + param_3 * 4);
  if ((param_3 == 0) || ((*(byte *)(param_1 + 0x30) & 2) != 0)) {
    puVar3 = &DAT_00b1929f;
    puVar6 = &DAT_00b1931f;
  }
  else {
    puVar3 = &DAT_00b192df;
    puVar6 = &DAT_00b1935f;
  }
  if ((param_3 == 0) || ((*(byte *)(param_1 + 0x30) & 1) != 0)) {
    puVar2 = &DAT_00b1931f;
    puVar4 = &DAT_00b1929f;
  }
  else {
    puVar2 = &DAT_00b1935f;
    puVar4 = &DAT_00b192df;
  }
  iVar5 = (int)(char)puVar4[(char)param_4] + (char)puVar3[(int)param_4 >> 8] * iVar1;
  if (((char)puVar2[(char)param_4] == 0) && ((char)puVar6[(int)param_4 >> 8] == 0)) {
    *param_2 = iVar5;
    return 1;
  }
  param_2[1] = (char)puVar6[(int)param_4 >> 8] * iVar1 + iVar5 + (int)(char)puVar2[(char)param_4];
  *param_2 = iVar5;
  return 2;
}

