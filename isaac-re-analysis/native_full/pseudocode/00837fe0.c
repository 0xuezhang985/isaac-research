/* Static decompiler output; not original source. Address 0x00837fe0 */

void FUN_00837fe0(void)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  int in_ECX;
  byte *pbVar6;
  undefined4 uVar7;
  bool bVar8;
  
  uVar7 = 0xffffffff;
  if (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) {
    iVar3 = FUN_0090b070();
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x378) != 0)) {
      uVar7 = *(undefined4 *)(*(int *)(iVar3 + 0x378) + 0xc);
    }
  }
  cVar2 = FUN_009561e0(0x14,uVar7,0,0);
  if (cVar2 == '\0') {
    cVar2 = FUN_009561e0(0x15,uVar7,0,0);
    if (cVar2 == '\0') goto LAB_0083804d;
  }
  *(uint *)(in_ECX + 0x128) = *(int *)(in_ECX + 0x128) - 1U & 1;
LAB_0083804d:
  cVar2 = FUN_009561e0(0xe,uVar7,0,0);
  if (((cVar2 != '\0') && (pbVar4 = *(byte **)(in_ECX + 0x34), pbVar4 != (byte *)0x0)) &&
     (*(char *)(in_ECX + 0x44) != '\0')) {
    if (0xf < *(uint *)(pbVar4 + 0x14)) {
      pbVar4 = *(byte **)pbVar4;
    }
    pbVar6 = &DAT_00b1bc54;
    do {
      bVar1 = *pbVar4;
      bVar8 = bVar1 < *pbVar6;
      if (bVar1 != *pbVar6) {
LAB_008380a0:
        uVar5 = -(uint)bVar8 | 1;
        goto LAB_008380a5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar8 = bVar1 < pbVar6[1];
      if (bVar1 != pbVar6[1]) goto LAB_008380a0;
      pbVar4 = pbVar4 + 2;
      pbVar6 = pbVar6 + 2;
    } while (bVar1 != 0);
    uVar5 = 0;
LAB_008380a5:
    if (uVar5 == 0) {
      *(uint *)(in_ECX + 300) = 2 - (uint)(*(int *)(in_ECX + 0x128) != 0);
      if (*(char *)(in_ECX + 0x130) != '\0') {
        FUN_0091c870();
        return;
      }
      FUN_00838190();
    }
  }
  return;
}

