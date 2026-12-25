/* Static decompiler output; not original source. Address 0x00651a90 */

undefined4 * FUN_00651a90(undefined4 *param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *in_ECX;
  
  *param_1 = 0;
  param_1[4] = 0;
  param_1[5] = 0xf;
  *(undefined1 *)param_1 = 0;
  if (param_2 <= (uint)in_ECX[4]) {
    uVar2 = in_ECX[4] - param_2;
    if (uVar2 < param_3) {
      param_3 = uVar2;
    }
    if (0xf < (uint)in_ECX[5]) {
      in_ECX = (undefined4 *)*in_ECX;
    }
    FUN_0040ccd0((int)in_ECX + param_2,param_3);
    return param_1;
  }
  FUN_00499950();
  pcVar1 = (code *)swi(3);
  puVar3 = (undefined4 *)(*pcVar1)();
  return puVar3;
}

