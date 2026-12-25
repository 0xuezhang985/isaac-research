/* Static decompiler output; not original source. Address 0x00a83d20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00a83d20(int param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int *in_EDX;
  int iVar3;
  undefined4 local_bc;
  int local_b8 [4];
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  int local_9c;
  int local_98 [33];
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_bc = 0;
  iVar3 = *(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x1c) +
          *(int *)(param_1 + 0x18);
  if (*in_EDX == 0x30002) {
    FUN_00a69f60(0x10006,"OSMesa: OpenGL ES is not available on OSMesa");
    return 0;
  }
  if (in_EDX[10] != 0) {
    local_bc = *(undefined4 *)(in_EDX[10] + 0x254);
  }
  if (DAT_00c74c5c == (code *)0x0) {
    if (in_EDX[7] != 0) {
      FUN_00a69f60(0x10007,"OSMesa: OpenGL profiles unavailable");
      return 0;
    }
    iVar3 = (*DAT_00c74c58)(0x1908,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                            iVar3,local_bc);
    goto LAB_00a83f12;
  }
  local_b8[3] = *(undefined4 *)(param_1 + 0x10);
  local_a4 = *(undefined4 *)(param_1 + 0x14);
  iVar2 = 8;
  local_b8[0] = 0x22;
  local_b8[1] = 0x1908;
  local_b8[2] = 0x30;
  local_a8 = 0x31;
  local_a0 = 0x32;
  if (in_EDX[7] == 0x32001) {
    local_98[1] = 0x34;
LAB_00a83e32:
    iVar2 = 10;
    local_98[0] = 0x33;
  }
  else if (in_EDX[7] == 0x32002) {
    local_98[1] = 0x35;
    goto LAB_00a83e32;
  }
  iVar1 = in_EDX[2];
  if ((iVar1 != 1) || (in_EDX[3] != 0)) {
    local_b8[iVar2] = 0x36;
    local_b8[iVar2 + 1] = iVar1;
    iVar1 = in_EDX[3];
    local_b8[iVar2 + 2] = 0x37;
    local_b8[iVar2 + 3] = iVar1;
    iVar2 = iVar2 + 4;
  }
  local_9c = iVar3;
  if (in_EDX[4] != 0) {
    FUN_00a69f60(0x10007,"OSMesa: Forward-compatible contexts not supported");
    return 0;
  }
  local_b8[iVar2] = 0;
  local_b8[iVar2 + 1] = 0;
  iVar3 = (*DAT_00c74c5c)(local_b8,local_bc);
LAB_00a83f12:
  *(int *)(in_ECX + 0x254) = iVar3;
  if (iVar3 == 0) {
    FUN_00a69f60(0x10007,"OSMesa: Failed to create context");
    return 0;
  }
  *(code **)(in_ECX + 0x22c) = FUN_00a839e0;
  *(code **)(in_ECX + 0x230) = guard_check_icall;
  *(code **)(in_ECX + 0x234) = guard_check_icall;
  *(code **)(in_ECX + 0x238) = FUN_009f3140;
  *(code **)(in_ECX + 0x23c) = FUN_00a83b20;
  *(code **)(in_ECX + 0x240) = FUN_00a83b30;
  return 1;
}

