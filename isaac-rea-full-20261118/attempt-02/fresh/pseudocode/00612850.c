/* Static decompiler output; not original source. Address 0x00612850 */

void FUN_00612850(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 < 1) {
    param_2 = 0;
  }
  iVar2 = 10;
  if (param_2 < 10) {
    iVar2 = param_2;
  }
  uVar1 = (&DAT_00c34134)[iVar2 * 5];
  *param_1 = (&DAT_00c34130)[iVar2 * 5];
  param_1[1] = uVar1;
  return;
}

