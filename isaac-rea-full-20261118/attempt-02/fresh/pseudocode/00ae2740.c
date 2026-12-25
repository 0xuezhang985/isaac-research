/* Static decompiler output; not original source. Address 0x00ae2740 */

uint FUN_00ae2740(undefined4 *param_1,int param_2)

{
  byte bVar1;
  short sVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  int local_8;
  
  pbVar4 = (byte *)param_1[1];
  uVar5 = param_1[2];
  iVar6 = param_1[3];
  local_8 = 0;
  do {
    sVar2 = *(short *)(param_2 + local_8 * 2);
    if (iVar6 < sVar2) {
      uVar3 = 0x20 - iVar6;
      do {
        if ((byte *)*param_1 <= pbVar4) {
          uVar3 = 0xc0000000;
          break;
        }
        bVar1 = *pbVar4;
        uVar3 = uVar3 - 8;
        pbVar4 = pbVar4 + 1;
        uVar5 = uVar5 | (uint)bVar1 << ((byte)uVar3 & 0x1f);
      } while (7 < uVar3);
      iVar6 = 0x20 - uVar3;
    }
    local_8 = (int)*(short *)(param_2 + 2 + ((uVar5 >> (0x20 - (byte)sVar2 & 0x1f)) + local_8) * 2);
    if (local_8 < 1) {
      uVar3 = -local_8;
      param_1[3] = iVar6 - ((int)uVar3 >> 8);
      param_1[2] = uVar5 << ((byte)(uVar3 >> 8) & 0x1f);
      param_1[1] = pbVar4;
      return uVar3 & 0xff;
    }
    uVar5 = uVar5 << ((byte)sVar2 & 0x1f);
    iVar6 = iVar6 - sVar2;
  } while( true );
}

