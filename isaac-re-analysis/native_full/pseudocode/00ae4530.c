/* Static decompiler output; not original source. Address 0x00ae4530 */

void FUN_00ae4530(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  
  iVar7 = 0;
  if (0 < param_5) {
    do {
      iVar4 = *(int *)(param_6 + *(int *)(param_4 + iVar7 * 4) * 4);
      puVar5 = (undefined8 *)(param_2 + iVar4);
      puVar6 = (undefined8 *)(param_1 + iVar4);
      uVar1 = *(undefined8 *)((int)puVar5 + param_3);
      iVar4 = param_3 * 3;
      uVar2 = *(undefined8 *)((int)puVar5 + param_3 * 2);
      uVar3 = *(undefined8 *)((int)puVar5 + iVar4);
      *puVar6 = *puVar5;
      *(undefined8 *)((int)puVar6 + param_3) = uVar1;
      puVar5 = (undefined8 *)((int)puVar5 + param_3 * 4);
      *(undefined8 *)((int)puVar6 + param_3 * 2) = uVar2;
      *(undefined8 *)((int)puVar6 + iVar4) = uVar3;
      puVar6 = (undefined8 *)((int)puVar6 + param_3 * 4);
      uVar1 = *(undefined8 *)((int)puVar5 + param_3);
      uVar2 = *(undefined8 *)((int)puVar5 + param_3 * 2);
      uVar3 = *(undefined8 *)((int)puVar5 + iVar4);
      *puVar6 = *puVar5;
      *(undefined8 *)((int)puVar6 + param_3) = uVar1;
      *(undefined8 *)((int)puVar6 + param_3 * 2) = uVar2;
      *(undefined8 *)((int)puVar6 + iVar4) = uVar3;
      iVar7 = iVar7 + 1;
    } while (iVar7 < param_5);
  }
  return;
}

