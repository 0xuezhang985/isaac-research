/* Static decompiler output; not original source. Address 0x00958ed0 */

void FUN_00958ed0(void)

{
  int iVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 local_24;
  int *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int *local_8;
  
  iVar1 = DAT_00c7169c;
  if (*(int *)(DAT_00c7169c + 8) != 2) {
    FUN_00a112c0(1,"[warn] Cannot save game state while not in game.\n");
    return;
  }
  if ((*(int *)(DAT_00c71678 + 0x26630) == 0) &&
     (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc))) {
    iVar4 = FUN_00417870(0);
    if (*(char *)(iVar4 + 0x173) != '\0') {
      FUN_00417870(0);
      iVar4 = FUN_007bf670();
      if (iVar4 < 1) {
        return;
      }
    }
    *(undefined1 *)(iVar1 + 0x20dcc) = 1;
    FUN_006f9000(iVar1 + 0xfa4);
    *(undefined4 *)(iVar1 + 0x1ad14) = *(undefined4 *)(iVar1 + 0x4b134);
    uVar2 = FUN_008f8cd0();
    *(undefined1 *)(iVar1 + 0x1ad18) = uVar2;
    piVar5 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c3a4);
    if ((*piVar5 == 0) || (*(char *)(iVar1 + 0x2a3a4) == '\0')) {
      if (*(int *)(iVar1 + 0x20d60) == 0) {
        FUN_00a112c0(1,"[warn] GameState::Save: no filename specified.\n");
      }
      else {
        FUN_009c8410();
        if (*(undefined4 **)(iVar1 + 0x20dc8) != (undefined4 *)0x0) {
          (**(code **)**(undefined4 **)(iVar1 + 0x20dc8))(1);
        }
        piVar5 = (int *)(iVar1 + 0x20d50);
        piVar6 = piVar5;
        if (0xf < *(uint *)(iVar1 + 0x20d64)) {
          piVar6 = (int *)*piVar5;
        }
        local_8 = (int *)FUN_00a25090(piVar6,0);
        *(int **)(iVar1 + 0x20dc8) = local_8;
        if (local_8 != (int *)0x0) {
          cVar3 = (**(code **)(*local_8 + 0x30))();
          if ((cVar3 != '\0') && (iVar4 = _fileno((FILE *)local_8[3]), -1 < iVar4)) {
            FUN_00a52890();
          }
          if (0xf < *(uint *)(iVar1 + 0x20d64)) {
            piVar5 = (int *)*piVar5;
          }
          local_24 = *(undefined4 *)(iVar1 + 0x20dc8);
          local_1c = 0;
          local_c = 1;
          local_18 = 0;
          local_14 = 0;
          local_10 = 0xfedcba76;
          local_20 = piVar5;
          FUN_009c9340(&local_24);
          piVar5 = *(int **)(iVar1 + 0x20dc8);
          cVar3 = (**(code **)(*piVar5 + 0x30))();
          if ((cVar3 != '\0') && (iVar4 = _fileno((FILE *)piVar5[3]), -1 < iVar4)) {
            FUN_00a52890();
          }
          (**(code **)(**(int **)(iVar1 + 0x20dc8) + 0x34))();
        }
      }
    }
    else {
      FUN_009cad40();
    }
    *(undefined4 *)(iVar1 + 0xf98) = *(undefined4 *)(iVar1 + 0x20d48);
    *(undefined1 *)(iVar1 + 0x14) = 1;
    if (*(char *)(iVar1 + 4000) != '\0') {
      *(undefined1 *)(iVar1 + 0x14) = 0;
      FUN_009292c0();
      iVar4 = DAT_00c7169c;
      piVar5 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c3a4);
      if ((*piVar5 != 0) && (*(char *)(iVar4 + 0x2a3a4) != '\0')) {
        FUN_00928ee0();
        *(undefined1 *)(iVar1 + 0x20dcc) = 0;
        return;
      }
      FUN_009294f0();
    }
    *(undefined1 *)(iVar1 + 0x20dcc) = 0;
  }
  return;
}

