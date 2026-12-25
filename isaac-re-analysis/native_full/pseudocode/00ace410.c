/* Static decompiler output; not original source. Address 0x00ace410 */

undefined4 * FUN_00ace410(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  puVar1 = calloc(1,0x20);
  puVar1[1] = *param_2;
  *puVar1 = param_2[2];
  puVar1[5] = param_2;
  pvVar2 = calloc(2,4);
  puVar1[2] = pvVar2;
  return puVar1;
}

