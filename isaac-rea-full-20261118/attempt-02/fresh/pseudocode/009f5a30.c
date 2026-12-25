/* Static decompiler output; not original source. Address 0x009f5a30 */

undefined4 * FUN_009f5a30(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  
  uVar2 = DAT_00c7b644;
  iVar3 = *(int *)(in_ECX + 4);
  if (iVar3 != 0) {
    piVar1 = (int *)(iVar3 + 0x28);
    if ((*piVar1 != 1) && (iVar3 = 0, *piVar1 == 3)) {
      FUN_00631a00(param_1,param_2,param_3);
      return param_1;
    }
    if (iVar3 != 0) {
      FUN_007aa850(param_1,param_2,param_3);
      return param_1;
    }
  }
  *param_1 = DAT_00c7b640;
  param_1[1] = uVar2;
  return param_1;
}

