/* Static decompiler output; not original source. Address 0x00959180 */

void FUN_00959180(void)

{
  uint uVar1;
  int iVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint *puVar10;
  undefined4 uStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  iVar2 = DAT_00c7169c;
  iVar5 = DAT_00c71678;
  piVar6 = *(int **)(DAT_00c71678 + 0x1baa8);
  if (*(int *)(DAT_00c71678 + 0x1baac) - (int)piVar6 >> 2 == 0) {
    FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
    piVar6 = *(int **)(iVar5 + 0x1baa8);
  }
  if (*(char *)(*piVar6 + 0x173) != '\0') {
    FUN_00417870(0);
    iVar5 = FUN_007bf670();
    if (iVar5 < 1) {
      return;
    }
  }
  if (((*(char *)(iVar2 + 0x19d) == '\0') &&
      (((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == 0)) ||
       ((*(int *)(DAT_00c71678 + 0x26630) == 0 && (*(char *)(DAT_00c71678 + 0x26589) == '\0'))))))
     || ((*(int *)(iVar2 + 0x4b3d8) != *(int *)(iVar2 + 0x4b3dc) ||
         (FUN_006f9000(iVar2 + 0xfa4), *(char *)(iVar2 + 0xfa8) != '\0')))) {
    return;
  }
  uVar3 = FUN_008f8cd0();
  *(undefined1 *)(iVar2 + 0x1ad18) = uVar3;
  piVar6 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c3a4);
  if ((*piVar6 == 0) || (*(char *)(iVar2 + 0x2a3a4) == '\0')) {
    if (*(int *)(iVar2 + 0x20d78) == 0) {
      FUN_00a112c0(1,"[warn] GameState::Save: no filename specified.\n");
      return;
    }
    if (*(undefined4 **)(iVar2 + 0x20dc8) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(iVar2 + 0x20dc8))(1);
      *(undefined4 *)(iVar2 + 0x20dc8) = 0;
    }
    piVar6 = (int *)(iVar2 + 0x20d68);
    piVar8 = piVar6;
    if (0xf < *(uint *)(iVar2 + 0x20d7c)) {
      piVar8 = (int *)*piVar6;
    }
    piVar8 = (int *)FUN_00a25090(piVar8,0);
    *(int **)(iVar2 + 0x20dc8) = piVar8;
    if (piVar8 == (int *)0x0) {
      return;
    }
    cVar4 = (**(code **)(*piVar8 + 0x30))();
    if ((cVar4 != '\0') && (iVar5 = _fileno((FILE *)piVar8[3]), -1 < iVar5)) {
      FUN_00a52890();
    }
    if (0xf < *(uint *)(iVar2 + 0x20d7c)) {
      piVar6 = (int *)*piVar6;
    }
    uStack_24 = *(undefined4 *)(iVar2 + 0x20dc8);
    uStack_1c = 0;
    uStack_c = 1;
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_10 = 0xfedcba76;
    piStack_20 = piVar6;
    FUN_009d8190(&uStack_24);
    piVar6 = *(int **)(iVar2 + 0x20dc8);
    cVar4 = (**(code **)(*piVar6 + 0x30))();
    if ((cVar4 != '\0') && (iVar5 = _fileno((FILE *)piVar6[3]), -1 < iVar5)) {
      FUN_00a52890();
    }
    (**(code **)(**(int **)(iVar2 + 0x20dc8) + 0x34))();
    return;
  }
  if (*(undefined4 **)(iVar2 + 0x20dc8) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(iVar2 + 0x20dc8))(1);
  }
  if (DAT_00c7de78 == 0) {
    puVar10 = &DAT_00c7f618;
  }
  else {
    puVar10 = (uint *)(DAT_00c7de78 + 0x30);
  }
  puVar7 = malloc(0x28);
  if (puVar7 == (undefined4 *)0x0) {
    FUN_00a23200(0x7fcb9dd6);
  }
  else {
    uVar1 = *puVar10;
    *puVar10 = *puVar10 + 0x28;
    puVar9 = puVar7 + 1;
    *puVar7 = 0x28;
    puVar10[1] = puVar10[1] + (uint)(0xffffffd7 < uVar1);
    if (puVar9 != (undefined4 *)0x0) {
      puVar7[2] = 2;
      puVar7[3] = 0;
      *puVar9 = IsaacRepentancePlus::SteamCloudFile::vftable;
      puVar7[5] = 0;
      puVar7[7] = 0;
      puVar7[8] = 0;
      *(undefined2 *)(puVar7 + 9) = 0;
      goto LAB_009592d3;
    }
  }
  puVar9 = (undefined4 *)0x0;
LAB_009592d3:
  piVar6 = (int *)(iVar2 + 0x20db0);
  *(undefined4 **)(iVar2 + 0x20dc8) = puVar9;
  piVar8 = piVar6;
  if (0xf < *(uint *)(iVar2 + 0x20dc4)) {
    piVar8 = (int *)*piVar6;
  }
  cVar4 = FUN_00683930(piVar8,0x100000);
  if ((cVar4 != '\0') &&
     (cVar4 = (**(code **)(**(int **)(iVar2 + 0x20dc8) + 0x30))(), cVar4 != '\0')) {
    if (0xf < *(uint *)(iVar2 + 0x20dc4)) {
      piVar6 = (int *)*piVar6;
    }
    uStack_24 = *(undefined4 *)(iVar2 + 0x20dc8);
    uStack_1c = 0;
    uStack_c = 1;
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_10 = 0xfedcba76;
    piStack_20 = piVar6;
    FUN_009d8190(&uStack_24);
    (**(code **)(**(int **)(iVar2 + 0x20dc8) + 0x34))();
    return;
  }
  if (0xf < *(uint *)(iVar2 + 0x20dc4)) {
    piVar6 = (int *)*piVar6;
  }
  FUN_00a112c0(1,"[warn] GameState::SaveRerunToSteamCloud could not open %s for writing.\n",piVar6);
  (**(code **)(**(int **)(iVar2 + 0x20dc8) + 0x34))();
  return;
}

