/* Static decompiler output; not original source. Address 0x00718dd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00718dd0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  uint uVar4;
  int local_14 [4];
  
  local_14[3] = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (in_ECX[2] == 7) {
    iVar2 = FUN_00718ac0(8,1);
    local_14[0] = iVar2;
    iVar3 = FUN_00718ac0(9,1);
    local_14[1] = iVar3;
    local_14[2] = FUN_00718ac0(10,1);
    if (((iVar2 != 0) && (iVar3 != 0)) && (local_14[2] != 0)) {
      *(int *)(iVar2 + 0xc) = in_ECX[3];
      *(int *)(iVar3 + 0xc) = in_ECX[3];
      *(int *)(local_14[2] + 0xc) = in_ECX[3];
      return;
    }
    in_ECX[2] = 0;
    (**(code **)(*in_ECX + 0x20))();
    uVar4 = 0;
    do {
      piVar1 = (int *)local_14[uVar4];
      if (piVar1 != (int *)0x0) {
        piVar1[2] = 0;
        piVar1[3] = in_ECX[3];
        (**(code **)(*piVar1 + 0x20))();
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 3);
  }
  return;
}

