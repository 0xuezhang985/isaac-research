/* Static decompiler output; not original source. Address 0x0042d060 */

void FUN_0042d060(undefined4 *param_1,int param_2)

{
  int in_ECX;
  int *piVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  iVar2 = 0;
  piVar1 = (int *)(in_ECX + 0x60);
  do {
    if (*piVar1 == *(int *)(param_2 + 0x1618)) goto LAB_0042d086;
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 1;
  } while (iVar2 < 4);
  iVar2 = 5;
LAB_0042d086:
  FUN_009b9570(&local_18,iVar2);
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = local_18;
  param_1[1] = local_14;
  param_1[2] = local_10;
  param_1[3] = 0x3f800000;
  param_1[8] = local_18;
  param_1[9] = local_14;
  param_1[10] = local_10;
  return;
}

