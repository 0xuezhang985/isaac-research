/* Static decompiler output; not original source. Address 0x00926cf0 */

undefined1 FUN_00926cf0(void)

{
  uint uVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int in_ECX;
  uint *puVar7;
  int *piVar8;
  
  if (*(undefined4 **)(in_ECX + 4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 4))(1);
  }
  if (DAT_00c7de78 == 0) {
    puVar7 = &DAT_00c7f618;
  }
  else {
    puVar7 = (uint *)(DAT_00c7de78 + 0x30);
  }
  puVar4 = malloc(0x28);
  if (puVar4 == (undefined4 *)0x0) {
    FUN_00a23200(0x7fcb9dd6);
  }
  else {
    uVar1 = *puVar7;
    *puVar7 = *puVar7 + 0x28;
    *puVar4 = 0x28;
    puVar7[1] = puVar7[1] + (uint)(0xffffffd7 < uVar1);
    puVar5 = puVar4 + 1;
    if (puVar5 != (undefined4 *)0x0) {
      puVar4[2] = 2;
      puVar4[3] = 0;
      *puVar5 = IsaacRepentancePlus::SteamCloudFile::vftable;
      puVar4[5] = 0;
      puVar4[7] = 0;
      puVar4[8] = 0;
      *(undefined2 *)(puVar4 + 9) = 0;
      goto LAB_00926d39;
    }
  }
  puVar5 = (undefined4 *)0x0;
LAB_00926d39:
  piVar8 = (int *)(in_ECX + 0x20);
  *(undefined4 **)(in_ECX + 4) = puVar5;
  piVar6 = piVar8;
  if (0xf < *(uint *)(in_ECX + 0x34)) {
    piVar6 = (int *)*piVar8;
  }
  FUN_00a112c0(1,"Loading PersistentGameData from Steam Cloud: %s.\n",piVar6);
  piVar6 = piVar8;
  if (0xf < *(uint *)(in_ECX + 0x34)) {
    piVar6 = (int *)*piVar8;
  }
  cVar2 = (**(code **)(**(int **)(in_ECX + 4) + 0x24))(piVar6);
  if ((cVar2 != '\0') && (cVar2 = (**(code **)(**(int **)(in_ECX + 4) + 0x30))(), cVar2 != '\0')) {
    uVar3 = FUN_00926e90();
    *(undefined1 *)(in_ECX + 0xf8c) = uVar3;
    (**(code **)(**(int **)(in_ECX + 4) + 0x34))();
    return *(undefined1 *)(in_ECX + 0xf8c);
  }
  if (0xf < *(uint *)(in_ECX + 0x34)) {
    piVar8 = (int *)*piVar8;
  }
  FUN_00a112c0(1,"SteamCloud could not find or open %s.\n",piVar8);
  (**(code **)(**(int **)(in_ECX + 4) + 0x34))();
  FUN_009262b0(1);
  FUN_00a112c0(1,"Trying to import AB+ Steam save.\n");
  cVar2 = FUN_0092c0e0();
  if (((cVar2 == '\0') && (cVar2 = FUN_0092bf00(), cVar2 == '\0')) &&
     (cVar2 = FUN_0092bd20(), cVar2 == '\0')) {
    FUN_00a112c0(1,"Starting with a clean save state.\n");
    FUN_009262b0(1);
    return 0;
  }
  FUN_00a112c0(1,"Successfully imported!\n");
  if (*(char *)(in_ECX + 0xf8c) == '\0') {
    return 0;
  }
  FUN_00928ee0();
  return *(undefined1 *)(in_ECX + 0xf8c);
}

