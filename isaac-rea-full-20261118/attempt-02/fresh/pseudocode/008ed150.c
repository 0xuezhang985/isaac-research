/* Static decompiler output; not original source. Address 0x008ed150 */

void FUN_008ed150(int param_1,char param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  byte bVar5;
  char cVar7;
  uint uVar6;
  uint3 uVar8;
  bool bVar9;
  
  iVar1 = param_1;
  iVar3 = FUN_008eeed0(in_ECX + 0x6a0);
  if (param_1 == 0x3e9) {
    cVar2 = *(char *)(iVar3 + 9);
    *(bool *)(iVar3 + 9) = cVar2 == '\0';
    cVar2 = FUN_00946cd0(cVar2);
    FUN_00956780();
    FUN_0092dc30(0x23b,0x3f800000,2,0,0x3f800000,0);
    if (cVar2 != '\0') goto LAB_008ed2b8;
    param_1 = 1;
  }
  uVar4 = 0x12;
  uVar6 = (uint)CONCAT11(*(undefined1 *)(iVar3 + 8),*(undefined1 *)(iVar3 + 8));
  do {
    uVar8 = (uint3)(uVar6 >> 8);
    bVar5 = (char)uVar6 + (char)param_1;
    uVar6 = CONCAT31(uVar8,bVar5);
    *(byte *)(iVar3 + 8) = bVar5;
    if (bVar5 == 0xff) {
      *(undefined1 *)(iVar3 + 8) = 0x11;
      uVar6 = CONCAT31(uVar8,0x11);
    }
    else if (0x11 < bVar5) {
      *(undefined1 *)(iVar3 + 8) = 0;
      uVar6 = (uint)uVar8 << 8;
    }
    cVar2 = FUN_00946cd0(uVar4);
    cVar7 = (char)(uVar6 >> 8);
  } while ((cVar2 == '\0') && (uVar4 = extraout_ECX, (char)uVar6 != cVar7));
  if ((iVar1 != 0x3e9) && ((char)uVar6 != cVar7)) {
    bVar9 = -1 < param_1;
    param_1 = 0xc2;
    if (bVar9) {
      param_1 = 0xc3;
    }
    FUN_00956780();
    FUN_0092dc30(param_1,0x3f800000,0,0,0x3f800000,0);
  }
LAB_008ed2b8:
  if (param_2 != '\0') {
    uVar4 = FUN_008e7560();
    FUN_008ed350(uVar4);
    FUN_008ee3b0(iVar3);
  }
  return;
}

