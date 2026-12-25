/* Static decompiler output; not original source. Address 0x008ce080 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008ce080(void)

{
  char cVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint *in_ECX;
  int iVar4;
  uint uVar5;
  undefined4 in_stack_ffffff8c;
  undefined4 in_stack_ffffff90;
  undefined4 in_stack_ffffff94;
  undefined4 in_stack_ffffff98;
  undefined4 in_stack_ffffff9c;
  undefined4 uVar6;
  undefined4 in_stack_ffffffa0;
  undefined4 in_stack_ffffffa4;
  undefined4 in_stack_ffffffa8;
  undefined4 in_stack_ffffffac;
  undefined4 in_stack_ffffffb0;
  undefined4 local_38;
  uint local_34;
  undefined4 local_30;
  int local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af32ed;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (((*(byte *)(DAT_00c7169c + 0x4abbc) & 1) == 0) && (*(char *)((int)in_ECX + 0x119) != '\0')) {
    FUN_00409030(local_14);
    in_stack_ffffffb0 = 0x8ce0d5;
    FUN_00409030();
  }
  iVar4 = DAT_00c7169c;
  if (*(char *)(DAT_00c72a20 + 0xd) == '\0') {
    local_30 = 0xe;
    uVar6 = 0x8ce203;
    cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_30,0,0);
    if (cVar1 == '\0') {
      local_30 = 0x16;
      cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_30,0,0);
      if (cVar1 == '\0') {
        local_30 = 0x17;
        cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_30,0,0);
        iVar4 = DAT_00c7169c;
        if (cVar1 == '\0') {
          local_30 = 0xf;
          cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_30,0,0);
          if (cVar1 != '\0') {
            FUN_0098aec0();
          }
        }
        else {
          uVar2 = in_ECX[1];
          if (((uVar2 == 0) || ((0x31 < (int)uVar2 && ((int)uVar2 % 10 == 0)))) &&
             (uVar2 = *in_ECX, *in_ECX = uVar2 + 1,
             (*(int *)(iVar4 + 0x2a668) - *(int *)(iVar4 + 0x2a664)) / 0xa4 <= (int)(uVar2 + 1))) {
            *in_ECX = 0x2e;
          }
        }
      }
      else {
        uVar2 = in_ECX[1];
        if (((uVar2 == 0) || ((0x31 < (int)uVar2 && ((int)uVar2 % 10 == 0)))) &&
           (uVar2 = *in_ECX, *in_ECX = uVar2 - 1, (int)(uVar2 - 1) < 0x2e)) {
          *in_ECX = (*(int *)(DAT_00c7169c + 0x2a668) - *(int *)(DAT_00c7169c + 0x2a664)) / 0xa4 - 1
          ;
        }
      }
    }
    else if ((*(int *)(iVar4 + 0x2a668) - *(int *)(iVar4 + 0x2a664)) / 0xa4 == 0x2e) {
      local_34 = 0xbb;
      FUN_00956780();
      FUN_0092dc30(local_34,0x3f800000,2,0,0x3f800000,0);
    }
    else {
      FUN_00a0f550(0xff000000);
      FUN_00989750(in_stack_ffffff8c,in_stack_ffffff90,in_stack_ffffff94,in_stack_ffffff98,uVar6);
    }
    local_30 = 0x17;
    cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_30,0,0);
    if (cVar1 == '\0') {
      local_38 = 0x16;
      cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_38,0,0);
      if (cVar1 == '\0') {
        in_ECX[1] = 0;
        ExceptionList = local_10;
        return;
      }
    }
    in_ECX[1] = in_ECX[1] + 1;
  }
  else if (1.0 <= *(float *)(DAT_00c72a20 + 0x10)) {
    local_34 = *in_ECX;
    uVar5 = (*(int *)(DAT_00c7169c + 0x2a668) - *(int *)(DAT_00c7169c + 0x2a664)) / 0xa4 - 1;
    local_18 = 0xf;
    local_1c = 0;
    local_2c[0] = 0;
    uVar2 = -(uint)(local_34 != 0) & local_34;
    if (uVar5 <= uVar2) {
      uVar2 = uVar5;
    }
    uVar6 = *(undefined4 *)(uVar2 * 0xa4 + *(int *)(DAT_00c7169c + 0x2a664) + 0x44);
    local_8 = 0;
    FUN_0040cf50(local_2c);
    FUN_009eb7f0(in_stack_ffffff9c,in_stack_ffffffa0,in_stack_ffffffa4,in_stack_ffffffa8,
                 in_stack_ffffffac,in_stack_ffffffb0);
    local_8 = 0xffffffff;
    if (0xf < local_18) {
      uVar2 = local_18 + 1;
      iVar4 = local_2c[0];
      if (0xfff < uVar2) {
        iVar4 = *(int *)(local_2c[0] + -4);
        uVar2 = local_18 + 0x24;
        if (0x1f < (local_2c[0] - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar4,uVar2);
    }
    puVar3 = (undefined1 *)(DAT_00c72a20 + 0x178);
    *puVar3 = 1;
    FUN_009e9320(puVar3);
    FUN_00958aa0(uVar6,local_34);
  }
  ExceptionList = local_10;
  return;
}

