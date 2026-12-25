/* Static decompiler output; not original source. Address 0x00a9bc20 */

uint FUN_00a9bc20(void)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int *in_ECX;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  
  puVar3 = (undefined4 *)in_ECX[6];
  iVar9 = puVar3[1];
  pbVar6 = (byte *)*puVar3;
  if (iVar9 == 0) {
    uVar4 = (*(code *)puVar3[3])();
    if ((char)uVar4 == '\0') goto LAB_00a9bd97;
    pbVar6 = (byte *)*puVar3;
    iVar9 = puVar3[1];
  }
  bVar1 = *pbVar6;
  pbVar6 = pbVar6 + 1;
  iVar9 = iVar9 + -1;
  if (iVar9 == 0) {
    uVar4 = (*(code *)puVar3[3])();
    if ((char)uVar4 == '\0') {
LAB_00a9bd97:
      return uVar4 & 0xffffff00;
    }
    pbVar6 = (byte *)*puVar3;
    iVar9 = puVar3[1];
  }
  iVar7 = (uint)bVar1 * 0x100 + -2 + (uint)*pbVar6;
  do {
    iVar9 = iVar9 + -1;
    pbVar6 = pbVar6 + 1;
    if (iVar7 < 1) {
      if (iVar7 != 0) {
        *(undefined4 *)(*in_ECX + 0x14) = 0xc;
        (**(code **)*in_ECX)();
      }
      *puVar3 = pbVar6;
      puVar3[1] = iVar9;
      return CONCAT31((int3)((uint)pbVar6 >> 8),1);
    }
    if (iVar9 == 0) {
      uVar4 = (*(code *)puVar3[3])();
      if ((char)uVar4 == '\0') goto LAB_00a9bd97;
      pbVar6 = (byte *)*puVar3;
      iVar9 = puVar3[1];
    }
    bVar1 = *pbVar6;
    pbVar6 = pbVar6 + 1;
    uVar5 = (uint)bVar1;
    iVar9 = iVar9 + -1;
    if (iVar9 == 0) {
      uVar4 = (*(code *)puVar3[3])();
      if ((char)uVar4 == '\0') goto LAB_00a9bd97;
      pbVar6 = (byte *)*puVar3;
      iVar9 = puVar3[1];
    }
    bVar2 = *pbVar6;
    iVar7 = iVar7 + -2;
    *(undefined4 *)(*in_ECX + 0x14) = 0x51;
    *(uint *)(*in_ECX + 0x18) = uVar5;
    *(uint *)(*in_ECX + 0x1c) = (uint)bVar2;
    (**(code **)(*in_ECX + 4))();
    if (bVar1 < 0x20) {
      pbVar8 = (byte *)(uVar5 + 0xdb + (int)in_ECX);
      if (bVar1 < 0x10) {
        *(byte *)(uVar5 + 0xcb + (int)in_ECX) = bVar2 & 0xf;
        *pbVar8 = bVar2 >> 4;
        if (bVar2 >> 4 < (bVar2 & 0xf)) {
          *(undefined4 *)(*in_ECX + 0x14) = 0x1e;
          *(uint *)(*in_ECX + 0x18) = (uint)bVar2;
          (**(code **)*in_ECX)();
        }
      }
      else {
        *pbVar8 = bVar2;
      }
    }
    else {
      *(undefined4 *)(*in_ECX + 0x14) = 0x1d;
      *(uint *)(*in_ECX + 0x18) = uVar5;
      (**(code **)*in_ECX)();
      *(byte *)(uVar5 + 0xdb + (int)in_ECX) = bVar2;
    }
  } while( true );
}

