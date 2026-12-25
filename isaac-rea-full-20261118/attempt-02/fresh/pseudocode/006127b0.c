/* Static decompiler output; not original source. Address 0x006127b0 */

void FUN_006127b0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  if (-1 < *(int *)(in_ECX + 0xd70)) {
    FUN_00612440(*(int *)(in_ECX + 0xd70),0);
  }
  *(int *)(in_ECX + 0xd70) = param_1;
  iVar3 = param_1;
  if (param_1 < 1) {
    iVar3 = 0;
  }
  iVar2 = 10;
  if (iVar3 < 10) {
    iVar2 = iVar3;
  }
  uVar1 = (&DAT_00c34134)[iVar2 * 5];
  *(undefined4 *)(in_ECX + 0xd64) = (&DAT_00c34130)[iVar2 * 5];
  *(undefined4 *)(in_ECX + 0xd68) = uVar1;
  FUN_00612440(param_1,1);
  return;
}

