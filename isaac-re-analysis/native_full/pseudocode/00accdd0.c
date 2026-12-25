/* Static decompiler output; not original source. Address 0x00accdd0 */

void FUN_00accdd0(byte *param_1,byte *param_2,byte *param_3,byte *param_4,char *param_5,uint param_6
                 )

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  short sVar6;
  short sVar7;
  uint uVar8;
  uint uVar9;
  int local_1c;
  
  if (0 < (int)(param_6 - 1)) {
    local_1c = (param_6 - 2 >> 1) + 1;
    do {
      bVar1 = *param_3;
      bVar2 = *param_2;
      cVar3 = param_5[0x20];
      cVar4 = param_5[0x21];
      cVar5 = param_5[0x41];
      sVar6 = *(short *)(param_5 + 0x80);
      sVar7 = *(short *)(param_5 + 0xa0);
      uVar8 = (uint)*param_1 * (int)*(short *)(param_5 + 0xc0) * 0x101 >> 0x10;
      uVar9 = (int)(((int)*(short *)(param_5 + 0x60) - (int)*param_5 * (uint)bVar2) + uVar8) >> 6;
      uVar9 = (int)-uVar9 >> 0x1f & uVar9;
      *param_4 = (byte)((int)(0xff - uVar9) >> 0x1f) | (byte)uVar9;
      uVar9 = (int)(((uVar8 - (uint)bVar1 * (int)cVar4) - (uint)bVar2 * (int)cVar3) + (int)sVar6) >>
              6;
      uVar9 = (int)-uVar9 >> 0x1f & uVar9;
      param_4[1] = (byte)((int)(0xff - uVar9) >> 0x1f) | (byte)uVar9;
      uVar8 = (int)((uVar8 - (uint)bVar1 * (int)cVar5) + (int)sVar7) >> 6;
      uVar8 = (int)-uVar8 >> 0x1f & uVar8;
      param_4[2] = (byte)((int)(0xff - uVar8) >> 0x1f) | (byte)uVar8;
      bVar1 = *param_3;
      cVar3 = param_5[0x20];
      cVar4 = param_5[0x21];
      cVar5 = param_5[0x41];
      sVar6 = *(short *)(param_5 + 0x80);
      sVar7 = *(short *)(param_5 + 0xa0);
      bVar2 = *param_2;
      uVar8 = (uint)param_1[1] * (int)*(short *)(param_5 + 0xc0) * 0x101 >> 0x10;
      uVar9 = (int)(((int)*(short *)(param_5 + 0x60) - (int)*param_5 * (uint)bVar2) + uVar8) >> 6;
      uVar9 = (int)-uVar9 >> 0x1f & uVar9;
      param_4[3] = (byte)((int)(0xff - uVar9) >> 0x1f) | (byte)uVar9;
      param_2 = param_2 + 1;
      uVar9 = (int)(((uVar8 - (uint)bVar1 * (int)cVar4) - (uint)bVar2 * (int)cVar3) + (int)sVar6) >>
              6;
      uVar9 = (int)-uVar9 >> 0x1f & uVar9;
      param_4[4] = (byte)((int)(0xff - uVar9) >> 0x1f) | (byte)uVar9;
      param_1 = param_1 + 2;
      uVar8 = (int)((uVar8 - (uint)bVar1 * (int)cVar5) + (int)sVar7) >> 6;
      uVar8 = (int)-uVar8 >> 0x1f & uVar8;
      param_4[5] = (byte)((int)(0xff - uVar8) >> 0x1f) | (byte)uVar8;
      param_4 = param_4 + 6;
      param_3 = param_3 + 1;
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  if ((param_6 & 1) != 0) {
    FUN_00accab0(*param_3,param_4,param_4 + 1,param_4 + 2,param_5);
  }
  return;
}

