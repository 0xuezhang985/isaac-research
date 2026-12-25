
void FUN_009294f0(void)

{
  uint uVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int in_ECX;
  uint *puVar7;
  int *piVar8;
  
  if ((*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) &&
     (cVar2 = FUN_00919440(), cVar2 == '\0')) {
    return;
  }
  if (*(int *)(in_ECX + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0(1,"PersistentGameData no filename supplied\n");
  }
  if (*(undefined4 **)(in_ECX + 4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 4))(1);
  }
  if (DAT_00c7de78 == 0) {
    puVar7 = &DAT_00c7f618;
  }
  else {
    puVar7 = (uint *)(DAT_00c7de78 + 0x30);
  }
  puVar3 = malloc(0x14);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_00a23200(0x7fcb9dd6);
  }
  else {
    uVar1 = *puVar7;
    *puVar7 = *puVar7 + 0x14;
    *puVar3 = 0x14;
    puVar7[1] = puVar7[1] + (uint)(0xffffffeb < uVar1);
    puVar4 = puVar3 + 1;
    if (puVar4 != (undefined4 *)0x0) {
      puVar3[2] = 2;
      puVar3[3] = 0;
      *puVar4 = KAGE::Filesys::File::vftable;
      puVar3[4] = 0;
      goto LAB_00929575;
    }
  }
  puVar4 = (undefined4 *)0x0;
LAB_00929575:
  piVar8 = (int *)(in_ECX + 8);
  *(undefined4 **)(in_ECX + 4) = puVar4;
  piVar5 = piVar8;
  if (0xf < *(uint *)(in_ECX + 0x1c)) {
    piVar5 = (int *)*piVar8;
  }
  piVar5 = (int *)FUN_00a25090(piVar5,0);
  *(int **)(in_ECX + 4) = piVar5;
  if (piVar5 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar5 + 0x30))();
    if ((cVar2 != '\0') && (iVar6 = _fileno((FILE *)piVar5[3]), -1 < iVar6)) {
      FUN_00a52890();
    }
    FUN_009282e0();
    piVar8 = *(int **)(in_ECX + 4);
    cVar2 = (**(code **)(*piVar8 + 0x30))();
    if ((cVar2 != '\0') && (iVar6 = _fileno((FILE *)piVar8[3]), -1 < iVar6)) {
      FUN_00a52890();
    }
    (**(code **)(**(int **)(in_ECX + 4) + 0x34))();
    return;
  }
  if (0xf < *(uint *)(in_ECX + 0x1c)) {
    piVar8 = (int *)*piVar8;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00a112c0(1,"Could not open %s for writing!\n",piVar8);
}

