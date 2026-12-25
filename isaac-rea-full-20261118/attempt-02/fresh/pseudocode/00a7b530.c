/* Static decompiler output; not original source. Address 0x00a7b530 */

uint FUN_00a7b530(int *param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)*param_1;
  iVar3 = puVar1[1];
  uVar2 = *(int *)*puVar1 - (uint)*(ushort *)(iVar3 + 0x12);
  if (uVar2 < param_3) {
    param_3 = uVar2;
  }
  uVar2 = 0;
  if (param_3 != 0) {
    do {
      *(short *)(param_2 + uVar2 * 2) =
           *(char *)((uint)*(ushort *)(puVar1[1] + 0x12) + *(int *)puVar1[2] + uVar2) * 0x100;
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_3);
    iVar3 = puVar1[1];
  }
  *(short *)(iVar3 + 0x12) = *(short *)(iVar3 + 0x12) + (short)param_3;
  return param_3;
}

