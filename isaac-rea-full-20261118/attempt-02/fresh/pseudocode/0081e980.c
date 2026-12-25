/* Static decompiler output; not original source. Address 0x0081e980 */

void FUN_0081e980(uint param_1,undefined4 param_2,char param_3)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (((param_1 < 0x1c0) &&
      (puVar1 = *(undefined4 **)(in_ECX + 0x24 + param_1 * 4), puVar1 != (undefined4 *)0x0)) &&
     ((puVar1[1] != 1 || (param_3 == '\0')))) {
    *(undefined4 *)(in_ECX + 0x76c + param_1 * 4) = param_2;
    *(undefined4 *)(in_ECX + 0x24 + param_1 * 4) = 0;
    (**(code **)*puVar1)(1);
  }
  return;
}

