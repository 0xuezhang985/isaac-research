/* Static decompiler output; not original source. Address 0x00ae3240 */

void FUN_00ae3240(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  iVar3 = 0;
  if (0 < param_5) {
    do {
      iVar1 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      iVar1 = *(int *)(param_6 + *(int *)(param_4 + iVar1) * 4);
      puVar4 = (undefined4 *)(param_2 + iVar1);
      puVar6 = (undefined4 *)(param_1 + iVar1);
      uVar2 = puVar4[1];
      puVar5 = (undefined4 *)((int)puVar4 + param_3);
      *puVar6 = *puVar4;
      puVar6[1] = uVar2;
      puVar6 = (undefined4 *)((int)puVar6 + param_3);
      uVar2 = puVar5[1];
      puVar4 = (undefined4 *)((int)puVar5 + param_3);
      *puVar6 = *puVar5;
      puVar6[1] = uVar2;
      puVar6 = (undefined4 *)((int)puVar6 + param_3);
      uVar2 = puVar4[1];
      puVar5 = (undefined4 *)((int)puVar4 + param_3);
      *puVar6 = *puVar4;
      puVar6[1] = uVar2;
      puVar6 = (undefined4 *)((int)puVar6 + param_3);
      uVar2 = puVar5[1];
      puVar4 = (undefined4 *)((int)puVar5 + param_3);
      *puVar6 = *puVar5;
      puVar6[1] = uVar2;
      puVar6 = (undefined4 *)((int)puVar6 + param_3);
      uVar2 = puVar4[1];
      puVar5 = (undefined4 *)((int)puVar4 + param_3);
      *puVar6 = *puVar4;
      puVar6[1] = uVar2;
      puVar6 = (undefined4 *)((int)puVar6 + param_3);
      uVar2 = puVar5[1];
      puVar4 = (undefined4 *)((int)puVar5 + param_3);
      *puVar6 = *puVar5;
      puVar6[1] = uVar2;
      puVar6 = (undefined4 *)((int)puVar6 + param_3);
      uVar2 = puVar4[1];
      *puVar6 = *puVar4;
      puVar6[1] = uVar2;
      uVar2 = *(undefined4 *)((int)puVar4 + param_3 + 4);
      *(undefined4 *)((int)puVar6 + param_3) = *(undefined4 *)((int)puVar4 + param_3);
      *(undefined4 *)((int)puVar6 + param_3 + 4) = uVar2;
    } while (iVar3 < param_5);
  }
  return;
}

