/* Static decompiler output; not original source. Address 0x007595b0 */

void FUN_007595b0(int param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int *piVar3;
  int local_c [2];
  
  param_1 = param_1 + *(int *)(in_ECX + 0x135c);
  local_c[1] = 99;
  piVar3 = &param_1;
  if (0x62 < param_1) {
    piVar3 = local_c + 1;
  }
  local_c[0] = 0;
  piVar2 = local_c;
  if (0 < *piVar3) {
    piVar2 = piVar3;
  }
  *(int *)(in_ECX + 0x135c) = *piVar2;
  FUN_007597e0(2);
  iVar1 = DAT_00c71678;
  if (*(int *)(DAT_00c71678 + 0x22ed4) != 2) {
    *(undefined4 *)(DAT_00c71678 + 0x22ed4) = 1;
    *(undefined4 *)(iVar1 + 0x22edc) = 2;
  }
  return;
}

