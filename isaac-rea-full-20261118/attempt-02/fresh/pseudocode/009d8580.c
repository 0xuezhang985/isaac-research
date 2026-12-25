/* Static decompiler output; not original source. Address 0x009d8580 */

void FUN_009d8580(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *in_ECX;
  uint uVar5;
  int local_20 [3];
  undefined4 *local_14;
  undefined4 *local_10;
  uint local_c;
  uint local_8;
  
  local_10 = in_ECX;
  (**(code **)(*(int *)*in_ECX + 0x14))(&local_8,4,1);
  local_c = local_8;
  local_14 = in_ECX + 3;
  FUN_00683410(&local_c,4);
  piVar3 = param_1;
  if (local_20 != param_1) {
    iVar2 = *param_1;
    iVar4 = param_1[2];
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    if (iVar2 != 0) {
      uVar5 = iVar4 - iVar2 & 0xfffffffc;
      iVar4 = iVar2;
      if (0xfff < uVar5) {
        iVar4 = *(int *)(iVar2 + -4);
        uVar5 = uVar5 + 0x23;
        if (0x1f < (iVar2 - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar4,uVar5);
    }
  }
  FUN_007310e0(local_8);
  uVar5 = 0;
  if (local_8 != 0) {
    do {
      puVar1 = (undefined4 *)(*piVar3 + uVar5 * 4);
      (**(code **)(*(int *)*local_10 + 0x14))(puVar1,4,1);
      param_1 = (int *)*puVar1;
      FUN_00683410(&param_1,4);
      uVar5 = uVar5 + 1;
    } while (uVar5 < local_8);
  }
  return;
}

