/* Static decompiler output; not original source. Address 0x0060ddd0 */

void FUN_0060ddd0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x2c) != 0xe7) {
    FUN_00a112c0(0x10,"Trying to set locust config index on something that isn\'t a locust\n");
  }
  *(undefined4 *)(in_ECX + 0xd7c) = param_1;
  iVar2 = FUN_006470f0();
  FUN_0064aab0(iVar2 + 0x84,iVar2 + 0x9c,in_ECX + 0x48);
  *(float *)(in_ECX + 0x370) =
       *(float *)(*(int *)(in_ECX + 0x330) + 0x38) * *(float *)(iVar2 + 0x78);
  uVar1 = *(undefined4 *)(iVar2 + 0x78);
  *(undefined4 *)(in_ECX + 0xe4) = uVar1;
  *(undefined4 *)(in_ECX + 0xe8) = uVar1;
  return;
}

