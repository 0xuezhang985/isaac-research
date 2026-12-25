/* Static decompiler output; not original source. Address 0x007cb5d0 */

void FUN_007cb5d0(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 in_XMM2_Da;
  
  iVar2 = *(int *)(in_ECX + 0x1b24);
  if ((iVar2 != 0) && (0 < *(int *)(in_ECX + 0x1b2c))) {
    uVar1 = *(undefined4 *)(in_ECX + 0x1b28);
    uVar3 = *(undefined4 *)(in_ECX + 0x1b30);
    FUN_00956780();
    FUN_0092dc30(iVar2,uVar1,uVar3,0,0x3f800000,0);
  }
  if (param_2 == 0) {
    FUN_00956780();
    FUN_0092dc30(param_1,in_XMM2_Da,2,0,0x3f800000,0);
    in_XMM2_Da = 0x3f800000;
    param_2 = 0;
    param_3 = 2;
    param_1 = 0;
  }
  *(undefined4 *)(in_ECX + 0x1b24) = param_1;
  *(undefined4 *)(in_ECX + 0x1b28) = in_XMM2_Da;
  *(int *)(in_ECX + 0x1b2c) = param_2;
  *(undefined4 *)(in_ECX + 0x1b30) = param_3;
  return;
}

