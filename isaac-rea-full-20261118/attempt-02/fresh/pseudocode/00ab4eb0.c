/* Static decompiler output; not original source. Address 0x00ab4eb0 */

void FUN_00ab4eb0(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  size_t _Size;
  undefined1 *puVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)*param_4;
  param_4 = (undefined4 *)0x0;
  if (0 < *(int *)(param_1 + 0x114)) {
    do {
      puVar4 = (undefined1 *)*param_3;
      puVar3 = (undefined1 *)*puVar5;
      _Size = *(size_t *)(param_1 + 0x5c);
      puVar1 = puVar3 + _Size;
      if (puVar3 < puVar1) {
        do {
          uVar2 = *puVar4;
          puVar4 = puVar4 + 1;
          *puVar3 = uVar2;
          puVar3[1] = uVar2;
          puVar3 = puVar3 + 2;
        } while (puVar3 < puVar1);
        _Size = *(size_t *)(param_1 + 0x5c);
      }
      memcpy((void *)puVar5[1],(void *)*puVar5,_Size);
      param_4 = (undefined4 *)((int)param_4 + 2);
      param_3 = param_3 + 1;
      puVar5 = puVar5 + 2;
    } while ((int)param_4 < *(int *)(param_1 + 0x114));
  }
  return;
}

