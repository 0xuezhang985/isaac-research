/* Static decompiler output; not original source. Address 0x00abd870 */

void FUN_00abd870(int *param_1)

{
  int iVar1;
  int *in_ECX;
  int in_EDX;
  
  if (param_1 != (int *)0x0) {
    *param_1 = in_ECX[0xf];
  }
  iVar1 = *in_ECX;
  if ((iVar1 == 4) || (iVar1 == 5)) {
    (**(code **)(in_EDX + 0x24))(*(undefined4 *)(in_EDX + 0x28),in_ECX[3]);
    iVar1 = *in_ECX;
  }
  if (iVar1 == 6) {
    (**(code **)(in_EDX + 0x24))(*(undefined4 *)(in_EDX + 0x28),in_ECX[1]);
  }
  in_ECX[0xd] = in_ECX[10];
  in_ECX[0xc] = in_ECX[10];
  *in_ECX = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  if ((code *)in_ECX[0xe] != (code *)0x0) {
    iVar1 = (*(code *)in_ECX[0xe])(0,0,0);
    in_ECX[0xf] = iVar1;
    *(int *)(in_EDX + 0x30) = iVar1;
  }
  return;
}

