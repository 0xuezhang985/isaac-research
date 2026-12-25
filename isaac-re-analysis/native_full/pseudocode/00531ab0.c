/* Static decompiler output; not original source. Address 0x00531ab0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_00531ab0(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  bool bVar7;
  float fVar8;
  uint local_120;
  uint local_11c;
  float local_118;
  undefined4 local_114;
  char local_109;
  uint local_108;
  uint local_104;
  undefined1 local_100 [4];
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  int local_54;
  undefined1 local_50;
  undefined4 local_44;
  uint local_40;
  uint local_3c;
  undefined1 local_38;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af4745;
  local_1c = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_24 = uVar2;
  iVar3 = FUN_009be080(0x179,DAT_00c71678 + 0x1baa8,1);
  if ((iVar3 == 0) || ((*(uint *)(in_ECX + 0x168) & 0x20000000) != 0)) {
    local_109 = '\0';
  }
  else {
    local_109 = '\x01';
  }
  uVar6 = *(uint *)(in_ECX + 0xb64);
  if (uVar6 == 0) {
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    ExceptionList = local_1c;
    return 0;
  }
  if (uVar6 == 4) {
    *(undefined4 *)(in_ECX + 0x14c) = 0x3f800000;
    local_114 = *(undefined4 *)(in_ECX + 0x16c);
    if (*(int *)(in_ECX + 0x28) == 0xce) {
      if (((*(uint *)(in_ECX + 0x168) & 0x200) == 0) && (local_109 == '\0')) {
        if (*(int *)(in_ECX + 0xf1c) == -1) {
          iVar3 = FUN_006be840();
          local_108 = *(uint *)(iVar3 + 0x33c);
          local_104 = *(uint *)(iVar3 + 0x340);
          FUN_007e4940(&local_108,0);
        }
        else {
          iVar3 = FUN_006be840();
          local_108 = *(uint *)(iVar3 + 0x33c);
          local_104 = *(uint *)(iVar3 + 0x340);
          FUN_007e33c0(&local_108,0x3f266666,900,1);
        }
        iVar3 = FUN_006d6c20();
        if (iVar3 < 6) {
          if (*(int *)(in_ECX + 0xf1c) == -1) {
            if (((*(int *)(in_ECX + 0xb50) < 1) && (iVar3 = FUN_0067f010(), iVar3 == 0)) ||
               (iVar3 = FUN_0067f010(), iVar3 == 0)) goto LAB_00531c82;
          }
          else {
            cVar1 = FUN_006d8260(9);
            if ((cVar1 != '\0') || (cVar1 = FUN_006cae60(0,7), cVar1 != '\0')) {
LAB_00531c82:
              cVar1 = FUN_00417430(0x1000800,0);
              bVar7 = cVar1 == '\0';
LAB_00531dd2:
              if (bVar7) goto LAB_00531dd4;
            }
          }
        }
      }
      else {
LAB_00531de0:
        if (*(int *)(in_ECX + 0xf1c) == -1) {
          FUN_007e6300(0);
        }
        else {
          iVar3 = FUN_006be840();
          local_108 = *(uint *)(iVar3 + 0x33c);
          local_104 = *(uint *)(iVar3 + 0x340);
          FUN_007e33c0(&local_108,0x3f266666,900,1);
        }
      }
    }
    else if ((*(uint *)(in_ECX + 0x168) & 0x1000800) == 0) {
      cVar1 = FUN_00417430(0x200,0);
      if ((cVar1 != '\0') || (local_109 != '\0')) goto LAB_00531de0;
      iVar3 = FUN_006be840();
      local_108 = *(uint *)(iVar3 + 0x33c);
      local_104 = *(uint *)(iVar3 + 0x340);
      FUN_007e33c0(&local_108,0x3f266666,900,1);
      if (*(int *)(in_ECX + 0xf1c) == -1) {
        if (*(char *)(in_ECX + 0xb40) != '\0') {
          uVar2 = FUN_006eef60();
          bVar7 = uVar2 % 0x32 == 0;
          goto LAB_00531dd2;
        }
      }
      else {
        cVar1 = FUN_006d8260(9);
        if ((cVar1 != '\0') || (cVar1 = FUN_006cae60(0,7), cVar1 != '\0')) {
LAB_00531dd4:
          *(undefined4 *)(in_ECX + 0xb64) = 8;
        }
      }
    }
    else if (*(int *)(in_ECX + 0xf1c) == -1) {
      iVar3 = FUN_006be840();
      local_108 = *(uint *)(iVar3 + 0x33c);
      local_104 = *(uint *)(iVar3 + 0x340);
      FUN_007e4940(&local_108,0);
    }
    else {
      iVar3 = FUN_006be840();
      local_108 = *(uint *)(iVar3 + 0x33c);
      local_104 = *(uint *)(iVar3 + 0x340);
      FUN_007e33c0(&local_108,0x3f266666,900,1);
    }
    local_40 = 0xf;
    local_44 = 4;
    local_54 = 0x6b6c6157;
    local_50 = 0;
    local_28 = 0xf;
    local_2c = 4;
    local_3c = 0x6b6c6157;
    local_38 = 0;
    local_14 = 1;
    uVar2 = FUN_006c1330(&local_3c,&local_54,0x3dcccccd);
    if (0xf < local_28) {
      uVar6 = local_28 + 1;
      uVar2 = local_3c;
      if (0xfff < uVar6) {
        uVar2 = *(uint *)(local_3c - 4);
        uVar6 = local_28 + 0x24;
        if (0x1f < (local_3c - uVar2) - 4) goto LAB_00531ef4;
      }
      uVar2 = FUN_00aef15c(uVar2,uVar6);
    }
    local_2c = 0;
    local_28 = 0xf;
    local_3c = local_3c & 0xffffff00;
    if (0xf < local_40) {
      uVar2 = local_40 + 1;
      iVar3 = local_54;
      if (0xfff < uVar2) {
        iVar3 = *(int *)(local_54 + -4);
        uVar2 = local_40 + 0x24;
        if (0x1f < (local_54 - iVar3) - 4U) {
LAB_00531ef4:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      uVar2 = FUN_00aef15c(iVar3,uVar2);
    }
    *(undefined4 *)(in_ECX + 0x36c) = 0x3f4ccccd;
    ExceptionList = local_1c;
    return uVar2;
  }
  if (uVar6 != 8) {
    ExceptionList = local_1c;
    return uVar6;
  }
  if (*(int *)(in_ECX + 0x28) == 0xce) {
    uVar6 = FUN_0040a380("Lay Egg",0);
    if (*(int *)(in_ECX + 0xf1c) != -1) {
      *(undefined4 *)(in_ECX + 0x14c) = 0x3fc00000;
    }
    if (*(int *)(in_ECX + 0x7c) != 0) {
      uVar6 = FUN_0040add0(&DAT_00b61144);
      if ((char)uVar6 != '\0') {
        FUN_006d6ba0(0x9f,0x3f800000,2,0,0x3f800000);
        uVar6 = *(uint *)(in_ECX + 0x2c);
        if (uVar6 == 0) {
          FUN_0067f070(&local_108);
          uVar4 = FUN_006eef60();
          FUN_00428b20(0x55,0,in_ECX + 0x33c,&local_108,in_ECX,0,uVar4);
          uVar2 = FUN_006eef60();
          uVar6 = uVar2 / 0x14;
          if (uVar2 % 0x14 == 0) {
            uVar4 = FUN_006eef60();
            local_120 = local_108 ^ 0x80000000;
            local_11c = local_104 ^ 0x80000000;
            uVar6 = FUN_00428b20(0x55,0,in_ECX + 0x33c,&local_120,in_ECX,0,uVar4);
          }
        }
        else if (uVar6 == 1) {
          uVar4 = FUN_006eef60();
          FUN_00428b20(0x1e,2,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar4);
          uVar4 = FUN_006eef60();
          uVar6 = FUN_00428b20(1000,0x19,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar4);
        }
      }
LAB_00532175:
      if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) goto LAB_0053218e;
    }
  }
  else {
    uVar6 = FUN_0040a380("Attack",0);
    if (*(int *)(in_ECX + 0xf1c) != -1) {
      *(undefined4 *)(in_ECX + 0x14c) = 0x3fc00000;
    }
    if (*(int *)(in_ECX + 0x7c) != 0) {
      uVar6 = FUN_0040add0("Shoot");
      if ((char)uVar6 != '\0') {
        FUN_006d6ba0(0xb2,0x3f800000,2,0,0x3f800000);
        FUN_0043ef30(uVar2);
        iVar3 = *(int *)(in_ECX + 0x2c);
        local_f4 = 0x3f000000;
        local_f8 = 0xc1200000;
        local_fc = 0x41200000;
        iVar5 = FUN_006eef60();
        local_114 = 0;
        fVar8 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) * 2.3283064e-10;
        local_118 = fVar8 + fVar8 + 8.0;
        uVar6 = FUN_006cb2e0(in_ECX + 0x33c,&local_118,8 - (uint)(iVar3 != 0),local_100);
      }
      goto LAB_00532175;
    }
  }
  *(undefined4 *)(in_ECX + 0xb64) = 4;
LAB_0053218e:
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.5;
  ExceptionList = local_1c;
  return uVar6;
}

