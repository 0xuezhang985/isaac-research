/* Static decompiler output; not original source. Address 0x009cad40 */

void FUN_009cad40(void)

{
  uint uVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int in_ECX;
  undefined4 *puVar5;
  uint *puVar6;
  int *piVar7;
  undefined4 uStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  FUN_009c8410();
  if (*(undefined4 **)(in_ECX + 0x1fe24) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x1fe24))(1);
  }
  if (DAT_00c7de78 == 0) {
    puVar6 = &DAT_00c7f618;
  }
  else {
    puVar6 = (uint *)(DAT_00c7de78 + 0x30);
  }
  puVar3 = malloc(0x28);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_00a23200(0x7fcb9dd6);
  }
  else {
    uVar1 = *puVar6;
    *puVar6 = *puVar6 + 0x28;
    puVar5 = puVar3 + 1;
    *puVar3 = 0x28;
    puVar6[1] = puVar6[1] + (uint)(0xffffffd7 < uVar1);
    if (puVar5 != (undefined4 *)0x0) {
      puVar3[2] = 2;
      puVar3[3] = 0;
      *puVar5 = IsaacRepentancePlus::SteamCloudFile::vftable;
      puVar3[5] = 0;
      puVar3[7] = 0;
      puVar3[8] = 0;
      *(undefined2 *)(puVar3 + 9) = 0;
      goto LAB_009cad95;
    }
  }
  puVar5 = (undefined4 *)0x0;
LAB_009cad95:
  piVar7 = (int *)(in_ECX + 0x1fdf4);
  *(undefined4 **)(in_ECX + 0x1fe24) = puVar5;
  piVar4 = piVar7;
  if (0xf < *(uint *)(in_ECX + 0x1fe08)) {
    piVar4 = (int *)*piVar7;
  }
  cVar2 = FUN_00683930(piVar4,0x100000);
  if (cVar2 != '\0') {
    cVar2 = (**(code **)(**(int **)(in_ECX + 0x1fe24) + 0x30))();
    if (cVar2 != '\0') {
      if (0xf < *(uint *)(in_ECX + 0x1fe08)) {
        piVar7 = (int *)*piVar7;
      }
      uStack_24 = *(undefined4 *)(in_ECX + 0x1fe24);
      uStack_1c = 0;
      uStack_c = 1;
      uStack_18 = 0;
      uStack_14 = 0;
      uStack_10 = 0xfedcba76;
      piStack_20 = piVar7;
      FUN_009c9340(&uStack_24);
      (**(code **)(**(int **)(in_ECX + 0x1fe24) + 0x34))();
      return;
    }
  }
  if (0xf < *(uint *)(in_ECX + 0x1fe08)) {
    piVar7 = (int *)*piVar7;
  }
  FUN_00a112c0(1,"[warn] GameState::SaveSteamCloud could not open %s for writing.\n",piVar7);
  (**(code **)(**(int **)(in_ECX + 0x1fe24) + 0x34))();
  return;
}

