/* Static decompiler output; not original source. Address 0x00aca570 */

void FUN_00aca570(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *in_ECX;
  int iVar3;
  char in_DL;
  int local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  
  if ((8 < in_ECX[0x30]) || (in_ECX[0x30] < 2)) {
    *(undefined4 *)(*in_ECX + 0x14) = 0x10;
    *(int *)(*in_ECX + 0x18) = in_ECX[0x30];
    (**(code **)*in_ECX)();
  }
  puVar1 = (undefined4 *)(**(code **)in_ECX[1])();
  in_ECX[0x66] = (int)puVar1;
  local_14 = 0;
  *puVar1 = FUN_00ac9ec0;
  puVar1[2] = FUN_00ac9f50;
  iVar3 = in_ECX[9];
  if (0 < iVar3) {
    local_c = puVar1 + 0x18;
    do {
      uVar2 = (**(code **)(in_ECX[1] + 8))();
      local_c[-10] = uVar2;
      uVar2 = (**(code **)(in_ECX[1] + 8))();
      *local_c = uVar2;
      local_c = local_c + 1;
      local_14 = local_14 + 1;
      iVar3 = in_ECX[9];
    } while (local_14 < iVar3);
  }
  if (in_DL == '\0') {
    puVar1[0x22] = 0;
    puVar1[1] = FUN_009f3140;
    puVar1[3] = FUN_00ac9f70;
    return;
  }
  local_14 = 0;
  if (0 < iVar3) {
    local_10 = puVar1 + 0x22;
    do {
      uVar2 = (**(code **)(in_ECX[1] + 0x10))();
      *local_10 = uVar2;
      local_10 = local_10 + 1;
      local_14 = local_14 + 1;
    } while (local_14 < in_ECX[9]);
  }
  puVar1[1] = FUN_00aca170;
  puVar1[3] = FUN_00aca440;
  return;
}

