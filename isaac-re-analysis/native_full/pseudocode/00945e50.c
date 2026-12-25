/* Static decompiler output; not original source. Address 0x00945e50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00945e50(void)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *in_ECX;
  undefined4 extraout_ECX;
  uint uVar5;
  int extraout_EDX;
  int extraout_EDX_00;
  float fVar6;
  undefined4 in_stack_ffffff8c;
  undefined4 in_stack_ffffff90;
  undefined4 in_stack_ffffff94;
  undefined4 in_stack_ffffff98;
  undefined4 in_stack_ffffff9c;
  undefined4 uVar7;
  undefined4 in_stack_ffffffa0;
  undefined4 in_stack_ffffffa4;
  undefined4 in_stack_ffffffa8;
  undefined4 in_stack_ffffffac;
  undefined4 in_stack_ffffffb0;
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
  if (((*(byte *)(DAT_00c7169c + 0x4abbc) & 1) == 0) && (*(char *)((int)in_ECX + 0x11d) != '\0')) {
    FUN_00409030(local_14);
    in_stack_ffffffb0 = 0x945ea5;
    FUN_00409030();
  }
  if (*(char *)((int)DAT_00c72a20 + 0xd) != '\0') {
    if ((float)DAT_00c72a20[4] < 1.0) {
      ExceptionList = local_10;
      return;
    }
    local_34 = in_ECX[1];
    local_18 = 0xf;
    uVar5 = (*(int *)(DAT_00c7169c + 0x2a668) - *(int *)(DAT_00c7169c + 0x2a664)) / 0xa4 - 1;
    local_1c = 0;
    local_2c[0] = 0;
    uVar2 = -(uint)(local_34 != 0) & local_34;
    if (uVar5 <= uVar2) {
      uVar2 = uVar5;
    }
    local_30 = *(undefined4 *)(uVar2 * 0xa4 + 0x44 + *(int *)(DAT_00c7169c + 0x2a664));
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
    piVar3 = DAT_00c72a20 + 0x5e;
    *(undefined1 *)piVar3 = 1;
    FUN_009e9320(piVar3);
    FUN_00958aa0(local_30,local_34);
    ExceptionList = local_10;
    return;
  }
  local_30 = 0xe;
  uVar7 = 0x945fd4;
  cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_30,0,0);
  iVar4 = DAT_00c7169c;
  if (cVar1 == '\0') {
    local_30 = 0x16;
    cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_30,0,0);
    if (cVar1 == '\0') {
      local_30 = 0x17;
      cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_30,0,0);
      if (cVar1 == '\0') {
        local_30 = 0xf;
        cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_30,0,0);
        if (cVar1 == '\0') {
          local_30 = 0x1c;
          cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_30,0,0);
          if ((cVar1 != '\0') && (iVar4 = FUN_0098aef0(), iVar4 != 0x15)) {
            FUN_0098ae20(0xf,extraout_ECX);
          }
        }
        else {
          iVar4 = FUN_0098aef0();
          if ((iVar4 == 0x15) && (*(int *)(DAT_00c7169c + 0x4b0e0) == 0)) {
            *(undefined4 *)(DAT_00c7169c + 0x4b0dc) = 0;
          }
          FUN_0098aec0();
        }
      }
      else {
        iVar4 = in_ECX[2];
        if ((iVar4 == 0) || ((0x31 < iVar4 && (iVar4 % 10 == 0)))) {
          iVar4 = in_ECX[1];
          do {
            uVar2 = iVar4 + 1;
            in_ECX[1] = uVar2;
            if ((int)uVar2 < 0x2e) {
              if (uVar2 < 0x2e) {
                uVar7 = *(undefined4 *)(&DAT_00b7b0b0 + uVar2 * 4);
              }
              else {
                uVar7 = 0;
              }
            }
            else {
              in_ECX[1] = 1;
              uVar7 = 0;
            }
            cVar1 = FUN_00929aa0(uVar7);
            iVar4 = extraout_EDX_00;
          } while (cVar1 == '\0');
        }
      }
    }
    else {
      iVar4 = in_ECX[2];
      if ((iVar4 == 0) || ((0x31 < iVar4 && (iVar4 % 10 == 0)))) {
        iVar4 = in_ECX[1];
        do {
          uVar2 = iVar4 - 1;
          in_ECX[1] = uVar2;
          if ((int)uVar2 < 1) {
            in_ECX[1] = 0x2d;
            uVar7 = 0x204;
          }
          else if (uVar2 < 0x2e) {
            uVar7 = *(undefined4 *)(&DAT_00b7b0b0 + uVar2 * 4);
          }
          else {
            uVar7 = 0;
          }
          cVar1 = FUN_00929aa0(uVar7);
          iVar4 = extraout_EDX;
        } while (cVar1 == '\0');
      }
    }
  }
  else {
    uVar2 = DAT_00c72a20[1] - *DAT_00c72a20 >> 2;
    if ((uVar2 < 2) || (*(int *)(*DAT_00c72a20 + -8 + uVar2 * 4) != 0x15)) {
      FUN_00a0f550(0xff000000);
      FUN_00989750(in_stack_ffffff8c,in_stack_ffffff90,in_stack_ffffff94,in_stack_ffffff98,uVar7);
    }
    else {
      *(undefined4 *)(DAT_00c7169c + 0x4b0e0) = in_ECX[1];
      *(undefined4 *)(iVar4 + 0x4b0dc) = 4;
      FUN_0098aec0();
    }
  }
  local_30 = 0x17;
  cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_30,0,0);
  if (cVar1 == '\0') {
    local_34 = 0x16;
    cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_34,0,0);
    if (cVar1 == '\0') {
      in_ECX[2] = 0;
      goto LAB_0094624c;
    }
  }
  in_ECX[2] = in_ECX[2] + 1;
LAB_0094624c:
  piVar3 = DAT_00c72a20;
  iVar4 = in_ECX[1];
  if (iVar4 < 5) {
    fVar6 = -216.0;
  }
  else if (iVar4 < 0x2b) {
    fVar6 = -216.0 - (float)((iVar4 + -4) * 0x16);
  }
  else {
    fVar6 = -1074.0;
  }
  DAT_00c72a20[0x3dd0] = (int)fVar6;
  *(undefined1 *)(piVar3 + 3) = 1;
  *in_ECX = 0;
  ExceptionList = local_10;
  return;
}

