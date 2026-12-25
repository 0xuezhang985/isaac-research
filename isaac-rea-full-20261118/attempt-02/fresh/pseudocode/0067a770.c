/* Static decompiler output; not original source. Address 0x0067a770 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0067a770(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  char local_2c [4];
  int local_28;
  uint local_20;
  float local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af7a20;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_0041af60(local_2c,2,0xffffffff,0xffffffff,0,0);
  iVar7 = 0;
  uVar8 = 0;
  local_1c = 40.0;
  local_18 = 0;
  iVar4 = local_28;
  iVar6 = local_14;
  if (local_20 != 0) {
    do {
      iVar1 = *(int *)(iVar4 + uVar8 * 4);
      fVar9 = local_1c;
      iVar2 = local_18;
      if (iVar1 != iVar6) {
        if ((((*(uint *)(iVar1 + 0x428) & _DAT_00c34810) != 0 ||
              (*(uint *)(iVar1 + 0x42c) & _DAT_00c34814) != 0) ||
            ((*(uint *)(iVar1 + 0x430) & _DAT_00c34818) != 0 ||
             (*(uint *)(iVar1 + 0x434) & _DAT_00c3481c) != 0)) &&
           ((*(int *)(iVar1 + 0x494) == 0 || (*(int *)(*(int *)(iVar1 + 0x494) + 0x28) != 2)))) {
          fVar9 = *(float *)(local_14 + 0x340) - *(float *)(iVar1 + 0x340);
          fVar10 = *(float *)(local_14 + 0x33c) - *(float *)(iVar1 + 0x33c);
          fVar9 = fVar9 * fVar9 + fVar10 * fVar10;
          FUN_00435a50(uVar3);
          iVar4 = local_28;
          iVar6 = local_14;
          iVar7 = iVar1;
          iVar2 = iVar1;
          if (fVar9 < local_1c) goto LAB_0067a88e;
        }
        iVar4 = local_28;
        iVar6 = local_14;
        iVar7 = local_18;
        fVar9 = local_1c;
        iVar2 = local_18;
      }
LAB_0067a88e:
      local_18 = iVar2;
      local_1c = fVar9;
      uVar8 = uVar8 + 1;
    } while (uVar8 < local_20);
  }
  if (local_2c[0] == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar5 = &DAT_00c7f618;
    }
    else {
      puVar5 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (local_28 != 0) {
      uVar8 = *(uint *)(local_28 + -4);
      uVar3 = *puVar5;
      *puVar5 = *puVar5 - uVar8;
      puVar5[1] = puVar5[1] - (uint)(uVar3 < uVar8);
      free((uint *)(local_28 + -4));
    }
  }
  ExceptionList = local_10;
  return iVar7;
}

