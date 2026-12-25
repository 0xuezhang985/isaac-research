/* Static decompiler output; not original source. Address 0x00ae05b0 */

void FUN_00ae05b0(byte *param_1,int param_2,int param_3)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  
  pbVar4 = param_1 + param_2 * -2;
  pbVar1 = pbVar4 + param_2 * 3;
  bVar2 = pbVar4[param_2];
  cVar3 = *(char *)(((int)(*pbVar4 + 4 + (((uint)*param_1 - (uint)bVar2) * 3 - (uint)*pbVar1)) >> 3)
                   + param_3);
  pbVar5 = pbVar4 + param_2;
  iVar6 = (uint)bVar2 + (int)cVar3;
  *pbVar5 = ((iVar6 < 0x100) - 1U | cVar3 + bVar2) & -(char)(iVar6 >> 0x1f) - 1U;
  iVar6 = (uint)*param_1 - (int)cVar3;
  *param_1 = ((iVar6 < 0x100) - 1U | *param_1 - cVar3) & -(char)(iVar6 >> 0x1f) - 1U;
  bVar2 = pbVar5[1];
  cVar3 = *(char *)(((int)(pbVar4[1] + 4 + (((uint)param_1[1] - (uint)bVar2) * 3 - (uint)pbVar1[1]))
                    >> 3) + param_3);
  iVar6 = (uint)bVar2 + (int)cVar3;
  pbVar5[1] = (bVar2 + cVar3 | (iVar6 < 0x100) - 1U) & -(char)(iVar6 >> 0x1f) - 1U;
  iVar6 = (uint)param_1[1] - (int)cVar3;
  param_1[1] = ((iVar6 < 0x100) - 1U | param_1[1] - cVar3) & -(char)(iVar6 >> 0x1f) - 1U;
  bVar2 = pbVar5[2];
  cVar3 = *(char *)(((int)(pbVar4[2] + 4 + (((uint)param_1[2] - (uint)bVar2) * 3 - (uint)pbVar1[2]))
                    >> 3) + param_3);
  iVar6 = (uint)bVar2 + (int)cVar3;
  pbVar5[2] = (bVar2 + cVar3 | (iVar6 < 0x100) - 1U) & -(char)(iVar6 >> 0x1f) - 1U;
  iVar6 = (uint)param_1[2] - (int)cVar3;
  param_1[2] = (param_1[2] - cVar3 | (iVar6 < 0x100) - 1U) & -(char)(iVar6 >> 0x1f) - 1U;
  bVar2 = pbVar5[3];
  cVar3 = *(char *)(((int)(pbVar4[3] + 4 + (((uint)param_1[3] - (uint)bVar2) * 3 - (uint)pbVar1[3]))
                    >> 3) + param_3);
  iVar6 = (uint)bVar2 + (int)cVar3;
  pbVar5[3] = (bVar2 + cVar3 | (iVar6 < 0x100) - 1U) & -(char)(iVar6 >> 0x1f) - 1U;
  iVar6 = (uint)param_1[3] - (int)cVar3;
  param_1[3] = (param_1[3] - cVar3 | (iVar6 < 0x100) - 1U) & -(char)(iVar6 >> 0x1f) - 1U;
  bVar2 = pbVar5[4];
  cVar3 = *(char *)(((int)(pbVar4[4] + 4 +
                          (((uint)pbVar4[param_2 * 2 + 4] - (uint)bVar2) * 3 - (uint)pbVar1[4])) >>
                    3) + param_3);
  iVar6 = (uint)bVar2 + (int)cVar3;
  pbVar5[4] = ((iVar6 < 0x100) - 1U | bVar2 + cVar3) & -(char)(iVar6 >> 0x1f) - 1U;
  iVar6 = (uint)pbVar4[param_2 * 2 + 4] - (int)cVar3;
  pbVar4[param_2 * 2 + 4] =
       ((iVar6 < 0x100) - 1U | pbVar4[param_2 * 2 + 4] - cVar3) & -(char)(iVar6 >> 0x1f) - 1U;
  bVar2 = pbVar5[5];
  cVar3 = *(char *)(((int)(pbVar4[5] + 4 + (((uint)param_1[5] - (uint)bVar2) * 3 - (uint)pbVar1[5]))
                    >> 3) + param_3);
  iVar6 = (uint)bVar2 + (int)cVar3;
  pbVar5[5] = ((iVar6 < 0x100) - 1U | bVar2 + cVar3) & -(char)(iVar6 >> 0x1f) - 1U;
  iVar6 = (uint)param_1[5] - (int)cVar3;
  param_1[5] = ((iVar6 < 0x100) - 1U | param_1[5] - cVar3) & -(char)(iVar6 >> 0x1f) - 1U;
  bVar2 = pbVar5[6];
  cVar3 = *(char *)(((int)(pbVar4[6] + 4 +
                          (((uint)pbVar4[param_2 * 2 + 6] - (uint)bVar2) * 3 -
                          (uint)pbVar4[param_2 * 3 + 6])) >> 3) + param_3);
  iVar6 = (uint)bVar2 + (int)cVar3;
  pbVar5[6] = (cVar3 + bVar2 | (iVar6 < 0x100) - 1U) & -(char)(iVar6 >> 0x1f) - 1U;
  iVar6 = (uint)pbVar4[param_2 * 2 + 6] - (int)cVar3;
  pbVar4[param_2 * 2 + 6] =
       ((iVar6 < 0x100) - 1U | pbVar4[param_2 * 2 + 6] - cVar3) & -(char)(iVar6 >> 0x1f) - 1U;
  bVar2 = pbVar5[7];
  cVar3 = *(char *)(((int)(pbVar4[7] + 4 + (((uint)param_1[7] - (uint)bVar2) * 3 - (uint)pbVar1[7]))
                    >> 3) + param_3);
  iVar6 = (uint)bVar2 + (int)cVar3;
  pbVar5[7] = (cVar3 + bVar2 | (iVar6 < 0x100) - 1U) & -(char)(iVar6 >> 0x1f) - 1U;
  iVar6 = (uint)param_1[7] - (int)cVar3;
  param_1[7] = ((iVar6 < 0x100) - 1U | param_1[7] - cVar3) & -(char)(iVar6 >> 0x1f) - 1U;
  return;
}

