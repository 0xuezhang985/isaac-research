/* Static decompiler output; not original source. Address 0x00ae3a70 */

void FUN_00ae3a70(short *param_1,short *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  
  sVar8 = (short)((uint)(param_2[3] * 0x8e3a) >> 0x10);
  sVar5 = (short)((uint)(param_2[1] * 0x31f1) >> 0x10);
  sVar4 = sVar5 - sVar8;
  sVar1 = (short)((uint)(param_2[3] * 0xd4db) >> 0x10);
  sVar7 = (short)((uint)(param_2[1] * 0xfb15) >> 0x10);
  sVar2 = sVar1 + sVar7;
  sVar6 = (short)((uint)(param_2[2] * 0x61f8) >> 0x10);
  sVar10 = (short)((uint)(*param_2 * 0xb505) >> 0x10);
  sVar3 = sVar6 + sVar10;
  sVar9 = (short)((uint)(param_2[2] * 0xec83) >> 0x10);
  sVar6 = sVar10 - sVar6;
  sVar8 = (short)((uint)((short)(sVar5 + sVar8) * 0xb505) >> 0x10);
  sVar5 = (short)((uint)((short)(sVar7 - sVar1) * 0xb505) >> 0x10);
  sVar7 = sVar5 - sVar8;
  sVar5 = sVar5 + sVar8;
  *param_1 = sVar10 + sVar9 + sVar2;
  param_1[8] = sVar3 + sVar5;
  param_1[0x10] = sVar7 + sVar6;
  param_1[0x28] = sVar6 - sVar7;
  param_1[0x18] = sVar4 + (sVar10 - sVar9);
  param_1[0x20] = (sVar10 - sVar9) - sVar4;
  param_1[0x30] = sVar3 - sVar5;
  param_1[0x38] = (sVar10 + sVar9) - sVar2;
  return;
}

