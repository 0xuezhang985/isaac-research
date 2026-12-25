/* Static decompiler output; not original source. Address 0x009d8660 */

undefined8 * FUN_009d8660(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  code *pcVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int *in_ECX;
  uint uVar8;
  uint uVar9;
  undefined8 *puVar10;
  int iVar11;
  undefined8 *puVar12;
  
  iVar1 = *in_ECX;
  iVar11 = (in_ECX[1] - *in_ECX) / 0xc;
  if (iVar11 == 0x15555555) {
    FUN_00415bc0();
LAB_009d880e:
    FUN_0040cee0();
    pcVar2 = (code *)swi(3);
    puVar7 = (undefined8 *)(*pcVar2)();
    return puVar7;
  }
  uVar4 = iVar11 + 1;
  uVar9 = (in_ECX[2] - *in_ECX) / 0xc;
  if (0x15555555 - (uVar9 >> 1) < uVar9) {
    uVar8 = 0x15555555;
  }
  else {
    uVar9 = (uVar9 >> 1) + uVar9;
    uVar8 = uVar4;
    if (uVar4 <= uVar9) {
      uVar8 = uVar9;
    }
    if (0x15555555 < uVar8) goto LAB_009d880e;
  }
  puVar5 = (undefined8 *)FUN_0040cf00();
  puVar7 = (undefined8 *)((int)puVar5 + (((int)param_1 - iVar1) / 0xc) * 0xc);
  *puVar7 = *param_2;
  *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(param_2 + 1);
  puVar12 = (undefined8 *)in_ECX[1];
  puVar6 = (undefined8 *)*in_ECX;
  puVar3 = puVar5;
  if (param_1 == puVar12) {
    for (; puVar6 != puVar12; puVar6 = (undefined8 *)((int)puVar6 + 0xc)) {
      *puVar3 = *puVar6;
      *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(puVar6 + 1);
      puVar3 = (undefined8 *)((int)puVar3 + 0xc);
    }
  }
  else {
    puVar10 = puVar5;
    puVar3 = puVar7;
    if (puVar6 != param_1) {
      do {
        *puVar10 = *puVar6;
        puVar12 = puVar6 + 1;
        puVar6 = (undefined8 *)((int)puVar6 + 0xc);
        *(undefined4 *)(puVar10 + 1) = *(undefined4 *)puVar12;
        puVar10 = (undefined8 *)((int)puVar10 + 0xc);
      } while (puVar6 != param_1);
      puVar12 = (undefined8 *)in_ECX[1];
    }
    for (; param_1 != puVar12; param_1 = (undefined8 *)((int)param_1 + 0xc)) {
      *(undefined8 *)((int)puVar3 + 0xc) = *param_1;
      *(undefined4 *)((int)puVar3 + 0x14) = *(undefined4 *)(param_1 + 1);
      puVar3 = (undefined8 *)((int)puVar3 + 0xc);
    }
  }
  iVar1 = *in_ECX;
  if (iVar1 != 0) {
    uVar9 = ((in_ECX[2] - iVar1) / 0xc) * 0xc;
    iVar11 = iVar1;
    if (0xfff < uVar9) {
      iVar11 = *(int *)(iVar1 + -4);
      uVar9 = uVar9 + 0x23;
      if (0x1f < (iVar1 - iVar11) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar11,uVar9);
  }
  *in_ECX = (int)puVar5;
  in_ECX[1] = (int)puVar5 + uVar4 * 0xc;
  in_ECX[2] = uVar8 * 0xc + (int)puVar5;
  return puVar7;
}

