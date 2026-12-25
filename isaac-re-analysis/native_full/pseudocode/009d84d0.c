/* Static decompiler output; not original source. Address 0x009d84d0 */

void FUN_009d84d0(int *param_1)

{
  uint *puVar1;
  undefined4 *in_ECX;
  uint uVar2;
  uint local_c;
  uint local_8;
  
  local_8 = param_1[1] - *param_1 >> 2;
  (**(code **)(*(int *)*in_ECX + 0x1c))(&local_8,4,1);
  local_c = local_8;
  FUN_00683410(&local_c,4);
  uVar2 = 0;
  if (local_8 != 0) {
    do {
      puVar1 = (uint *)(*param_1 + uVar2 * 4);
      (**(code **)(*(int *)*in_ECX + 0x1c))(puVar1,4,1);
      local_c = *puVar1;
      FUN_00683410(&local_c,4);
      uVar2 = uVar2 + 1;
    } while (uVar2 < local_8);
  }
  return;
}

