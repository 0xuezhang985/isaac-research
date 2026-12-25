/* Static decompiler output; not original source. Address 0x006444d0 */

int FUN_006444d0(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_30;
  float local_20;
  float local_1c;
  int local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  iVar2 = DAT_00c71678;
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af70b0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((((*(uint *)(in_ECX + 0x168) & 0x100) != 0) &&
      (iVar1 = *(int *)(*(int *)(in_ECX + 0x410) + 0x3bc), iVar1 != 0)) &&
     (((1 < *(int *)(DAT_00c71678 + 0x26614) && (*(int *)(iVar1 + 0x28) == 1)) ||
      (*(int *)(iVar1 + 0x28) - 10U < 0x3de)))) {
    iVar2 = FUN_006be840();
    ExceptionList = local_10;
    return iVar2;
  }
  local_20 = *(float *)(in_ECX + 0x364);
  local_1c = *(float *)(in_ECX + 0x360);
  local_30 = 0.0;
  fVar8 = local_20 * local_20;
  local_18 = 0;
  fVar6 = local_1c * local_1c + fVar8;
  FUN_00435a50(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  if (0.0 < fVar6) {
    local_1c = local_1c * (1.0 / fVar6);
    local_20 = local_20 * (1.0 / fVar6);
  }
  iVar1 = *(int *)(iVar2 + 0x18300);
  fVar6 = *(float *)(in_ECX + 0x360);
  uVar5 = 0;
  iVar4 = 0;
  if (*(int *)(iVar1 + 0x1264) != 0) {
    do {
      iVar4 = *(int *)(*(int *)(iVar1 + 0x125c) + uVar5 * 4);
      if (((((1 < *(int *)(iVar2 + 0x26614)) && (iVar3 = 1, *(int *)(iVar4 + 0x28) == 1)) ||
           (iVar3 = *(int *)(iVar4 + 0x28), iVar3 - 10U < 0x3de)) &&
          ((*(int *)(iVar4 + 0x188) != 1 && (*(int *)(iVar4 + 0x188) != 0)))) &&
         (((*(char *)(iVar4 + 0x3b0) == '\0' && (*(char *)(iVar4 + 0x173) == '\0')) &&
          ((((*(uint *)(iVar4 + 0x168) & 0x10) == 0 || (iVar3 == 0x322)) || (iVar3 == 0x362)))))) {
        if (fVar6 * fVar6 + fVar8 <= 1e-05) {
          iVar2 = FUN_006eef60();
          fVar9 = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 2.3283064e-10
          ;
          iVar2 = DAT_00c71678;
        }
        else {
          fVar9 = *(float *)(iVar4 + 0x33c) - *(float *)(in_ECX + 0x33c);
          fVar10 = *(float *)(iVar4 + 0x340) - *(float *)(in_ECX + 0x340);
          fVar7 = fVar9 * fVar9 + fVar10 * fVar10;
          FUN_00435a50();
          if (0.0 < fVar7) {
            fVar9 = fVar9 * (1.0 / fVar7);
            fVar10 = fVar10 * (1.0 / fVar7);
          }
          fVar9 = local_1c * fVar9 + local_20 * fVar10;
        }
        if (local_30 < fVar9) {
          local_30 = fVar9;
          local_18 = iVar4;
        }
      }
      uVar5 = uVar5 + 1;
      iVar4 = local_18;
    } while (uVar5 < *(uint *)(iVar1 + 0x1264));
  }
  ExceptionList = local_10;
  return iVar4;
}

