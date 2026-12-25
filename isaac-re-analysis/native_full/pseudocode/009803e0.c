/* Static decompiler output; not original source. Address 0x009803e0 */

void FUN_009803e0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  if (param_2 != param_3) {
    puVar1 = *(undefined4 **)(in_ECX + 4);
    puVar2 = param_2;
    for (; param_3 != puVar1; param_3 = param_3 + 2) {
      *puVar2 = *param_3;
      puVar2[1] = param_3[1];
      puVar2 = puVar2 + 2;
    }
    *(undefined4 **)(in_ECX + 4) = puVar2;
  }
  *param_1 = param_2;
  return;
}

