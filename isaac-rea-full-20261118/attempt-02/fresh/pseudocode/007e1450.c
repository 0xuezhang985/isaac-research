/* Static decompiler output; not original source. Address 0x007e1450 */

void FUN_007e1450(undefined4 *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int *in_ECX;
  int *piVar2;
  int *piVar3;
  float in_XMM3_Da;
  undefined1 local_20 [4];
  int *local_1c;
  float local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b008dd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = in_XMM3_Da;
  if ((int *)*in_ECX != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)*in_ECX + 0x28))(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    if (cVar1 != '\0') {
      FUN_00a2ae60(0);
      *(undefined2 *)(in_ECX + 2) = 0;
      *(undefined1 *)((int)in_ECX + 10) = 0;
      in_ECX[3] = 0x3f800000;
      in_ECX[4] = 0;
      in_ECX[5] = 0x3f800000;
    }
  }
  if (0xf < (uint)param_1[5]) {
    param_1 = (undefined4 *)*param_1;
  }
  (**(code **)(PTR_vftable_00c5aaa0 + 0x24))(local_20,param_1,1,0);
  local_8 = 0;
  FUN_00a2add0(local_20);
  local_8 = 1;
  if (local_1c != (int *)0x0) {
    cVar1 = (**(code **)(*local_1c + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7f484 != (code *)0x0)) {
      (*DAT_00c7f484)(local_20);
    }
  }
  local_8 = 0xffffffff;
  *(char *)(in_ECX + 2) = (char)param_2;
  piVar2 = (int *)0x0;
  if ((int *)*in_ECX != (int *)0x0) {
    (**(code **)(*(int *)*in_ECX + 0x40))(param_2);
    piVar2 = (int *)*in_ECX;
  }
  in_ECX[0xb] = 0;
  *(undefined1 *)(in_ECX + 10) = 1;
  in_ECX[5] = param_3;
  piVar3 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x58))(param_3);
    piVar3 = (int *)*in_ECX;
  }
  if (in_ECX[0xc] == 0) {
    in_ECX[8] = (int)local_18;
    in_ECX[7] = (int)local_18;
  }
  local_18 = local_18 * DAT_00c7167c;
  in_ECX[3] = (int)local_18;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x48))(local_18);
  }
  ExceptionList = local_10;
  return;
}

