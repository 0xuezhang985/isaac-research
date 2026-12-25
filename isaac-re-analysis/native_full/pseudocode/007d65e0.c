/* Static decompiler output; not original source. Address 0x007d65e0 */

void FUN_007d65e0(int param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int *piVar3;
  int iVar4;
  int local_c;
  int local_8;
  
  iVar4 = param_1 + *(int *)(in_ECX + 0x1f54);
  param_1 = iVar4;
  iVar1 = FUN_009bf930(0x19);
  local_c = 0;
  local_8 = (-(uint)(iVar1 != 0) & 0x14) + 9;
  piVar3 = &param_1;
  if (local_8 <= iVar4) {
    piVar3 = &local_8;
  }
  piVar2 = &local_c;
  if (0 < *piVar3) {
    piVar2 = piVar3;
  }
  *(int *)(in_ECX + 0x1f54) = *piVar2;
  FUN_007597e0(0x80);
  iVar1 = DAT_00c71678;
  if (*(int *)(DAT_00c71678 + 0x22ed4) != 2) {
    *(undefined4 *)(DAT_00c71678 + 0x22ed4) = 1;
    *(undefined4 *)(iVar1 + 0x22edc) = 2;
  }
  return;
}

