/* Static decompiler output; not original source. Address 0x0096f590 */

void FUN_0096f590(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  byte *pbVar4;
  uint uVar5;
  int in_ECX;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  
  FUN_006a93a0(param_1,param_2,param_3,param_4);
  if (*(int *)(in_ECX + 0x330) != 0) {
    FUN_0040bd50(*(int *)(in_ECX + 0x330) + 0x74,1);
    pbVar6 = (byte *)(in_ECX + 0x60);
    if (0xf < *(uint *)(in_ECX + 0x74)) {
      pbVar6 = *(byte **)pbVar6;
    }
    pbVar2 = *(byte **)(in_ECX + 0x7c);
    if (pbVar2 != (byte *)0x0) {
      pbVar4 = pbVar2;
      pbVar7 = pbVar6;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar4 = *(byte **)pbVar2;
      }
      do {
        bVar1 = *pbVar4;
        bVar8 = bVar1 < *pbVar7;
        if (bVar1 != *pbVar7) {
LAB_0096f610:
          uVar5 = -(uint)bVar8 | 1;
          goto LAB_0096f615;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar8 = bVar1 < pbVar7[1];
        if (bVar1 != pbVar7[1]) goto LAB_0096f610;
        pbVar4 = pbVar4 + 2;
        pbVar7 = pbVar7 + 2;
      } while (bVar1 != 0);
      uVar5 = 0;
LAB_0096f615:
      if ((uVar5 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(in_ECX + 0x8c) != '\0'))))
      goto LAB_0096f648;
    }
    cVar3 = FUN_0040a5d0(pbVar6,1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x8c) = 1;
    }
  }
LAB_0096f648:
  *(undefined2 *)(in_ECX + 0x517) = 0;
  *(undefined4 *)(in_ECX + 0x51c) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x540) = 0;
  *(undefined4 *)(in_ECX + 0x410) = DAT_00c7b640;
  *(undefined4 *)(in_ECX + 0x414) = DAT_00c7b644;
  *(undefined4 *)(in_ECX + 0x4e0) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x41c) = 0;
  *(undefined4 *)(in_ECX + 0x418) = 0;
  *(undefined4 *)(in_ECX + 0x420) = 0;
  *(undefined4 *)(in_ECX + 0x358) = 0;
  *(undefined4 *)(in_ECX + 0x428) = 0;
  *(undefined4 *)(in_ECX + 0x42c) = 0;
  *(undefined4 *)(in_ECX + 0x430) = 0;
  *(undefined4 *)(in_ECX + 0x434) = 0;
  *(undefined4 *)(in_ECX + 0x438) = 0;
  *(undefined4 *)(in_ECX + 0x43c) = 0;
  *(undefined4 *)(in_ECX + 0x440) = 0;
  *(undefined4 *)(in_ECX + 0x444) = 0;
  *(undefined4 *)(in_ECX + 0x448) = 0;
  *(undefined4 *)(in_ECX + 0x44c) = 0;
  *(undefined4 *)(in_ECX + 0x450) = 0;
  *(undefined4 *)(in_ECX + 0x454) = 0;
  *(undefined4 *)(in_ECX + 0x4fc) = 0;
  *(undefined4 *)(in_ECX + 0x4f8) = 0;
  *(undefined4 *)(in_ECX + 0x458) = 0;
  *(undefined2 *)(in_ECX + 0x45c) = 0xff01;
  *(undefined4 *)(in_ECX + 0x184) = 3;
  *(undefined4 *)(in_ECX + 0x460) = 0;
  *(undefined4 *)(in_ECX + 0x4b8) = 0;
  *(undefined1 *)(in_ECX + 0x45e) = 0;
  *(undefined1 *)(in_ECX + 0x4c0) = 0;
  *(undefined4 *)(in_ECX + 0x4d4) = 0;
  *(undefined4 *)(in_ECX + 0x4d0) = 0;
  *(undefined4 *)(in_ECX + 0x4bc) = 0x42a00000;
  *(undefined1 *)(in_ECX + 0x4e4) = 0;
  *(undefined4 *)(in_ECX + 0x4e8) = 0;
  *(undefined1 *)(in_ECX + 0x500) = 0;
  *(undefined2 *)(in_ECX + 0x514) = 0;
  *(undefined4 *)(in_ECX + 0x4f0) = 0;
  *(undefined4 *)(in_ECX + 0x4ec) = 0;
  *(undefined4 *)(in_ECX + 0x504) = 0;
  *(undefined4 *)(in_ECX + 0x508) = 0;
  *(undefined4 *)(in_ECX + 0x50c) = 0;
  *(undefined4 *)(in_ECX + 0x510) = 0;
  *(undefined4 *)(in_ECX + 0x524) = *(undefined4 *)(in_ECX + 0x520);
  *(undefined4 *)(in_ECX + 0x4b0) = *(undefined4 *)(in_ECX + 0x4ac);
  *(undefined4 *)(in_ECX + 0x484) = *(undefined4 *)(in_ECX + 0x480);
  *(undefined4 *)(in_ECX + 0x49c) = *(undefined4 *)(in_ECX + 0x498);
  *(undefined4 *)(in_ECX + 0x490) = *(undefined4 *)(in_ECX + 0x48c);
  *(undefined4 *)(in_ECX + 0x4f4) = 0;
  *(undefined4 *)(in_ECX + 0x544) = 0x7f800000;
  *(undefined4 *)(in_ECX + 0x558) = 0x7f800000;
  *(undefined4 *)(in_ECX + 0x55c) = 0;
  *(undefined4 *)(in_ECX + 0x560) = 0;
  FUN_008615e0(in_ECX);
  return;
}

