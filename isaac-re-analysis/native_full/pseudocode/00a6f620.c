/* Static decompiler output; not original source. Address 0x00a6f620 */

undefined4 FUN_00a6f620(uint param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int in_ECX;
  
  (**(code **)(*(int *)(in_ECX + 0x10) + 0xc))(0xffffffff);
  puVar1 = (undefined4 *)**(undefined4 **)(in_ECX + 0x1c);
  while( true ) {
    if (puVar1 == *(undefined4 **)(in_ECX + 0x1c)) {
      (**(code **)(*(int *)(in_ECX + 0x10) + 0x10))();
      return 0;
    }
    uVar2 = *(uint *)puVar1[2];
    if ((uVar2 <= param_1) && (param_1 < ((uint *)puVar1[2])[2] + uVar2)) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  (**(code **)(*(int *)(in_ECX + 0x10) + 0x10))();
  return 1;
}

