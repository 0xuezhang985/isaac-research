/* Static decompiler output; not original source. Address 0x00a17630 */

undefined1 * FUN_00a17630(undefined1 *param_1,undefined1 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  code *pcVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int *in_ECX;
  uint uVar9;
  uint uVar10;
  undefined1 *puVar11;
  
  iVar2 = *in_ECX;
  iVar6 = in_ECX[1] - iVar2 >> 3;
  if (iVar6 != 0x1fffffff) {
    uVar1 = iVar6 + 1;
    uVar9 = in_ECX[2] - iVar2 >> 3;
    if (0x1fffffff - (uVar9 >> 1) < uVar9) {
      uVar10 = 0x1fffffff;
    }
    else {
      uVar9 = (uVar9 >> 1) + uVar9;
      uVar10 = uVar1;
      if (uVar1 <= uVar9) {
        uVar10 = uVar9;
      }
      if (0x1fffffff < uVar10) goto LAB_00a17771;
    }
    puVar7 = (undefined1 *)FUN_0040cf00();
    puVar8 = puVar7 + ((int)param_1 - iVar2 >> 3) * 8;
    *puVar8 = *param_2;
    *(undefined4 *)(puVar8 + 4) = *(undefined4 *)(param_2 + 4);
    puVar3 = (undefined1 *)in_ECX[1];
    puVar11 = (undefined1 *)*in_ECX;
    puVar5 = puVar7;
    if (param_1 == puVar3) {
      for (; puVar11 != puVar3; puVar11 = puVar11 + 8) {
        *puVar5 = *puVar11;
        *(undefined4 *)(puVar5 + 4) = *(undefined4 *)(puVar11 + 4);
        puVar5 = puVar5 + 8;
      }
      FUN_00a16ec0(puVar5);
    }
    else {
      FUN_00a17780(puVar11,param_1,puVar7);
      FUN_00a17780(param_1,in_ECX[1],puVar8 + 8);
    }
    if (*in_ECX != 0) {
      FUN_00a16ec0(*in_ECX);
      iVar2 = *in_ECX;
      uVar9 = in_ECX[2] - iVar2 & 0xfffffff8;
      iVar6 = iVar2;
      if (0xfff < uVar9) {
        iVar6 = *(int *)(iVar2 + -4);
        uVar9 = uVar9 + 0x23;
        if (0x1f < (iVar2 - iVar6) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar6,uVar9);
    }
    *in_ECX = (int)puVar7;
    in_ECX[1] = (int)(puVar7 + uVar1 * 8);
    in_ECX[2] = (int)(puVar7 + uVar10 * 8);
    return puVar8;
  }
  FUN_00415bc0();
LAB_00a17771:
  FUN_0040cee0();
  pcVar4 = (code *)swi(3);
  puVar8 = (undefined1 *)(*pcVar4)();
  return puVar8;
}

