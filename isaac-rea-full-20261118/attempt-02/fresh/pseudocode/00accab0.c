/* Static decompiler output; not original source. Address 0x00accab0 */

void FUN_00accab0(byte param_1,byte *param_2,byte *param_3,byte *param_4,char *param_5)

{
  char cVar1;
  char cVar2;
  char cVar3;
  short sVar4;
  short sVar5;
  uint uVar6;
  byte in_CL;
  uint uVar7;
  uint in_EDX;
  
  cVar1 = param_5[0x20];
  cVar2 = param_5[0x41];
  sVar4 = *(short *)(param_5 + 0x80);
  sVar5 = *(short *)(param_5 + 0xa0);
  cVar3 = param_5[0x21];
  uVar6 = (int)*(short *)(param_5 + 0xc0) * (uint)in_CL * 0x101 >> 0x10;
  uVar7 = (int)(((int)*(short *)(param_5 + 0x60) - (int)*param_5 * (in_EDX & 0xff)) + uVar6) >> 6;
  uVar7 = (int)-uVar7 >> 0x1f & uVar7;
  *param_2 = (byte)((int)(0xff - uVar7) >> 0x1f) | (byte)uVar7;
  uVar7 = (int)(((uVar6 - (uint)param_1 * (int)cVar3) - (in_EDX & 0xff) * (int)cVar1) + (int)sVar4)
          >> 6;
  uVar6 = (int)((uVar6 - (uint)param_1 * (int)cVar2) + (int)sVar5) >> 6;
  uVar7 = (int)-uVar7 >> 0x1f & uVar7;
  *param_3 = (byte)((int)(0xff - uVar7) >> 0x1f) | (byte)uVar7;
  uVar6 = (int)-uVar6 >> 0x1f & uVar6;
  *param_4 = (byte)((int)(0xff - uVar6) >> 0x1f) | (byte)uVar6;
  return;
}

