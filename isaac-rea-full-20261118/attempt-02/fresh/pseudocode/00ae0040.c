/* Static decompiler output; not original source. Address 0x00ae0040 */

void FUN_00ae0040(ushort *param_1,char *param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = (int)param_2[2] + (int)*param_2 + (int)param_2[6] + (int)param_2[4];
  iVar3 = (int)param_2[3] + (int)param_2[5] + (int)param_2[7] + (int)param_2[1];
  sVar2 = (short)(iVar3 >> 0x1f);
  sVar1 = (short)iVar3;
  *param_1 = ((ushort)(iVar4 + (iVar4 >> 0x1f) + 2 >> 2) ^ (sVar1 + sVar2 + 2) * 0x40) & 0xff ^
             (sVar1 + sVar2 + 2) * 0x40;
  return;
}

