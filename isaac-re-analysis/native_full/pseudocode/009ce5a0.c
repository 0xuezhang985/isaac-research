/* Static decompiler output; not original source. Address 0x009ce5a0 */

undefined4 FUN_009ce5a0(void)

{
  uint uVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int in_ECX;
  int *piVar5;
  uint *puVar6;
  int *piVar7;
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  *(undefined1 *)(in_ECX + 0x1fdec) = 0;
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
    piVar5 = puVar3 + 1;
    *puVar3 = 0x28;
    puVar6[1] = puVar6[1] + (uint)(0xffffffd7 < uVar1);
    if (piVar5 != (int *)0x0) {
      puVar3[2] = 2;
      puVar3[3] = 0;
      *piVar5 = (int)IsaacRepentancePlus::SteamCloudFile::vftable;
      puVar3[5] = 0;
      puVar3[7] = 0;
      puVar3[8] = 0;
      *(undefined2 *)(puVar3 + 9) = 0;
      goto LAB_009ce5f8;
    }
  }
  piVar5 = (int *)0x0;
LAB_009ce5f8:
  *(int **)(in_ECX + 0x1fe24) = piVar5;
  piVar7 = (int *)(in_ECX + 0x1fdf4);
  piVar4 = piVar7;
  if (0xf < *(uint *)(in_ECX + 0x1fe08)) {
    piVar4 = (int *)*piVar7;
  }
  cVar2 = (**(code **)(*piVar5 + 0x24))(piVar4);
  if (cVar2 != '\0') {
    cVar2 = (**(code **)(**(int **)(in_ECX + 0x1fe24) + 0x30))();
    if (cVar2 != '\0') {
      if (0xf < *(uint *)(in_ECX + 0x1fe08)) {
        piVar7 = (int *)*piVar7;
      }
      uStack_28 = *(undefined4 *)(in_ECX + 0x1fe24);
      uStack_20 = 0;
      uStack_10 = 1;
      uStack_1c = 0;
      uStack_18 = 0;
      uStack_14 = 0xfedcba76;
      piStack_24 = piVar7;
      cVar2 = FUN_009cc1a0(&uStack_28,1);
      (**(code **)(**(int **)(in_ECX + 0x1fe24) + 0x34))();
      if (cVar2 == '\0') {
        FUN_009c8350();
        return 0;
      }
      *(undefined1 *)(in_ECX + 0x1fdec) = 1;
      return 1;
    }
  }
  if (0xf < *(uint *)(in_ECX + 0x1fe08)) {
    piVar7 = (int *)*piVar7;
  }
  FUN_00a112c0(1,"SteamCloud could not find or open %s. No Game State detected.\n",piVar7);
  return 0;
}

