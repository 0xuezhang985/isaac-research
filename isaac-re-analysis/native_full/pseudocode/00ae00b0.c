/* Static decompiler output; not original source. Address 0x00ae00b0 */

void FUN_00ae00b0(ushort *param_1,char *param_2)

{
  short sVar1;
  short sVar2;
  
  sVar2 = (short)((int)param_2[5] + (int)param_2[1] >> 0x1f);
  sVar1 = (short)((int)param_2[5] + (int)param_2[1]);
  *param_1 = ((ushort)((int)*param_2 + (int)param_2[4] + ((int)*param_2 + (int)param_2[4] >> 0x1f) +
                       1 >> 1) ^ ((1 - sVar2) + sVar1) * -0x80) & 0xff ^ (sVar1 + sVar2 + 1) * 0x80;
  sVar2 = (short)((int)param_2[3] + (int)param_2[7] >> 0x1f);
  sVar1 = (short)((int)param_2[3] + (int)param_2[7]);
  param_1[1] = ((ushort)((int)param_2[6] + (int)param_2[2] +
                         ((int)param_2[6] + (int)param_2[2] >> 0x1f) + 1 >> 1) ^
               ((1 - sVar2) + sVar1) * -0x80) & 0xff ^ (sVar1 + sVar2 + 1) * 0x80;
  return;
}

