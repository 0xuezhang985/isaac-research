/* Static decompiler output; not original source. Address 0x00acd000 */

void FUN_00acd000(byte *param_1,byte *param_2,byte *param_3,undefined1 *param_4,char *param_5,
                 uint param_6)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  uint uVar12;
  uint uVar13;
  int local_1c;
  
  if (0 < (int)(param_6 - 1)) {
    local_1c = (param_6 - 2 >> 1) + 1;
    do {
      bVar1 = *param_3;
      bVar2 = *param_1;
      bVar3 = *param_2;
      cVar4 = param_5[0x20];
      cVar5 = param_5[0x21];
      cVar6 = param_5[0x41];
      sVar8 = *(short *)(param_5 + 0x80);
      sVar9 = *(short *)(param_5 + 0xa0);
      sVar10 = *(short *)(param_5 + 0xc0);
      cVar7 = *param_5;
      sVar11 = *(short *)(param_5 + 0x60);
      *param_4 = 0xff;
      uVar12 = (uint)bVar2 * (int)sVar10 * 0x101 >> 0x10;
      uVar13 = (int)(((int)sVar11 - (int)cVar7 * (uint)bVar3) + uVar12) >> 6;
      uVar13 = (int)-uVar13 >> 0x1f & uVar13;
      param_4[1] = (byte)((int)(0xff - uVar13) >> 0x1f) | (byte)uVar13;
      uVar13 = (int)(((uVar12 - (uint)bVar1 * (int)cVar5) - (uint)bVar3 * (int)cVar4) + (int)sVar8)
               >> 6;
      uVar13 = (int)-uVar13 >> 0x1f & uVar13;
      param_4[2] = (byte)((int)(0xff - uVar13) >> 0x1f) | (byte)uVar13;
      uVar12 = (int)((uVar12 - (uint)bVar1 * (int)cVar6) + (int)sVar9) >> 6;
      uVar12 = (int)-uVar12 >> 0x1f & uVar12;
      param_4[3] = (byte)((int)(0xff - uVar12) >> 0x1f) | (byte)uVar12;
      bVar1 = *param_3;
      cVar4 = param_5[0x20];
      cVar5 = param_5[0x21];
      cVar6 = param_5[0x41];
      sVar8 = *(short *)(param_5 + 0x80);
      sVar9 = *(short *)(param_5 + 0xa0);
      bVar2 = param_1[1];
      sVar10 = *(short *)(param_5 + 0xc0);
      bVar3 = *param_2;
      cVar7 = *param_5;
      sVar11 = *(short *)(param_5 + 0x60);
      param_4[4] = 0xff;
      uVar12 = (uint)bVar2 * (int)sVar10 * 0x101 >> 0x10;
      uVar13 = (int)(((int)sVar11 - (int)cVar7 * (uint)bVar3) + uVar12) >> 6;
      uVar13 = (int)-uVar13 >> 0x1f & uVar13;
      param_4[5] = (byte)((int)(0xff - uVar13) >> 0x1f) | (byte)uVar13;
      param_2 = param_2 + 1;
      uVar13 = (int)(((uVar12 - (uint)bVar1 * (int)cVar5) - (uint)bVar3 * (int)cVar4) + (int)sVar8)
               >> 6;
      uVar13 = (int)-uVar13 >> 0x1f & uVar13;
      param_4[6] = (byte)((int)(0xff - uVar13) >> 0x1f) | (byte)uVar13;
      param_1 = param_1 + 2;
      uVar12 = (int)((uVar12 - (uint)bVar1 * (int)cVar6) + (int)sVar9) >> 6;
      uVar12 = (int)-uVar12 >> 0x1f & uVar12;
      param_4[7] = (byte)((int)(0xff - uVar12) >> 0x1f) | (byte)uVar12;
      param_3 = param_3 + 1;
      param_4 = param_4 + 8;
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  if ((param_6 & 1) != 0) {
    FUN_00accab0(*param_3,param_4 + 1,param_4 + 2,param_4 + 3,param_5);
    *param_4 = 0xff;
  }
  return;
}

