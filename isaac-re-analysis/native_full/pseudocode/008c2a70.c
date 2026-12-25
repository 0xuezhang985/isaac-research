/* Static decompiler output; not original source. Address 0x008c2a70 */

void FUN_008c2a70(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *in_ECX;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint local_8;
  
  puVar7 = (undefined4 *)in_ECX[1];
  puVar4 = (undefined4 *)*in_ECX;
  local_8 = (int)puVar7 - (int)puVar4 >> 3;
  uVar3 = (int)param_2 - (int)param_1 >> 3;
  if (uVar3 <= local_8) {
    puVar7 = puVar4;
    for (; param_1 != param_2; param_1 = param_1 + 2) {
      *puVar7 = *param_1;
      puVar7[1] = param_1[1];
      puVar7 = puVar7 + 2;
    }
    in_ECX[1] = (int)(puVar4 + uVar3 * 2);
    return;
  }
  uVar9 = in_ECX[2] - (int)puVar4 >> 3;
  if (uVar3 <= uVar9) {
LAB_008c2b42:
    puVar8 = param_1 + local_8 * 2;
    if (param_1 != puVar8) {
      iVar5 = (int)puVar4 - (int)param_1;
      do {
        *(undefined4 *)(iVar5 + (int)param_1) = *param_1;
        *(undefined4 *)(iVar5 + 4 + (int)param_1) = param_1[1];
        param_1 = param_1 + 2;
      } while (param_1 != puVar8);
      puVar7 = (undefined4 *)in_ECX[1];
    }
    for (; puVar8 != param_2; puVar8 = puVar8 + 2) {
      uVar1 = puVar8[1];
      *puVar7 = *puVar8;
      puVar7[1] = uVar1;
      puVar7 = puVar7 + 2;
    }
    in_ECX[1] = (int)puVar7;
    return;
  }
  if (uVar3 < 0x20000000) {
    if (0x1fffffff - (uVar9 >> 1) < uVar9) {
      uVar6 = 0x1fffffff;
    }
    else {
      uVar6 = (uVar9 >> 1) + uVar9;
      if (uVar6 < uVar3) {
        uVar6 = uVar3;
      }
    }
    if (puVar4 != (undefined4 *)0x0) {
      deallocate(puVar4,uVar9);
      *in_ECX = 0;
      in_ECX[1] = 0;
      in_ECX[2] = 0;
    }
    if (uVar6 < 0x20000000) {
      puVar4 = (undefined4 *)FUN_0040cf00();
      local_8 = 0;
      *in_ECX = (int)puVar4;
      in_ECX[1] = (int)puVar4;
      in_ECX[2] = (int)(puVar4 + uVar6 * 2);
      puVar7 = puVar4;
      goto LAB_008c2b42;
    }
  }
  else {
    FUN_00415bc0();
  }
  FUN_0040cee0();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

