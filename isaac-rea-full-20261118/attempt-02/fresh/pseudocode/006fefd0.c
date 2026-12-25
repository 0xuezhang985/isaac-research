/* Static decompiler output; not original source. Address 0x006fefd0 */

void FUN_006fefd0(float *param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  uint uVar8;
  uint *puVar9;
  float fVar10;
  undefined4 uVar11;
  float in_XMM3_Da;
  float fVar12;
  float in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined1 local_70 [40];
  char local_48 [4];
  int local_44;
  uint local_3c;
  float local_38;
  float local_34;
  uint local_2c;
  float local_28;
  char local_22;
  char local_21;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00afc25d;
  local_1c = ExceptionList;
  uVar8 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_28 = in_XMM3_Da;
  FUN_00431310(param_3);
  if (param_3 == 0) {
LAB_006ff066:
    bVar7 = false;
    local_21 = '\x01';
    if (param_3 != 0) goto LAB_006ff070;
LAB_006ff09f:
    local_22 = '\0';
  }
  else {
    if ((*(int *)(param_3 + 0x28) == 1) ||
       ((*(int *)(param_3 + 0x28) == 3 && ((*(uint *)(param_3 + 0x168) & 0x100) == 0)))) {
      bVar7 = true;
      local_21 = '\0';
    }
    else {
      if ((param_3 == 0) || ((*(uint *)(param_3 + 0x168) & 0x20000000) == 0)) goto LAB_006ff066;
      bVar7 = false;
      local_21 = '\0';
    }
LAB_006ff070:
    if (!bVar7) {
      if (((*(uint *)(param_3 + 0x168) & 0x100) == 0) &&
         ((*(uint *)(param_3 + 0x168) & 0x20000100) == 0)) goto LAB_006ff09f;
    }
    local_22 = '\x01';
  }
  local_34 = (param_2[1] + param_1[1]) * 0.5;
  local_38 = (*param_2 + *param_1) * 0.5;
  FUN_00435a50(uVar8);
  FUN_0041a790(local_48,&local_38,0xffffffff);
  local_14 = 0;
  local_2c = 0;
  if (local_3c != 0) {
    do {
      piVar4 = *(int **)(local_44 + local_2c * 4);
      fVar1 = (float)piVar4[0xcf];
      fVar2 = *param_2;
      fVar3 = (float)piVar4[0xd0];
      fVar10 = fVar1;
      if (fVar1 <= *param_1) {
        fVar10 = *param_1;
      }
      fVar12 = fVar3;
      if (fVar3 <= param_1[1]) {
        fVar12 = param_1[1];
      }
      if (fVar2 <= fVar10) {
        fVar10 = fVar2;
      }
      if (fVar2 <= fVar12) {
        fVar12 = fVar2;
      }
      if (((fVar10 == fVar1) && (fVar12 == fVar3)) && (piVar4[0x62] != 0)) {
        iVar5 = piVar4[10];
        if (((iVar5 == 1) || (iVar5 == 3)) && (local_21 != '\0')) {
          if (local_28 < in_stack_00000020) {
            uVar11 = 0x3f800000;
          }
          else {
            uVar11 = 0x40000000;
          }
          (**(code **)(*piVar4 + 0x20))(uVar11,0,0,local_70,0x1e);
        }
        else if ((((1 < *(int *)(DAT_00c71678 + 0x26614)) && (iVar5 == 1)) || (iVar5 - 10U < 0x3de))
                && (local_22 != '\0')) {
          (**(code **)(*piVar4 + 0x20))(local_28,0,0,local_70,0x1e);
          FUN_0067af60(in_stack_00000024,in_stack_00000028,in_stack_0000002c,in_stack_00000030,
                       param_3,0x40600000);
        }
      }
      local_2c = local_2c + 1;
    } while (local_2c < local_3c);
  }
  if (local_48[0] == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar9 = &DAT_00c7f618;
    }
    else {
      puVar9 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (local_44 != 0) {
      uVar6 = *(uint *)(local_44 + -4);
      uVar8 = *puVar9;
      *puVar9 = *puVar9 - uVar6;
      puVar9[1] = puVar9[1] - (uint)(uVar8 < uVar6);
      free((void *)(local_44 + -4));
    }
  }
  ExceptionList = local_1c;
  return;
}

