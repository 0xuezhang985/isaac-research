/* Static decompiler output; not original source. Address 0x00a7c760 */

undefined4 FUN_00a7c760(char *param_1,undefined1 param_2)

{
  int *piVar1;
  undefined8 *puVar2;
  char cVar3;
  char *pcVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int in_ECX;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  undefined4 uStack_24;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b08420;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar1 = (int *)(in_ECX + 0xa0);
  (**(code **)(*piVar1 + 0xc))(0xffffffff,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) goto LAB_00a7c8cf;
  local_14 = (int *)0x0;
  pcVar4 = (char *)FUN_00a17180(param_1);
  FUN_00a17f40(pcVar4,&local_14);
  piVar5 = local_14;
  if (local_14 == (int *)0x0) {
    if (pcVar4 != (char *)0x0) {
      if (*pcVar4 != '\0') {
        piVar5 = (int *)FUN_00a0f4c0(0x10);
        if (piVar5 == (int *)0x0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5[1] = 2;
          piVar5[2] = 0;
          *piVar5 = (int)KAGE::Filesys::File::vftable;
          piVar5[3] = 0;
        }
        if (*(code **)(*piVar5 + 0x24) == FUN_00a52540) {
          cVar3 = FUN_00a52540(pcVar4);
        }
        else {
          cVar3 = (**(code **)(*piVar5 + 0x24))(pcVar4);
        }
        if (cVar3 == '\0') {
          (**(code **)*piVar5)(1);
          piVar5 = (int *)0x0;
        }
      }
      local_8 = 1;
LAB_00a7c853:
      FUN_00a648b0(0,0);
      local_8 = 0xffffffff;
    }
  }
  else if (pcVar4 != (char *)0x0) {
    local_8 = 0;
    goto LAB_00a7c853;
  }
  if (piVar5 != (int *)0x0) {
    if (DAT_00c7de78 == 0) {
      puVar12 = &DAT_00c7f618;
    }
    else {
      puVar12 = (uint *)(DAT_00c7de78 + 0x30);
    }
    puVar6 = malloc(0x14);
    if (puVar6 == (undefined4 *)0x0) {
      FUN_00a23200(0x7fcb9dd6);
      puVar6 = (undefined4 *)0x0;
    }
    else {
      uVar11 = *puVar12;
      *puVar12 = *puVar12 + 0x14;
      *puVar6 = 0x14;
      puVar12[1] = puVar12[1] + (uint)(0xffffffeb < uVar11);
      puVar6 = puVar6 + 1;
    }
    puVar6[1] = 0;
    cVar3 = FUN_00a7c3d0(piVar5,puVar6,puVar6 + 1);
    if (cVar3 != '\0') {
      puVar6[3] = piVar5;
      uVar7 = FUN_00a5a7a0(0,0);
      uStack_24 = CONCAT31(uStack_24._1_3_,param_2);
      iVar9 = *(int *)(in_ECX + 0x24);
      uVar11 = *(uint *)(in_ECX + 0x1c);
      if (uVar11 <= iVar9 + 1U) {
        FUN_007530f0(iVar9);
        uVar11 = *(uint *)(in_ECX + 0x1c);
        iVar9 = *(int *)(in_ECX + 0x24);
      }
      *(uint *)(in_ECX + 0x20) = *(uint *)(in_ECX + 0x20) & uVar11 - 1;
      iVar9 = (iVar9 + *(int *)(in_ECX + 0x20) & uVar11 - 1) * 4;
      iVar10 = *(int *)(in_ECX + 0x18);
      if (*(int *)(iVar10 + iVar9) == 0) {
        uVar8 = FUN_00a0f4c0(0xc);
        *(undefined4 *)(iVar9 + *(int *)(in_ECX + 0x18)) = uVar8;
        iVar10 = *(int *)(in_ECX + 0x18);
      }
      puVar2 = *(undefined8 **)(iVar9 + iVar10);
      *puVar2 = CONCAT44(uStack_24,uVar7);
      *(undefined4 **)(puVar2 + 1) = puVar6;
      *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + 1;
      *(undefined1 *)(in_ECX + 0x90) = 0;
      (**(code **)(*piVar1 + 0x10))();
      ExceptionList = local_10;
      return 1;
    }
    FUN_00aef15c(puVar6,0x10);
  }
LAB_00a7c8cf:
  (**(code **)(*piVar1 + 0x10))();
  ExceptionList = local_10;
  return 0;
}

