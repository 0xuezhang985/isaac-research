/* Static decompiler output; not original source. Address 0x0042bca0 */

void FUN_0042bca0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x1df0) - *(int *)(param_1 + 0x1dec);
  if (iVar2 / 0x1c + (iVar2 >> 0x1f) != iVar2 >> 0x1f) {
    do {
      FUN_0078fec0(0,iVar2);
      iVar2 = *(int *)(param_1 + 0x1df0) - *(int *)(param_1 + 0x1dec);
    } while (iVar2 / 0x1c + (iVar2 >> 0x1f) != iVar2 >> 0x1f);
  }
  if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
    piVar1 = (int *)(param_1 + 0x13e0);
    iVar2 = 4;
    do {
      if ((int *)*piVar1 != (int *)0x0) {
        (**(code **)(*(int *)*piVar1 + 0x14))();
        if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)*piVar1)(1);
        }
        *piVar1 = 0;
      }
      piVar1 = piVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    if (DAT_00c73670 != (undefined4 *)0x0) {
      piVar1 = (int *)(**(code **)*DAT_00c73670)();
      (**(code **)(*piVar1 + 4))(0x10,param_1);
      *(int **)(param_1 + 0x13e0) = piVar1;
      return;
    }
    *(undefined4 *)(param_1 + 0x13e0) = 0;
  }
  return;
}

