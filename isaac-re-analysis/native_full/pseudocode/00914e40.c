/* Static decompiler output; not original source. Address 0x00914e40 */

int FUN_00914e40(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  code *pcVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  int *in_ECX;
  uint uVar12;
  int *piVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 *puVar16;
  uint local_1c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b09b25;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar15 = *in_ECX;
  iVar7 = in_ECX[1] - iVar15 >> 4;
  if (iVar7 != 0xfffffff) {
    uVar1 = iVar7 + 1;
    uVar12 = in_ECX[2] - iVar15 >> 4;
    if (0xfffffff - (uVar12 >> 1) < uVar12) {
      local_1c = 0xfffffff;
    }
    else {
      uVar12 = (uVar12 >> 1) + uVar12;
      local_1c = uVar1;
      if (uVar1 <= uVar12) {
        local_1c = uVar12;
      }
      if (0xfffffff < local_1c) goto LAB_009150c4;
    }
    puVar8 = (undefined4 *)FUN_0040cf00();
    iVar15 = ((int)param_1 - iVar15 & 0xfffffff0U) + (int)puVar8;
    local_8._0_1_ = 0;
    local_8._1_3_ = 0;
    FUN_00914de0(param_2);
    puVar4 = (undefined4 *)in_ECX[1];
    puVar16 = (undefined4 *)*in_ECX;
    puVar14 = puVar8;
    if (param_1 == puVar4) {
      for (; local_8._0_1_ = 1, puVar16 != puVar4; puVar16 = puVar16 + 4) {
        piVar2 = puVar14 + 2;
        uVar9 = puVar16[1];
        *puVar14 = *puVar16;
        puVar14[1] = uVar9;
        *piVar2 = 0;
        puVar14[3] = 0;
        iVar7 = FUN_00a0f4c0(0x20);
        *(int *)iVar7 = iVar7;
        *(int *)(iVar7 + 4) = iVar7;
        *(int *)(iVar7 + 8) = iVar7;
        *(undefined2 *)(iVar7 + 0xc) = 0x101;
        *piVar2 = iVar7;
        local_8._0_1_ = 2;
        uVar9 = FUN_00916020(*(undefined4 *)(puVar16[2] + 4),iVar7,puVar8);
        *(undefined4 *)(*piVar2 + 4) = uVar9;
        puVar14[3] = puVar16[3];
        piVar10 = (int *)*piVar2;
        piVar13 = (int *)piVar10[1];
        if (*(char *)((int)piVar13 + 0xd) == '\0') {
          piVar6 = (int *)*piVar13;
          if (*(char *)(*piVar13 + 0xd) == '\0') {
            do {
              piVar13 = piVar6;
              piVar6 = (int *)*piVar13;
            } while (*(char *)(*piVar13 + 0xd) == '\0');
            piVar10 = (int *)*piVar2;
          }
          *piVar10 = (int)piVar13;
          iVar7 = *(int *)(*piVar2 + 4);
          iVar11 = *(int *)(iVar7 + 8);
          cVar3 = *(char *)(iVar11 + 0xd);
          while (cVar3 == '\0') {
            cVar3 = *(char *)(*(int *)(iVar11 + 8) + 0xd);
            iVar7 = iVar11;
            iVar11 = *(int *)(iVar11 + 8);
          }
          *(int *)(*piVar2 + 8) = iVar7;
        }
        else {
          *piVar10 = (int)piVar10;
          *(int *)(*piVar2 + 8) = *piVar2;
        }
        puVar14 = puVar14 + 4;
      }
      FUN_00915be0(puVar4);
    }
    else {
      FUN_00915ca0(puVar16,param_1,puVar8);
      FUN_00915ca0(param_1,in_ECX[1],iVar15 + 0x10);
    }
    if (*in_ECX != 0) {
      FUN_00915be0(*in_ECX);
      iVar7 = *in_ECX;
      uVar12 = in_ECX[2] - iVar7 & 0xfffffff0;
      iVar11 = iVar7;
      if (0xfff < uVar12) {
        iVar11 = *(int *)(iVar7 + -4);
        uVar12 = uVar12 + 0x23;
        if (0x1f < (iVar7 - iVar11) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar11,uVar12);
    }
    *in_ECX = (int)puVar8;
    in_ECX[1] = (int)(puVar8 + uVar1 * 4);
    in_ECX[2] = (int)(puVar8 + local_1c * 4);
    ExceptionList = local_10;
    return iVar15;
  }
  FUN_00415bc0();
LAB_009150c4:
  FUN_0040cee0();
  pcVar5 = (code *)swi(3);
  iVar15 = (*pcVar5)();
  return iVar15;
}

