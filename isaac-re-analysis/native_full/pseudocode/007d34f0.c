/* Static decompiler output; not original source. Address 0x007d34f0 */

void FUN_007d34f0(int param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int *piVar3;
  int local_8;
  
  param_1 = *(int *)(in_ECX + 0x1dd4) + param_1;
  piVar3 = &param_1;
  if (*(int *)(in_ECX + 0x1364) <= param_1) {
    piVar3 = (int *)(in_ECX + 0x1364);
  }
  local_8 = 0;
  piVar2 = &local_8;
  if (0 < *piVar3) {
    piVar2 = piVar3;
  }
  *(int *)(in_ECX + 0x1dd4) = *piVar2;
  FUN_007597e0(0x40);
  iVar1 = DAT_00c71678;
  if (*(int *)(DAT_00c71678 + 0x22ed4) != 2) {
    *(undefined4 *)(DAT_00c71678 + 0x22ed4) = 1;
    *(undefined4 *)(iVar1 + 0x22edc) = 2;
  }
  return;
}

