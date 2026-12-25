/* Static decompiler output; not original source. Address 0x00ab4e50 */

void FUN_00ab4e50(int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  
  iVar4 = 0;
  param_4 = (undefined4 *)*param_4;
  if (0 < *(int *)(param_1 + 0x114)) {
    param_3 = param_3 - (int)param_4;
    do {
      puVar2 = *(undefined1 **)(param_3 + (int)param_4);
      puVar3 = (undefined1 *)*param_4;
      puVar5 = puVar3 + *(int *)(param_1 + 0x5c);
      for (; puVar3 < puVar5; puVar3 = puVar3 + 2) {
        uVar1 = *puVar2;
        puVar2 = puVar2 + 1;
        *puVar3 = uVar1;
        puVar3[1] = uVar1;
      }
      iVar4 = iVar4 + 1;
      param_4 = param_4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x114));
  }
  return;
}

