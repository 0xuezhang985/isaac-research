/* Static decompiler output; not original source. Address 0x009ede60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009ede60(void)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  char *pcVar4;
  undefined4 extraout_ECX_02;
  undefined4 uVar5;
  int iVar6;
  int extraout_EDX;
  int extraout_EDX_00;
  uint uVar7;
  undefined4 local_5c;
  int local_58;
  int *local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  char *pcStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af556d;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_5c = 0xe;
  local_54 = in_ECX;
  cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_5c,0,0,local_24)
  ;
  if (cVar3 == '\0') {
    local_54 = (int *)0x16;
    cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_54,0,0);
    if (cVar3 == '\0') {
      local_54 = (int *)0x17;
      cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_54,0,0);
      if (cVar3 == '\0') {
        local_58 = 0xf;
        cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_58,0,0);
        if (cVar3 != '\0') {
          FUN_0098aec0();
        }
      }
      else {
        iVar6 = in_ECX[4];
        iVar1 = iVar6 + 1;
        in_ECX[4] = iVar1;
        if (iVar1 < 5) {
          if ((iVar6 == 1) && (*in_ECX == 0)) {
            in_ECX[4] = 3;
          }
        }
        else {
          in_ECX[4] = 0;
        }
      }
    }
    else {
      iVar6 = in_ECX[4];
      iVar1 = iVar6 + -1;
      in_ECX[4] = iVar1;
      if (iVar1 < 0) {
        in_ECX[4] = 4;
      }
      else if ((iVar6 == 3) && (*in_ECX == 0)) {
        in_ECX[4] = 1;
      }
    }
  }
  else {
    switch(in_ECX[4]) {
    case 0:
      FUN_0098ae20(8,extraout_ECX);
      break;
    case 1:
      FUN_0098ae20(0xd,extraout_ECX);
      break;
    case 2:
      iVar1 = in_ECX[0x292a];
      iVar6 = 0;
      in_ECX[0x4f] = 0;
      local_58 = in_ECX[0x26a8];
      if (0 < iVar1) {
        do {
          cVar3 = FUN_00929aa0(local_58);
          iVar6 = extraout_EDX;
          if (cVar3 != '\0') break;
          in_ECX[0x4f] = in_ECX[0x4f] + 1;
          iVar6 = in_ECX[0x4f];
          local_58 = in_ECX[iVar6 + 0x26a8];
        } while (iVar6 < iVar1);
      }
      iVar2 = DAT_00c7169c;
      if (iVar6 < iVar1) {
        uVar7 = 1;
        do {
          if (*(char *)(iVar2 + 0x4c + uVar7) != '\0') {
            FUN_00929790(uVar7);
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < 0x282);
        *(undefined1 *)(local_54 + 0x4c) = 1;
        FUN_0040a380("Appear",0);
        cVar3 = FUN_00929aa0(local_58);
        if (cVar3 == '\0') {
          pcStack_3c = (char *)FUN_0040cf00();
          local_2c = 0x29;
          local_28 = 0x2f;
          builtin_strncpy(pcStack_3c,"gfx/ui/achievement/Achievement_Locked.png",0x2a);
          local_14 = 0;
          FUN_0040bf30(3,&pcStack_3c);
          local_14 = 0xffffffff;
          uVar5 = extraout_ECX_01;
          if (0xf < local_28) {
            uVar7 = local_28 + 1;
            pcVar4 = pcStack_3c;
            if (0xfff < uVar7) {
              pcVar4 = *(char **)(pcStack_3c + -4);
              uVar7 = local_28 + 0x24;
              if ((char *)0x1f < pcStack_3c + (-4 - (int)pcVar4)) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
            }
            FUN_00aef15c(pcVar4,uVar7);
            uVar5 = extraout_ECX_02;
          }
        }
        else {
          FUN_0040bf30(3,local_54 + extraout_EDX_00 * 0xd + 0x615);
          uVar5 = extraout_ECX_00;
        }
        FUN_0040c000(uVar5);
        local_54[0x4e] = 0;
        local_40 = 0;
        pcStack_3c = (char *)0x0;
        uStack_38 = 0;
        uStack_34 = 0;
        local_30 = 0;
        local_50 = 0x3f800000;
        uStack_4c = 0x3f800000;
        uStack_48 = 0x3f800000;
        uStack_44 = 0;
        local_2c = 0;
        local_28 = 0;
        FUN_004073d0(&local_50);
        local_30 = 0;
        local_40 = 0;
        pcStack_3c = (char *)0x0;
        uStack_38 = 0;
        uStack_34 = 0;
        local_2c = 0;
        local_50 = 0x3f800000;
        uStack_4c = 0x3f800000;
        uStack_48 = 0x3f800000;
        uStack_44 = 0;
        local_28 = 0;
        FUN_004073d0(&local_50);
        local_30 = 0;
        local_40 = 0;
        pcStack_3c = (char *)0x0;
        uStack_38 = 0;
        uStack_34 = 0;
        local_2c = 0;
        local_50 = 0x3f800000;
        uStack_4c = 0x3f800000;
        uStack_48 = 0x3f800000;
        uStack_44 = 0x3f800000;
        local_28 = 0;
        FUN_004073d0(&local_50);
        local_30 = 0;
        local_40 = 0;
        pcStack_3c = (char *)0x0;
        uStack_38 = 0;
        uStack_34 = 0;
        local_2c = 0;
        local_50 = 0x3f800000;
        uStack_4c = 0x3f800000;
        uStack_48 = 0x3f800000;
        uStack_44 = 0x3f800000;
        local_28 = 0;
        FUN_004073d0(&local_50);
        in_ECX = local_54;
      }
      break;
    case 3:
      FUN_0098ae20(0xe,extraout_ECX);
      break;
    case 4:
      FUN_0098ae20(0x16,extraout_ECX);
    }
  }
  if ((in_ECX[4] == 2) && (*in_ECX == 0)) {
    in_ECX[4] = 0;
  }
  ExceptionList = local_1c;
  return;
}

