/* Static decompiler output; not original source. Address 0x00aa4f20 */

int FUN_00aa4f20(int param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  undefined4 *puVar7;
  int in_ECX;
  float *pfVar8;
  int iVar9;
  int in_EDX;
  float *pfVar10;
  undefined4 *puVar11;
  int *piVar12;
  int iVar13;
  undefined4 *puVar14;
  int local_14;
  int local_10;
  
  iVar4 = *(int *)(in_ECX + 0x3f0);
  if (iVar4 != 0) {
    if (iVar4 * 2 == *(int *)(in_ECX + 0x80)) {
      pfVar5 = *(float **)(in_ECX + 0x454);
    }
    else if (iVar4 * 2 == *(int *)(in_ECX + 0x84)) {
      pfVar5 = *(float **)(in_ECX + 0x458);
    }
    else {
      _wassert(L"0",L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\ogg.cpp",
               0xc20);
      pfVar5 = (float *)0x0;
    }
    local_10 = 0;
    if (0 < *(int *)(in_ECX + 4)) {
      piVar12 = (int *)(in_ECX + 0x330);
      do {
        if (0 < iVar4) {
          iVar9 = piVar12[0x20];
          pfVar6 = (float *)(*piVar12 + param_1 * 4);
          pfVar10 = pfVar5 + iVar4 + -1;
          pfVar8 = pfVar5;
          iVar13 = iVar4;
          do {
            pfVar1 = (float *)((iVar9 - (int)pfVar5) + (int)pfVar8);
            fVar2 = *pfVar10;
            pfVar10 = pfVar10 + -1;
            fVar3 = *pfVar8;
            pfVar8 = pfVar8 + 1;
            *pfVar6 = *pfVar1 * fVar2 + *pfVar6 * fVar3;
            pfVar6 = pfVar6 + 1;
            iVar13 = iVar13 + -1;
          } while (iVar13 != 0);
        }
        local_10 = local_10 + 1;
        piVar12 = piVar12 + 1;
      } while (local_10 < *(int *)(in_ECX + 4));
    }
  }
  iVar4 = *(int *)(in_ECX + 0x3f0);
  local_14 = 0;
  *(int *)(in_ECX + 0x3f0) = in_EDX - param_2;
  if (0 < *(int *)(in_ECX + 4)) {
    puVar7 = (undefined4 *)(in_ECX + 0x3b0);
    do {
      if (param_2 < in_EDX) {
        puVar14 = (undefined4 *)(puVar7[-0x20] + param_2 * 4);
        iVar9 = param_2;
        puVar11 = (undefined4 *)*puVar7;
        do {
          iVar9 = iVar9 + 1;
          *puVar11 = *puVar14;
          puVar14 = puVar14 + 1;
          puVar11 = puVar11 + 1;
        } while (iVar9 < in_EDX);
      }
      local_14 = local_14 + 1;
      puVar7 = puVar7 + 1;
    } while (local_14 < *(int *)(in_ECX + 4));
  }
  if (iVar4 != 0) {
    if (param_2 <= in_EDX) {
      in_EDX = param_2;
    }
    *(int *)(in_ECX + 0x598) = *(int *)(in_ECX + 0x598) + (in_EDX - param_1);
    return in_EDX - param_1;
  }
  return 0;
}

