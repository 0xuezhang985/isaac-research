/* Static decompiler output; not original source. Address 0x008cddf0 */

void FUN_008cddf0(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 local_8;
  
  iVar1 = DAT_00c7169c;
  *(undefined1 *)(in_ECX + 0x7e4) = 0;
  *(undefined1 *)(in_ECX + 0x589) = 0;
  puVar3 = (undefined4 *)(iVar1 + 0x4b0f0);
  if (*(int *)(iVar1 + 0x4b100) == 9) {
    FUN_0040cf50(puVar3);
    iVar2 = FUN_009e9db0();
    if (iVar2 == 0) {
      iVar2 = FUN_009eb6b0(puVar3);
      if (iVar2 == 0) {
        FUN_00956780();
        FUN_0092dc30(0xbb,0x3f800000,2,0,0x3f800000,0);
        iVar2 = DAT_00c72a20;
        if (0xf < *(uint *)(iVar1 + 0x4b104)) {
          puVar3 = (undefined4 *)*puVar3;
        }
        *(undefined4 *)(iVar1 + 0x4b100) = 0;
        *(undefined1 *)puVar3 = 0;
        *(undefined1 *)(iVar2 + 0x178) = 0;
        return;
      }
      FUN_00956780();
      uVar9 = 0;
      uVar8 = 0x3f800000;
      uVar7 = 0;
      uVar6 = 0;
      uVar5 = 0x3f800000;
      uVar4 = 8;
      FUN_0092dc30(8,0x3f800000,0,0,0x3f800000,0);
      FUN_0040cf50(puVar3);
      FUN_009eb7f0(uVar4,uVar5,uVar6,uVar7,uVar8,uVar9);
      *(undefined1 *)(DAT_00c72a20 + 0x178) = 1;
    }
    else {
      FUN_0040cf50(puVar3);
      iVar2 = FUN_009e9db0();
      iVar1 = DAT_00c7169c;
      if (*(char *)(DAT_00c7169c + 0x15) == '\0') {
        *(undefined1 *)(DAT_00c7169c + 0xf28 + iVar2) = 1;
        *(undefined1 *)(iVar1 + 0xf28) = 0;
        *(undefined1 *)(iVar1 + 0x14) = 1;
        FUN_00a112c0(1,"Seed %d added to SaveState\n",iVar2);
      }
      FUN_009294f0();
      FUN_009e9d50(iVar2);
      FUN_006ef8f0(iVar2);
      FUN_008f19f0();
      *(undefined1 *)(DAT_00c72a20 + 0x178) = 0;
    }
    local_8 = 0x11a;
  }
  else {
    if (0xf < *(uint *)(iVar1 + 0x4b104)) {
      puVar3 = (undefined4 *)*puVar3;
    }
    *(undefined4 *)(iVar1 + 0x4b100) = 0;
    *(undefined1 *)puVar3 = 0;
    local_8 = 0xbb;
  }
  FUN_00956780();
  FUN_0092dc30(local_8,0x3f800000,2,0,0x3f800000,0);
  return;
}

