/* Static decompiler output; not original source. Address 0x0082ea50 */

void FUN_0082ea50(uint param_1,undefined4 *param_2,code *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  undefined4 *puVar8;
  int in_ECX;
  int iVar9;
  int in_EDX;
  int iVar10;
  
  iVar7 = (int)(param_1 - 1) >> 1;
  iVar5 = in_EDX;
  while (iVar5 < iVar7) {
    iVar10 = iVar5 * 2 + 2;
    iVar9 = iVar10 * 0x10 + in_ECX;
    cVar6 = (*param_3)(iVar9,iVar9 + -0x10);
    if (cVar6 != '\0') {
      iVar10 = iVar5 * 2 + 1;
    }
    puVar8 = (undefined4 *)(in_ECX + iVar10 * 0x10);
    uVar2 = puVar8[1];
    uVar3 = puVar8[2];
    uVar4 = puVar8[3];
    puVar1 = (undefined4 *)(in_ECX + iVar5 * 0x10);
    *puVar1 = *puVar8;
    puVar1[1] = uVar2;
    puVar1[2] = uVar3;
    puVar1[3] = uVar4;
    iVar5 = iVar10;
  }
  if ((iVar5 == iVar7) && ((param_1 & 1) == 0)) {
    puVar1 = (undefined4 *)(in_ECX + -0x10 + param_1 * 0x10);
    uVar2 = puVar1[1];
    uVar3 = puVar1[2];
    uVar4 = puVar1[3];
    puVar8 = (undefined4 *)(in_ECX + iVar5 * 0x10);
    *puVar8 = *puVar1;
    puVar8[1] = uVar2;
    puVar8[2] = uVar3;
    puVar8[3] = uVar4;
    iVar5 = param_1 - 1;
  }
  while (in_EDX < iVar5) {
    iVar7 = iVar5 + -1 >> 1;
    puVar8 = (undefined4 *)(iVar7 * 0x10 + in_ECX);
    cVar6 = (*param_3)(puVar8,param_2);
    if (cVar6 == '\0') break;
    uVar2 = puVar8[1];
    uVar3 = puVar8[2];
    uVar4 = puVar8[3];
    puVar1 = (undefined4 *)(in_ECX + iVar5 * 0x10);
    *puVar1 = *puVar8;
    puVar1[1] = uVar2;
    puVar1[2] = uVar3;
    puVar1[3] = uVar4;
    iVar5 = iVar7;
  }
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  puVar8 = (undefined4 *)(in_ECX + iVar5 * 0x10);
  *puVar8 = *param_2;
  puVar8[1] = uVar2;
  puVar8[2] = uVar3;
  puVar8[3] = uVar4;
  return;
}

