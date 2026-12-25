/* Static decompiler output; not original source. Address 0x00a78370 */

bool FUN_00a78370(undefined4 *param_1,char param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  int *piVar4;
  char cVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int *in_ECX;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined1 local_44 [4];
  int *local_40;
  undefined4 local_2c;
  undefined1 local_28;
  int local_24;
  int *local_20;
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00b141b5;
  local_10 = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  if ((param_2 != '\0') && (cVar5 = FUN_00a791d0(param_1), cVar5 != '\0')) {
    local_18 = in_ECX + 4;
    if (local_18 == (int *)0x0) {
      FUN_00a112c0(0x10,"Invalid mutex object specified");
    }
    else {
      (**(code **)(*local_18 + 0xc))(0xffffffff);
    }
    local_8._0_1_ = 1;
    piVar7 = (int *)FUN_00a79650(param_1);
    iVar1 = *piVar7;
    puVar9 = &param_3;
    uVar10 = 0xa783fb;
    FUN_008ef1d0(puVar9);
    local_8._0_1_ = 2;
    if ((*(int *)(local_24 + 0xc) != 0) &&
       ((*(byte *)(*(int *)(**(int **)(local_24 + 8) + 0x14) + 4) & 1) != 0)) {
      local_2c = *(undefined4 *)(iVar1 + 0x28);
      local_28 = 1;
      FUN_008ef1d0(&local_24);
      iVar8 = FUN_00a584d0(uVar10,puVar9);
      local_8 = CONCAT31(local_8._1_3_,3);
      local_14 = FUN_00a595a0(&local_2c);
      if (local_14 != iVar8) {
        FUN_00a59850(iVar8);
        uVar10 = *(undefined4 *)(iVar8 + 0xc);
        *(undefined4 *)(local_14 + 8) = *(undefined4 *)(iVar8 + 8);
        *(undefined4 *)(local_14 + 0xc) = uVar10;
        *(undefined1 *)(local_14 + 0x10) = *(undefined1 *)(iVar8 + 0x10);
      }
      local_8._0_1_ = 4;
      if (((local_40 != (int *)0x0) && (cVar5 = (**(code **)(*local_40 + 0xc))(), cVar5 != '\0')) &&
         (DAT_00c7f070 != (code *)0x0)) {
        (*DAT_00c7f070)(local_44);
      }
      FUN_00a5a2f0(*(undefined4 *)(iVar1 + 0x28));
      *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + 1;
    }
    local_8._0_1_ = 5;
    if (((local_20 != (int *)0x0) && (cVar5 = (**(code **)(*local_20 + 0xc))(), cVar5 != '\0')) &&
       (DAT_00c7f070 != (code *)0x0)) {
      (*DAT_00c7f070)(&local_24);
    }
    local_8._0_1_ = 6;
    (**(code **)(in_ECX[4] + 0x10))();
    local_8 = (uint)local_8._1_3_ << 8;
  }
  bVar3 = true;
  uVar10 = param_1[1];
  *param_3 = *param_1;
  param_3[1] = uVar10;
  piVar7 = *(int **)param_3[2];
  puVar9 = param_3;
  if (piVar7 != (int *)param_3[2]) {
    do {
      if ((bVar3) &&
         (cVar5 = (**(code **)(*in_ECX + 0x14))(puVar9,piVar7[5],piVar7[6],uVar6), puVar9 = param_3,
         cVar5 != '\0')) {
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
      piVar2 = (int *)piVar7[2];
      if (*(char *)((int)piVar2 + 0xd) == '\0') {
        cVar5 = *(char *)(*piVar2 + 0xd);
        piVar7 = piVar2;
        piVar2 = (int *)*piVar2;
        while (cVar5 == '\0') {
          cVar5 = *(char *)(*piVar2 + 0xd);
          piVar7 = piVar2;
          piVar2 = (int *)*piVar2;
        }
      }
      else {
        cVar5 = *(char *)(piVar7[1] + 0xd);
        piVar4 = (int *)piVar7[1];
        piVar2 = piVar7;
        while ((piVar7 = piVar4, cVar5 == '\0' && (piVar2 == (int *)piVar7[2]))) {
          cVar5 = *(char *)(piVar7[1] + 0xd);
          piVar4 = (int *)piVar7[1];
          piVar2 = piVar7;
        }
      }
    } while (piVar7 != (int *)puVar9[2]);
  }
  local_8 = 7;
  if (((param_4 != (int *)0x0) && (cVar5 = (**(code **)(*param_4 + 0xc))(), cVar5 != '\0')) &&
     (DAT_00c7f070 != (code *)0x0)) {
    (*DAT_00c7f070)(&param_3);
  }
  ExceptionList = local_10;
  return bVar3;
}

