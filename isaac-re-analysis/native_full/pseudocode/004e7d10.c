/* Static decompiler output; not original source. Address 0x004e7d10 */

int FUN_004e7d10(char param_1)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  float *in_EDX;
  int iVar4;
  int iVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  char local_38 [4];
  int local_34;
  uint local_2c;
  undefined4 local_24;
  float *local_20;
  float *local_1c;
  float local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af3d0d;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_20 = in_EDX;
  FUN_0041af60(local_38,0x325,0xffffffff,0xffffffff,0,0);
  local_8 = 0;
  iVar4 = 0;
  fVar7 = 1e+06;
  uVar6 = 0;
  local_18 = 1e+06;
  if (local_2c != 0) {
    do {
      iVar5 = *(int *)(local_34 + uVar6 * 4);
      if ((iVar5 == 0) ||
         (((*(int *)(DAT_00c71678 + 0x26614) < 2 || (*(int *)(iVar5 + 0x28) != 1)) &&
          (0x3dd < *(int *)(iVar5 + 0x28) - 10U)))) {
        iVar5 = 0;
      }
      local_24 = *(undefined4 *)(iVar5 + 0x16c);
      if ((((*(uint *)(iVar5 + 0x168) & 0x20) == 0) &&
          (((*(uint *)(iVar5 + 0x168) & 0x1000a20) == 0 ||
           (uVar2 = FUN_006eef60(uVar1), fVar7 = local_18, (uVar2 & 1) == 0)))) &&
         ((bool)param_1 == ((*(uint *)(iVar5 + 0x168) & 0x100) != 0))) {
        fVar7 = local_1c[1] - *(float *)(iVar5 + 0x340);
        fVar8 = *local_1c - *(float *)(iVar5 + 0x33c);
        fVar8 = fVar7 * fVar7 + fVar8 * fVar8;
        FUN_00435a50();
        fVar7 = local_18;
        if (fVar8 < local_18) {
          iVar4 = iVar5;
          fVar7 = fVar8;
          local_18 = fVar8;
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < local_2c);
  }
  *local_20 = fVar7;
  if (local_38[0] == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar3 = &DAT_00c7f618;
    }
    else {
      puVar3 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (local_34 != 0) {
      uVar6 = *(uint *)(local_34 + -4);
      uVar1 = *puVar3;
      *puVar3 = *puVar3 - uVar6;
      puVar3[1] = puVar3[1] - (uint)(uVar1 < uVar6);
      free((uint *)(local_34 + -4));
    }
  }
  ExceptionList = local_10;
  return iVar4;
}

