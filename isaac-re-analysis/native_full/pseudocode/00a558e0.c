/* Static decompiler output; not original source. Address 0x00a558e0 */

void FUN_00a558e0(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)in_ECX[1];
  for (puVar2 = (undefined4 *)*in_ECX; puVar2 != puVar1; puVar2 = puVar2 + 3) {
    (**(code **)*puVar2)(0);
  }
  return;
}

