/* Static decompiler output; not original source. Address 0x00ae0200 */

void FUN_00ae0200(byte *param_1,int param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  
  bVar1 = *param_1;
  uVar3 = CONCAT11(bVar1,param_1[-1]) & 0xff;
  cVar2 = *(char *)(((int)(param_1[-2] + 4 + ((bVar1 - uVar3) * 3 - (uint)param_1[1])) >> 3) +
                   param_3);
  iVar4 = uVar3 + (int)cVar2;
  param_1[-1] = (cVar2 + param_1[-1] | (iVar4 < 0x100) - 1U) & -(char)(iVar4 >> 0x1f) - 1U;
  iVar4 = (uint)bVar1 - (int)cVar2;
  *param_1 = (bVar1 - cVar2 | (iVar4 < 0x100) - 1U) & -(char)(iVar4 >> 0x1f) - 1U;
  pbVar5 = param_1 + -2 + param_2;
  bVar1 = (byte)*(ushort *)(pbVar5 + 1);
  uVar3 = (uint)(*(ushort *)(pbVar5 + 1) >> 8);
  cVar2 = *(char *)(((int)(*pbVar5 + 4 + ((uVar3 - bVar1) * 3 - (uint)pbVar5[3])) >> 3) + param_3);
  iVar4 = (uint)bVar1 + (int)cVar2;
  pbVar5[1] = (cVar2 + bVar1 | (iVar4 < 0x100) - 1U) & -(char)(iVar4 >> 0x1f) - 1U;
  iVar4 = uVar3 - (int)cVar2;
  pbVar5[2] = (pbVar5[2] - cVar2 | (iVar4 < 0x100) - 1U) & -(char)(iVar4 >> 0x1f) - 1U;
  pbVar5 = pbVar5 + param_2;
  bVar1 = (byte)*(ushort *)(pbVar5 + 1);
  uVar3 = (uint)(*(ushort *)(pbVar5 + 1) >> 8);
  cVar2 = *(char *)(((int)(*pbVar5 + 4 + ((uVar3 - bVar1) * 3 - (uint)pbVar5[3])) >> 3) + param_3);
  iVar4 = (uint)bVar1 + (int)cVar2;
  pbVar5[1] = (cVar2 + bVar1 | (iVar4 < 0x100) - 1U) & -(char)(iVar4 >> 0x1f) - 1U;
  iVar4 = uVar3 - (int)cVar2;
  pbVar5[2] = (pbVar5[2] - cVar2 | (iVar4 < 0x100) - 1U) & -(char)(iVar4 >> 0x1f) - 1U;
  pbVar5 = pbVar5 + param_2;
  bVar1 = (byte)*(ushort *)(pbVar5 + 1);
  uVar3 = (uint)(*(ushort *)(pbVar5 + 1) >> 8);
  cVar2 = *(char *)(((int)(*pbVar5 + 4 + ((uVar3 - bVar1) * 3 - (uint)pbVar5[3])) >> 3) + param_3);
  iVar4 = (uint)bVar1 + (int)cVar2;
  pbVar5[1] = (cVar2 + bVar1 | (iVar4 < 0x100) - 1U) & -(char)(iVar4 >> 0x1f) - 1U;
  iVar4 = uVar3 - (int)cVar2;
  pbVar5[2] = (pbVar5[2] - cVar2 | (iVar4 < 0x100) - 1U) & -(char)(iVar4 >> 0x1f) - 1U;
  pbVar5 = pbVar5 + param_2;
  bVar1 = (byte)*(ushort *)(pbVar5 + 1);
  uVar3 = (uint)(*(ushort *)(pbVar5 + 1) >> 8);
  cVar2 = *(char *)(((int)(*pbVar5 + 4 + ((uVar3 - bVar1) * 3 - (uint)pbVar5[3])) >> 3) + param_3);
  iVar4 = (uint)bVar1 + (int)cVar2;
  pbVar5[1] = (cVar2 + bVar1 | (iVar4 < 0x100) - 1U) & -(char)(iVar4 >> 0x1f) - 1U;
  iVar4 = uVar3 - (int)cVar2;
  pbVar5[2] = (pbVar5[2] - cVar2 | (iVar4 < 0x100) - 1U) & -(char)(iVar4 >> 0x1f) - 1U;
  pbVar5 = pbVar5 + param_2;
  bVar1 = (byte)*(ushort *)(pbVar5 + 1);
  uVar3 = (uint)(*(ushort *)(pbVar5 + 1) >> 8);
  cVar2 = *(char *)(((int)(*pbVar5 + 4 + ((uVar3 - bVar1) * 3 - (uint)pbVar5[3])) >> 3) + param_3);
  iVar4 = (uint)bVar1 + (int)cVar2;
  pbVar5[1] = (cVar2 + bVar1 | (iVar4 < 0x100) - 1U) & -(char)(iVar4 >> 0x1f) - 1U;
  iVar4 = uVar3 - (int)cVar2;
  pbVar5[2] = (pbVar5[2] - cVar2 | (iVar4 < 0x100) - 1U) & -(char)(iVar4 >> 0x1f) - 1U;
  pbVar5 = pbVar5 + param_2;
  bVar1 = (byte)*(ushort *)(pbVar5 + 1);
  uVar3 = (uint)(*(ushort *)(pbVar5 + 1) >> 8);
  cVar2 = *(char *)(((int)(*pbVar5 + 4 + ((uVar3 - bVar1) * 3 - (uint)pbVar5[3])) >> 3) + param_3);
  iVar4 = (uint)bVar1 + (int)cVar2;
  pbVar5[1] = (cVar2 + bVar1 | (iVar4 < 0x100) - 1U) & -(char)(iVar4 >> 0x1f) - 1U;
  iVar4 = uVar3 - (int)cVar2;
  pbVar5[2] = (pbVar5[2] - cVar2 | (iVar4 < 0x100) - 1U) & -(char)(iVar4 >> 0x1f) - 1U;
  pbVar5 = pbVar5 + param_2;
  bVar1 = (byte)*(ushort *)(pbVar5 + 1);
  uVar3 = (uint)(*(ushort *)(pbVar5 + 1) >> 8);
  cVar2 = *(char *)(((int)(*pbVar5 + 4 + ((uVar3 - bVar1) * 3 - (uint)pbVar5[3])) >> 3) + param_3);
  iVar4 = (uint)bVar1 + (int)cVar2;
  pbVar5[1] = (cVar2 + bVar1 | (iVar4 < 0x100) - 1U) & -(char)(iVar4 >> 0x1f) - 1U;
  iVar4 = uVar3 - (int)cVar2;
  pbVar5[2] = (pbVar5[2] - cVar2 | (iVar4 < 0x100) - 1U) & -(char)(iVar4 >> 0x1f) - 1U;
  return;
}

