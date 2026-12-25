/* Static decompiler output; not original source. Address 0x007381b0 */

void FUN_007381b0(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *in_ECX;
  
  *in_ECX = 1;
  *(undefined4 *)(in_ECX + 8) = param_1;
  *(undefined4 *)(in_ECX + 0xc) = param_2;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(int *)(in_ECX + 0x18) = param_3;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x24) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x28) = DAT_00c35d20;
  *(undefined4 *)(in_ECX + 0x2c) = DAT_00c35d24;
  *(int *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  iVar2 = FUN_00a0f4c0(0x14);
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  *(int *)(iVar2 + 8) = iVar2;
  *(undefined2 *)(iVar2 + 0xc) = 0x101;
  *(int *)(in_ECX + 0x30) = iVar2;
  in_ECX[0x3c] = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  in_ECX[0x44] = 0;
  uVar1 = *(undefined4 *)(&DAT_00c5d37c + param_3 * 8);
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(&DAT_00c5d378 + param_3 * 8);
  *(undefined4 *)(in_ECX + 0x14) = uVar1;
  return;
}

