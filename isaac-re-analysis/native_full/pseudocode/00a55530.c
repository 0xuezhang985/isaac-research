/* Static decompiler output; not original source. Address 0x00a55530 */

void FUN_00a55530(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int *in_ECX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)*in_ECX;
  if (puVar2 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)in_ECX[1];
    if (puVar2 != puVar3) {
      do {
        (**(code **)*puVar2)(0);
        puVar2 = puVar2 + 3;
      } while (puVar2 != puVar3);
      puVar2 = (undefined4 *)*in_ECX;
    }
    uVar1 = ((in_ECX[2] - (int)puVar2) / 0xc) * 0xc;
    puVar3 = puVar2;
    if (0xfff < uVar1) {
      puVar3 = (undefined4 *)puVar2[-1];
      uVar1 = uVar1 + 0x23;
      if (0x1f < (uint)((int)puVar2 + (-4 - (int)puVar3))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(puVar3,uVar1);
  }
  *in_ECX = param_1;
  in_ECX[1] = param_1 + param_2 * 0xc;
  in_ECX[2] = param_1 + param_3 * 0xc;
  return;
}

