/* Static decompiler output; not original source. Address 0x00924180 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00924180(void)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  uint uVar7;
  uint uVar8;
  int local_4c [2];
  uint local_44 [4];
  undefined4 local_34;
  uint local_30;
  undefined8 local_2c;
  undefined2 local_24;
  undefined1 local_22;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00b0a77d;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined4 *)(in_ECX + 0x86) = 0x1010101;
  *(undefined4 *)(in_ECX + 0x8a) = 0x1010101;
  *(undefined1 *)(in_ECX + 0x84) = 1;
  *(undefined2 *)(in_ECX + 0x8e) = 0x101;
  local_18 = 0xf;
  local_1c = 10;
  local_2c = 0x692e6769666e6f63;
  local_24 = 0x696e;
  local_22 = 0;
  local_8 = 0;
  local_14 = uVar2;
  puVar3 = (undefined4 *)FUN_008f5ad0(local_44,&local_2c);
  local_8._0_1_ = 1;
  if (0xf < (uint)puVar3[5]) {
    puVar3 = (undefined4 *)*puVar3;
  }
  piVar4 = (int *)FUN_00a178d0(puVar3,0);
  local_8 = (uint)local_8._1_3_ << 8;
  if (0xf < local_30) {
    uVar7 = local_30 + 1;
    uVar8 = local_44[0];
    if (0xfff < uVar7) {
      uVar8 = *(uint *)(local_44[0] - 4);
      uVar7 = local_30 + 0x24;
      if (0x1f < (local_44[0] - uVar8) - 4) goto LAB_009242ab;
    }
    FUN_00aef15c(uVar8,uVar7,uVar2);
  }
  local_8 = -1;
  local_34 = 0;
  local_30 = 0xf;
  local_44[0] = local_44[0] & 0xffffff00;
  if (0xf < local_18) {
    uVar8 = local_18 + 1;
    iVar5 = (int)local_2c;
    if (0xfff < uVar8) {
      iVar5 = *(int *)((int)local_2c + -4);
      uVar8 = local_18 + 0x24;
      if (0x1f < ((int)local_2c - iVar5) - 4U) {
LAB_009242ab:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar5,uVar8,uVar2);
  }
  if (piVar4 != (int *)0x0) {
    iVar5 = (**(code **)(*piVar4 + 4))();
    iVar6 = FUN_00a0f4e0();
    *(undefined1 *)(iVar6 + iVar5) = 0;
    (**(code **)(*piVar4 + 0x14))(iVar6,1,iVar5);
    (**(code **)*piVar4)(1);
    FUN_00683d00(iVar6);
    local_8 = 3;
    FUN_00a648b0(0,0);
    local_8 = CONCAT31(local_8._1_3_,2);
    uVar1 = FUN_006841d0("EnableColorCorrection",1);
    *(undefined1 *)(in_ECX + 0x86) = uVar1;
    uVar1 = FUN_006841d0("EnableCaustics",1);
    *(undefined1 *)(in_ECX + 0x89) = uVar1;
    uVar1 = FUN_006841d0("EnableShockwave",1);
    *(undefined1 *)(in_ECX + 0x88) = uVar1;
    uVar1 = FUN_006841d0("EnableLighting",1);
    *(undefined1 *)(in_ECX + 0x87) = uVar1;
    uVar1 = FUN_006841d0("EnableFilter",1);
    *(undefined1 *)(in_ECX + 0x8a) = uVar1;
    uVar1 = FUN_006841d0("EnablePixelation",1);
    *(undefined1 *)(in_ECX + 0x8b) = uVar1;
    uVar1 = FUN_006841d0("EnableBloom",1);
    *(undefined1 *)(in_ECX + 0x8c) = uVar1;
    uVar1 = FUN_006841d0("EnableWaterSurface",1);
    *(undefined1 *)(in_ECX + 0x8d) = uVar1;
    uVar1 = FUN_006841d0("EnableInterpolation",1);
    *(undefined1 *)(in_ECX + 0x84) = uVar1;
    uVar1 = FUN_006841d0("EnableColorModifier",1);
    *(undefined1 *)(in_ECX + 0x8f) = uVar1;
    *(undefined1 *)(in_ECX + 0x8e) = *(undefined1 *)(in_ECX + 0x8d);
    FUN_00431200(local_4c,*(undefined4 *)(local_4c[0] + 4));
    FUN_00aef15c(local_4c[0],0x40);
  }
  ExceptionList = local_10;
  return;
}

