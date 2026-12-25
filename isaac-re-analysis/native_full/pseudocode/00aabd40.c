/* Static decompiler output; not original source. Address 0x00aabd40 */

void FUN_00aabd40(int *param_1,char param_2)

{
  code *pcVar1;
  int in_ECX;
  uint3 uVar2;
  
  pcVar1 = *(code **)(in_ECX + 8);
  if (pcVar1 != (code *)0x0) {
    uVar2 = (uint3)((uint)in_ECX >> 8);
    if ((param_2 == '\0') && (*param_1 == 1)) {
      (*pcVar1)(param_1[2],param_1[3],CONCAT31(uVar2,1),*(undefined4 *)(in_ECX + 0xc));
      return;
    }
    (*pcVar1)(param_1[2],param_1[3],(uint)uVar2 << 8,*(undefined4 *)(in_ECX + 0xc));
  }
  return;
}

