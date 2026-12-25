/* Static decompiler output; not original source. Address 0x0067a8f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0067a8f0(void)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  int in_ECX;
  int iVar8;
  int iVar9;
  bool bVar10;
  float fVar11;
  float fVar12;
  char local_30 [4];
  int local_2c;
  uint local_24;
  float local_20;
  uint local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af4e20;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = in_ECX;
  FUN_0041af60(local_30,2,0xffffffff,0xffffffff,0,0);
  iVar9 = 0;
  local_20 = 20.0;
  local_18 = 0;
  local_1c = 0;
  iVar6 = local_2c;
  if (local_24 != 0) {
    do {
      iVar8 = *(int *)(iVar6 + local_1c * 4);
      fVar11 = local_20;
      iVar4 = local_18;
      if (iVar8 != in_ECX) {
        iVar6 = local_2c;
        in_ECX = local_14;
        if ((((*(uint *)(iVar8 + 0x428) & _DAT_00c34810) != 0 ||
              (*(uint *)(iVar8 + 0x42c) & _DAT_00c34814) != 0) ||
            ((*(uint *)(iVar8 + 0x430) & _DAT_00c34818) != 0 ||
             (*(uint *)(iVar8 + 0x434) & _DAT_00c3481c) != 0)) && (*(int *)(iVar8 + 0x498) == 0)) {
          bVar3 = true;
          do {
            if (iVar8 == 0) goto LAB_0067aa2a;
            if (((*(uint *)(iVar8 + 0x428) & _DAT_00c34810) == 0 &&
                 (*(uint *)(iVar8 + 0x42c) & _DAT_00c34814) == 0) &&
               (bVar2 = bVar3,
               (*(uint *)(iVar8 + 0x430) & _DAT_00c34818) == 0 &&
               (*(uint *)(iVar8 + 0x434) & _DAT_00c3481c) == 0)) break;
            bVar10 = iVar8 != local_14;
            iVar8 = *(int *)(iVar8 + 0x494);
            bVar2 = false;
            if (bVar10) {
              bVar2 = bVar3;
            }
            if ((iVar8 == 0) || (*(int *)(iVar8 + 0x28) != 2)) {
              iVar8 = 0;
            }
            bVar3 = bVar2;
          } while (bVar2);
          if (bVar2) {
LAB_0067aa2a:
            iVar9 = *(int *)(local_2c + local_1c * 4);
            fVar11 = *(float *)(local_14 + 0x340) - *(float *)(iVar9 + 0x340);
            fVar12 = *(float *)(local_14 + 0x33c) - *(float *)(iVar9 + 0x33c);
            fVar11 = fVar11 * fVar11 + fVar12 * fVar12;
            FUN_00435a50(uVar5);
            iVar6 = local_2c;
            iVar4 = iVar9;
            if (fVar11 < local_20) goto LAB_0067aa8b;
          }
          iVar6 = local_2c;
          iVar9 = local_18;
          fVar11 = local_20;
          iVar4 = local_18;
        }
      }
LAB_0067aa8b:
      local_18 = iVar4;
      local_20 = fVar11;
      local_1c = local_1c + 1;
    } while (local_1c < local_24);
  }
  if (local_30[0] == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar7 = &DAT_00c7f618;
    }
    else {
      puVar7 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (local_2c != 0) {
      uVar1 = *(uint *)(local_2c + -4);
      uVar5 = *puVar7;
      *puVar7 = *puVar7 - uVar1;
      puVar7[1] = puVar7[1] - (uint)(uVar5 < uVar1);
      free((uint *)(local_2c + -4));
    }
  }
  ExceptionList = local_10;
  return iVar9;
}

