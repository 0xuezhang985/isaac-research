/* Static decompiler output; not original source. Address 0x0090c740 */

void FUN_0090c740(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 local_10 [12];
  
  FUN_009150d0(local_10,param_1);
  iVar1 = *(int *)(param_2 + 0x1e68);
  if (((iVar1 == 0) || (*(int *)(iVar1 + 0x161c) == -1)) ||
     (*(int *)(param_2 + 0x161c) <= *(int *)(iVar1 + 0x161c))) {
    iVar1 = param_2;
  }
  FUN_00906100(iVar1);
  FUN_009150d0(local_10,param_1);
  FUN_00906100(*(undefined4 *)(param_2 + 0x1e68));
  FUN_009150d0(local_10,param_1);
  FUN_00906100(*(undefined4 *)(param_2 + 0x1e6c));
  return;
}

