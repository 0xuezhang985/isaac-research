/* Static decompiler output; not original source. Address 0x006b9740 */

undefined4 FUN_006b9740(float *param_1)

{
  uint uVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float in_XMM2_Da;
  float fVar9;
  char local_2c [4];
  int local_28;
  uint local_20;
  float local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afa5b0;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (((*(uint *)(in_ECX + 0x168) & 0x20000000) == 0) && (0.0 < in_XMM2_Da)) {
    uVar6 = 0;
    piVar2 = (int *)(DAT_00c71678 + 0x1baa8);
    fVar9 = in_XMM2_Da * in_XMM2_Da;
    iVar4 = DAT_00c71678;
    local_18 = fVar9;
    if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar2 >> 2 != 0) {
      do {
        iVar3 = piVar2[1];
        if (iVar3 - *piVar2 >> 2 == 0) {
          FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n",uVar1);
          iVar3 = piVar2[1];
          iVar4 = DAT_00c71678;
          fVar9 = local_18;
        }
        piVar2 = (int *)*piVar2;
        if (uVar6 < (uint)(iVar3 - (int)piVar2 >> 2)) {
          piVar2 = piVar2 + uVar6;
        }
        fVar8 = param_1[1] - *(float *)(*piVar2 + 0x340);
        fVar7 = *param_1 - *(float *)(*piVar2 + 0x33c);
        if (fVar8 * fVar8 + fVar7 * fVar7 < fVar9) {
          ExceptionList = local_10;
          return 1;
        }
        piVar2 = (int *)(iVar4 + 0x1baa8);
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)(*(int *)(iVar4 + 0x1baac) - *piVar2 >> 2));
    }
    FUN_0041a790(local_2c,param_1,1);
    uVar1 = 0;
    if (local_20 != 0) {
      do {
        iVar4 = *(int *)(local_28 + uVar1 * 4);
        if (((iVar4 != 0) && (*(int *)(iVar4 + 0x28) == 3)) && (*(int *)(iVar4 + 0x2c) == 0x3e)) {
          if (local_2c[0] == '\0') {
            local_8 = 0;
            FUN_00a648b0(0,0);
          }
          ExceptionList = local_10;
          return 1;
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < local_20);
    }
    if (local_2c[0] == '\0') {
      if (DAT_00c7de78 == 0) {
        puVar5 = &DAT_00c7f618;
      }
      else {
        puVar5 = (uint *)(DAT_00c7de78 + 0x30);
      }
      if (local_28 != 0) {
        uVar6 = *(uint *)(local_28 + -4);
        uVar1 = *puVar5;
        *puVar5 = *puVar5 - uVar6;
        puVar5[1] = puVar5[1] - (uint)(uVar1 < uVar6);
        free((void *)(local_28 + -4));
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}

