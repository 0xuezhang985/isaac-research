/* Static decompiler output; not original source. Address 0x00ae3830 */

void FUN_00ae3830(short *param_1,short *param_2)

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
  short sVar11;
  
  sVar9 = (short)((uint)(param_2[2] * 0x61f8) >> 0x10) -
          (short)((uint)(param_2[6] * 0xec83) >> 0x10);
  sVar11 = (short)((uint)(param_2[6] * 0x61f8) >> 0x10) +
           (short)((uint)(param_2[2] * 0xec83) >> 0x10);
  sVar1 = (short)((uint)(param_2[1] * 0x31f1) >> 0x10) -
          (short)((uint)(param_2[7] * 0xfb15) >> 0x10);
  sVar2 = (short)((uint)(param_2[5] * 0xd4db) >> 0x10) -
          (short)((uint)(param_2[3] * 0x8e3a) >> 0x10);
  sVar4 = (short)((uint)(param_2[5] * 0x8e3a) >> 0x10) +
          (short)((uint)(param_2[3] * 0xd4db) >> 0x10);
  sVar3 = (short)((uint)(param_2[7] * 0x31f1) >> 0x10) +
          (short)((uint)(param_2[1] * 0xfb15) >> 0x10);
  sVar7 = sVar2 + sVar1;
  sVar5 = sVar4 + sVar3;
  sVar10 = (short)((uint)((short)(*param_2 + param_2[4]) * 0xb505) >> 0x10);
  sVar6 = (short)((uint)((short)(*param_2 - param_2[4]) * 0xb505) >> 0x10);
  sVar8 = sVar6 - sVar9;
  sVar6 = sVar6 + sVar9;
  sVar9 = (short)((uint)((short)(sVar1 - sVar2) * 0xb505) >> 0x10);
  sVar1 = (short)((uint)((short)(sVar3 - sVar4) * 0xb505) >> 0x10);
  sVar2 = sVar1 - sVar9;
  sVar1 = sVar1 + sVar9;
  *param_1 = sVar10 + sVar11 + sVar5;
  param_1[8] = sVar6 + sVar1;
  param_1[0x10] = sVar2 + sVar8;
  param_1[0x28] = sVar8 - sVar2;
  param_1[0x18] = sVar7 + (sVar10 - sVar11);
  param_1[0x20] = (sVar10 - sVar11) - sVar7;
  param_1[0x30] = sVar6 - sVar1;
  param_1[0x38] = (sVar10 + sVar11) - sVar5;
  return;
}

