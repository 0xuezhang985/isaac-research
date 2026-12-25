/* Static decompiler output; not original source. Address 0x00ab4f30 */

void FUN_00ab4f30(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  int iVar4;
  byte *pbVar5;
  
  puVar3 = (undefined4 *)*param_4;
  param_4 = (undefined4 *)0x0;
  if (0 < *(int *)(param_1 + 0x114)) {
    param_3 = param_3 - (int)puVar3;
    do {
      pbVar5 = *(byte **)(param_3 + (int)puVar3);
      pbVar2 = (byte *)*puVar3;
      bVar1 = *pbVar5;
      pbVar5 = pbVar5 + 1;
      *pbVar2 = bVar1;
      pbVar2[1] = (byte)(*pbVar5 + 2 + (uint)bVar1 * 3 >> 2);
      for (iVar4 = *(int *)(param_2 + 0x2c) + -2; pbVar2 = pbVar2 + 2, iVar4 != 0;
          iVar4 = iVar4 + -1) {
        bVar1 = *pbVar5;
        *pbVar2 = (byte)(pbVar5[-1] + 1 + (uint)bVar1 * 3 >> 2);
        pbVar2[1] = (byte)(pbVar5[1] + 2 + (uint)bVar1 * 3 >> 2);
        pbVar5 = pbVar5 + 1;
      }
      bVar1 = *pbVar5;
      param_4 = (undefined4 *)((int)param_4 + 1);
      *pbVar2 = (byte)(pbVar5[-1] + 1 + (uint)bVar1 * 3 >> 2);
      pbVar2[1] = bVar1;
      puVar3 = puVar3 + 1;
    } while ((int)param_4 < *(int *)(param_1 + 0x114));
  }
  return;
}

