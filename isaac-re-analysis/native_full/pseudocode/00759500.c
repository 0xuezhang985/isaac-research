/* Static decompiler output; not original source. Address 0x00759500 */

void FUN_00759500(int param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int *piVar3;
  int local_14 [4];
  
  if ((*(int *)(in_ECX + 0x13c0) == 0x19) && (0 < param_1)) {
    if (0x18 < param_1) {
      param_1 = 0x18;
    }
    if (param_1 != 0) {
      FUN_007599d0(param_1,in_ECX + 0x33c,0);
      return;
    }
  }
  else {
    local_14[0] = *(int *)(in_ECX + 0x1364) + param_1;
    local_14[1] = 99;
    local_14[2] = 0;
    piVar3 = local_14;
    if (0x62 < local_14[0]) {
      piVar3 = local_14 + 1;
    }
    piVar2 = local_14 + 2;
    if (0 < *piVar3) {
      piVar2 = piVar3;
    }
    *(int *)(in_ECX + 0x1364) = *piVar2;
    FUN_007597e0(4);
    iVar1 = DAT_00c71678;
    if (*(int *)(DAT_00c71678 + 0x22ed4) != 2) {
      *(undefined4 *)(DAT_00c71678 + 0x22ed4) = 1;
      *(undefined4 *)(iVar1 + 0x22edc) = 2;
    }
  }
  return;
}

