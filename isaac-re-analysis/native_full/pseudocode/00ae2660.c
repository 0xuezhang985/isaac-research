/* Static decompiler output; not original source. Address 0x00ae2660 */

uint FUN_00ae2660(undefined4 *param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  
  uVar3 = 0x20 - param_1[3];
  pbVar2 = (byte *)*param_1;
  uVar6 = param_1[2];
  for (pbVar4 = (byte *)param_1[1]; (7 < uVar3 && (pbVar4 < pbVar2)); pbVar4 = pbVar4 + 1) {
    uVar3 = uVar3 - 8;
    uVar6 = uVar6 | (uint)*pbVar4 << ((byte)uVar3 & 0x1f);
    pbVar2 = (byte *)*param_1;
  }
  iVar5 = 0x20 - uVar3;
  param_1[1] = pbVar4;
  if (iVar5 < param_2) {
    if (pbVar4 < pbVar2) {
      bVar1 = *pbVar4;
      param_1[3] = iVar5;
      return bVar1 >> ((byte)iVar5 & 7) | uVar6;
    }
    param_1[4] = 1;
    param_1[3] = 0x40000000;
    return uVar6;
  }
  param_1[3] = iVar5;
  return uVar6;
}

