/* Static decompiler output; not original source. Address 0x00408fc0 */

void FUN_00408fc0(int param_1)

{
  int *in_ECX;
  
  if ((param_1 < 0) || (*(int *)(*in_ECX + 0x88) <= param_1)) {
    FUN_00a112c0(0x10,"layerId out of bounds\n");
  }
  if (((in_ECX[1] == 0) || (param_1 < 0)) || (*(int *)(in_ECX[1] + 0x24) <= param_1)) {
    FUN_00a112c0(0x10,"id out of bounds\n");
  }
  *(undefined4 *)(in_ECX[3] + param_1 * 4) = 0;
  FUN_00408c10(param_1);
  return;
}

