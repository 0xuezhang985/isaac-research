/* Static decompiler output; not original source. Address 0x00a00d10 */

void FUN_00a00d10(void)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  char local_48 [4];
  int local_44;
  uint local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  int local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b1076d;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar5 = *(int *)(in_ECX + 4);
  local_18 = 1.0;
  if ((iVar5 != 0) &&
     ((*(int *)(iVar5 + 0x28) == 1 ||
      ((*(int *)(iVar5 + 0x28) == 3 && (iVar5 = *(int *)(iVar5 + 0x410), iVar5 != 0)))))) {
    local_18 = *(float *)(iVar5 + 0x1464);
  }
  local_28 = in_ECX;
  FUN_0041af60(local_48,7,0xffffffff,0xffffffff,0,0);
  uVar7 = 0;
  local_8 = 0;
  if (local_3c != 0) {
    do {
      iVar5 = *(int *)(local_44 + uVar7 * 4);
      if ((iVar5 == *(int *)(in_ECX + 0x48)) || (*(int *)(iVar5 + 0x3bc) == *(int *)(in_ECX + 0x48))
         ) {
        fVar8 = *(float *)(iVar5 + 0x41c) * 0.017453292;
        local_1c = fVar8;
        FUN_0041d520(uVar2);
        uVar1 = *(undefined4 *)(in_ECX + 4);
        fVar9 = local_1c;
        local_14 = fVar8;
        FUN_0041d540();
        local_24 = fVar9 * 10.0;
        local_14 = local_14 * 10.0;
        iVar3 = FUN_006eef60();
        fVar8 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 *
                3.14;
        fVar8 = fVar8 + fVar8;
        local_1c = fVar8;
        FUN_0041d520();
        uVar10 = 0xa00e61;
        fVar9 = local_1c;
        local_20 = fVar8;
        FUN_0041d540();
        in_ECX = local_28;
        local_38 = *(undefined4 *)(iVar5 + 0x33c);
        local_34 = *(undefined4 *)(iVar5 + 0x340);
        local_30 = (fVar9 * 3.0 + local_24) * local_18;
        local_2c = (local_20 * 3.0 + local_14) * local_18;
        piVar4 = (int *)FUN_009f6e60(&local_38,&local_30,0,uVar1,0x3f800000,uVar10);
        (**(code **)(*piVar4 + 0xc))();
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < local_3c);
  }
  if (local_48[0] == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar6 = &DAT_00c7f618;
    }
    else {
      puVar6 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (local_44 != 0) {
      uVar7 = *(uint *)(local_44 + -4);
      uVar2 = *puVar6;
      *puVar6 = *puVar6 - uVar7;
      puVar6[1] = puVar6[1] - (uint)(uVar2 < uVar7);
      free((uint *)(local_44 + -4));
    }
  }
  ExceptionList = local_10;
  return;
}

