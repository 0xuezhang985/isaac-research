/* Static decompiler output; not original source. Address 0x009c1200 */

void FUN_009c1200(undefined4 *param_1,char param_2)

{
  int in_ECX;
  undefined8 uVar1;
  
  if (*(int *)(in_ECX + 4) < 3) {
    if (((param_2 == '\0') && (uVar1 = FUN_009c07f0(), (int)((ulonglong)uVar1 >> 0x20) == 0)) &&
       ((uint)uVar1 < *(uint *)(in_ECX + 0x54))) {
      *(undefined4 *)(in_ECX + 0x18) = *param_1;
      return;
    }
    *(undefined4 *)(in_ECX + 0x18) = 0xfefefefe;
    if (*(code **)(in_ECX + 0xa0) != (code *)0x0) {
      (**(code **)(in_ECX + 0xa0))(param_1,*(undefined4 *)(in_ECX + 0xa4));
    }
    FUN_009c1260(3);
  }
  return;
}

