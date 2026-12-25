/* Static decompiler output; not original source. Address 0x0060d180 */

undefined4 FUN_0060d180(undefined4 param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = (int *)(in_ECX + 0x60);
  do {
    if (*piVar2 == *(int *)(param_2 + 0x1618)) goto LAB_0060d1a3;
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 < 4);
  iVar1 = 5;
LAB_0060d1a3:
  FUN_009b9570(param_1,iVar1);
  return param_1;
}

