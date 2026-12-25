/* Static decompiler output; not original source. Address 0x00adbdd0 */

undefined1 * FUN_00adbdd0(uint param_1,uint param_2)

{
  void *pvVar1;
  undefined1 *puVar2;
  uint uVar3;
  
  if ((((param_2 - 1 < 0x100) && ((param_2 & param_2 - 1) == 0)) && (param_1 <= ~param_2)) &&
     (pvVar1 = malloc(param_1 + param_2), pvVar1 != (void *)0x0)) {
    uVar3 = (int)pvVar1 - 1U & param_2 - 1;
    puVar2 = (undefined1 *)((int)pvVar1 + uVar3);
    *puVar2 = (char)uVar3;
    return puVar2 + 1;
  }
  return (undefined1 *)0x0;
}

