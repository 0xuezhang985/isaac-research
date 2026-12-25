/* Static decompiler output; not original source. Address 0x00a1f1f0 */

void FUN_00a1f1f0(void *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int in_ECX;
  uint uVar7;
  
  memset(param_1,0,0x284);
  uVar7 = 0;
  if (*(int *)(in_ECX + 0x368) != 0) {
    puVar6 = (undefined4 *)(in_ECX + 0xe8);
    do {
      if ((param_2 == -1) || (puVar6[7] == param_2)) {
        iVar2 = *(int *)((int)param_1 + 0x280);
        *(int *)((int)param_1 + 0x280) = iVar2 + 1;
        uVar3 = puVar6[1];
        uVar4 = puVar6[2];
        uVar5 = puVar6[3];
        puVar1 = (undefined4 *)((int)param_1 + iVar2 * 0x28);
        *puVar1 = *puVar6;
        puVar1[1] = uVar3;
        puVar1[2] = uVar4;
        puVar1[3] = uVar5;
        uVar3 = puVar6[5];
        uVar4 = puVar6[6];
        uVar5 = puVar6[7];
        puVar1 = (undefined4 *)((int)param_1 + iVar2 * 0x28 + 0x10);
        *puVar1 = puVar6[4];
        puVar1[1] = uVar3;
        puVar1[2] = uVar4;
        puVar1[3] = uVar5;
        uVar3 = puVar6[9];
        puVar1 = (undefined4 *)((int)param_1 + iVar2 * 0x28 + 0x20);
        *puVar1 = puVar6[8];
        puVar1[1] = uVar3;
      }
      uVar7 = uVar7 + 1;
      puVar6 = puVar6 + 10;
    } while (uVar7 < *(uint *)(in_ECX + 0x368));
  }
  return;
}

