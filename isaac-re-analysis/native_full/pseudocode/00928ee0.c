/* Static decompiler output; not original source. Address 0x00928ee0 */

void FUN_00928ee0(void)

{
  uint uVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int in_ECX;
  uint *puVar6;
  int *piVar7;
  
  if ((*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) &&
     (cVar2 = FUN_00919440(), cVar2 == '\0')) {
    return;
  }
  if (*(undefined4 **)(in_ECX + 4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 4))(1);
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
    *puVar3 = 0x28;
    puVar6[1] = puVar6[1] + (uint)(0xffffffd7 < uVar1);
    puVar4 = puVar3 + 1;
    if (puVar4 != (undefined4 *)0x0) {
      puVar3[2] = 2;
      puVar3[3] = 0;
      *puVar4 = IsaacRepentancePlus::SteamCloudFile::vftable;
      puVar3[5] = 0;
      puVar3[7] = 0;
      puVar3[8] = 0;
      *(undefined2 *)(puVar3 + 9) = 0;
      goto LAB_00928f4a;
    }
  }
  puVar4 = (undefined4 *)0x0;
LAB_00928f4a:
  piVar7 = (int *)(in_ECX + 0x20);
  *(undefined4 **)(in_ECX + 4) = puVar4;
  piVar5 = piVar7;
  if (0xf < *(uint *)(in_ECX + 0x34)) {
    piVar5 = (int *)*piVar7;
  }
  FUN_00a112c0(1,"Saving PersistentGameData to Steam Cloud: %s.\n",piVar5);
  if (0xf < *(uint *)(in_ECX + 0x34)) {
    piVar7 = (int *)*piVar7;
  }
  cVar2 = FUN_00683930(piVar7,0x10000);
  if ((cVar2 != '\0') && (cVar2 = (**(code **)(**(int **)(in_ECX + 4) + 0x30))(), cVar2 != '\0')) {
    FUN_009282e0();
    (**(code **)(**(int **)(in_ECX + 4) + 0x34))();
    return;
  }
  (**(code **)(**(int **)(in_ECX + 4) + 0x34))();
  FUN_00a112c0(1,"[warn] failed to open file.\n");
  return;
}

