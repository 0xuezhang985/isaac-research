/* Static decompiler output; not original source. Address 0x00a9d000 */

uint FUN_00a9d000(int *param_1)

{
  uint uVar1;
  
  if (param_1[99] == 0) {
    uVar1 = FUN_00a9c9a0();
    if ((char)uVar1 == '\0') goto LAB_00a9d086;
  }
  if (param_1[99] == *(int *)(param_1[0x69] + 0x10) + 0xd0) {
    *(undefined4 *)(*param_1 + 0x14) = 100;
    *(undefined4 *)(*param_1 + 0x18) = *(undefined4 *)(param_1[0x69] + 0x10);
    (**(code **)(*param_1 + 4))(param_1,3);
    param_1[99] = 0;
  }
  else {
    uVar1 = (**(code **)(param_1[6] + 0x14))(param_1,*(int *)(param_1[0x69] + 0x10));
    if ((char)uVar1 == '\0') {
LAB_00a9d086:
      return uVar1 & 0xffffff00;
    }
  }
  *(uint *)(param_1[0x69] + 0x10) = *(int *)(param_1[0x69] + 0x10) + 1U & 7;
  return 1;
}

