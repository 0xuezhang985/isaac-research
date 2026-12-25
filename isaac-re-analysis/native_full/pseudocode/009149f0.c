/* Static decompiler output; not original source. Address 0x009149f0 */

undefined4 * FUN_009149f0(int param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *in_ECX;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b09ad0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar10 = *in_ECX;
  iVar4 = in_ECX[1] - iVar10 >> 5;
  if (iVar4 == 0x7ffffff) {
    FUN_00415bc0();
LAB_00914b8b:
    FUN_0040cee0();
    pcVar3 = (code *)swi(3);
    puVar6 = (undefined4 *)(*pcVar3)();
    return puVar6;
  }
  uVar1 = iVar4 + 1;
  uVar7 = in_ECX[2] - iVar10 >> 5;
  if (0x7ffffff - (uVar7 >> 1) < uVar7) {
    uVar8 = 0x7ffffff;
  }
  else {
    uVar7 = (uVar7 >> 1) + uVar7;
    uVar8 = uVar1;
    if (uVar1 <= uVar7) {
      uVar8 = uVar7;
    }
    if (0x7ffffff < uVar8) goto LAB_00914b8b;
  }
  puVar5 = (undefined4 *)FUN_0040cf00();
  puVar9 = (undefined4 *)((param_1 - iVar10 & 0xffffffe0U) + (int)puVar5);
  local_8 = 0;
  *puVar9 = *param_2;
  uVar2 = param_2[3];
  puVar9[2] = param_2[2];
  puVar9[3] = uVar2;
  puVar9[4] = param_2[4];
  FUN_00915d70(param_2 + 5);
  iVar10 = *in_ECX;
  puVar6 = puVar5;
  if (param_1 != in_ECX[1]) {
    FUN_00915e30(puVar5,iVar10);
    puVar6 = puVar9 + 8;
  }
  FUN_00915e30(puVar6,iVar10);
  iVar10 = *in_ECX;
  if (iVar10 != 0) {
    iVar4 = in_ECX[1];
    if (iVar10 != iVar4) {
      do {
        FUN_00426980();
        iVar10 = iVar10 + 0x20;
      } while (iVar10 != iVar4);
      iVar10 = *in_ECX;
    }
    uVar7 = in_ECX[2] - iVar10 & 0xffffffe0;
    iVar4 = iVar10;
    if (0xfff < uVar7) {
      iVar4 = *(int *)(iVar10 + -4);
      uVar7 = uVar7 + 0x23;
      if (0x1f < (iVar10 - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar7);
  }
  *in_ECX = (int)puVar5;
  in_ECX[1] = (int)(puVar5 + uVar1 * 8);
  in_ECX[2] = (int)(puVar5 + uVar8 * 8);
  ExceptionList = local_10;
  return puVar9;
}

