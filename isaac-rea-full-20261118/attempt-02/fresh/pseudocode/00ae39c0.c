/* Static decompiler output; not original source. Address 0x00ae39c0 */

void FUN_00ae39c0(short *param_1,short *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = param_2[1] * 0x31f1;
  iVar6 = param_2[1] * 0xfb15;
  sVar5 = (short)((uint)iVar7 >> 0x10);
  sVar1 = (short)((uint)((iVar7 >> 0x10) * 0xb505) >> 0x10);
  sVar3 = (short)((uint)((iVar6 >> 0x10) * 0xb505) >> 0x10);
  sVar4 = sVar3 - sVar1;
  sVar3 = sVar3 + sVar1;
  sVar1 = (short)((uint)iVar6 >> 0x10);
  sVar2 = (short)((uint)(*param_2 * 0xb505) >> 0x10);
  *param_1 = sVar1 + sVar2;
  param_1[8] = sVar3 + sVar2;
  param_1[0x10] = sVar4 + sVar2;
  param_1[0x18] = sVar5 + sVar2;
  param_1[0x20] = sVar2 - sVar5;
  param_1[0x28] = sVar2 - sVar4;
  param_1[0x38] = sVar2 - sVar1;
  param_1[0x30] = sVar2 - sVar3;
  return;
}

