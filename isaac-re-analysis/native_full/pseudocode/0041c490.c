/* Static decompiler output; not original source. Address 0x0041c490 */

void FUN_0041c490(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  void *_Dst;
  int *in_ECX;
  int iVar11;
  int iVar12;
  uint *puVar13;
  int iVar14;
  uint uVar15;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af1690;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(*in_ECX + 0xd4) != 0) {
    _Dst = (void *)FUN_00a0f4e0(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    memset(_Dst,0,*(size_t *)(*in_ECX + 0xd4));
    fVar1 = param_3[1];
    fVar2 = *param_3;
    fVar3 = *param_2;
    fVar4 = param_2[1];
    fVar5 = (float)in_ECX[5];
    fVar6 = *param_2;
    for (iVar11 = (int)((param_2[1] - fVar1) / fVar5); iVar10 = (int)((fVar3 - fVar2) / fVar5),
        iVar11 <= (int)((fVar1 + fVar4) / fVar5); iVar11 = iVar11 + 1) {
      for (; iVar10 <= (int)((fVar2 + fVar6) / fVar5); iVar10 = iVar10 + 1) {
        iVar14 = iVar10 + in_ECX[3] * iVar11;
        if ((-1 < iVar14) && (iVar14 < (in_ECX[7] - in_ECX[6]) / 0xa4)) {
          uVar15 = 0;
          iVar14 = iVar14 * 0xa4 + in_ECX[6];
          if (*(int *)(iVar14 + 0xa0) != 0) {
            do {
              iVar7 = *(int *)(iVar14 + uVar15 * 4);
              iVar8 = *(int *)(iVar7 + 0x24);
              if (*(char *)(iVar8 + (int)_Dst) == '\0') {
                iVar12 = *(int *)(param_1 + 0xc);
                if (*(uint *)(param_1 + 8) < iVar12 + 1U) {
                  FUN_00a112c0(0x10,"EL: not enough space for push_back\n");
                  iVar12 = *(int *)(param_1 + 0xc);
                }
                *(int *)(*(int *)(param_1 + 4) + iVar12 * 4) = iVar7;
                *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
                *(undefined1 *)(iVar8 + (int)_Dst) = 1;
              }
              uVar15 = uVar15 + 1;
            } while (uVar15 < *(uint *)(iVar14 + 0xa0));
          }
        }
      }
    }
    if (DAT_00c7de78 == 0) {
      puVar13 = &DAT_00c7f618;
    }
    else {
      puVar13 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (_Dst != (void *)0x0) {
      uVar9 = *(uint *)((int)_Dst + -4);
      uVar15 = *puVar13;
      *puVar13 = *puVar13 - uVar9;
      puVar13[1] = puVar13[1] - (uint)(uVar15 < uVar9);
      free((void *)((int)_Dst + -4));
    }
  }
  ExceptionList = local_10;
  return;
}

