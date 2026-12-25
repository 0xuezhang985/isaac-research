/* Static decompiler output; not original source. Address 0x0056ff00 */

void FUN_0056ff00(undefined4 *param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  undefined4 *in_ECX;
  uint uVar2;
  
  *in_ECX = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0xf;
  if (param_2 <= (uint)param_1[4]) {
    uVar2 = param_1[4] - param_2;
    if (uVar2 < param_3) {
      param_3 = uVar2;
    }
    if (0xf < (uint)param_1[5]) {
      param_1 = (undefined4 *)*param_1;
    }
    FUN_0040ccd0((int)param_1 + param_2,param_3);
    return;
  }
  FUN_00499950();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

