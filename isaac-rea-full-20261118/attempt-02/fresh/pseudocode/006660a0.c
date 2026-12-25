/* Static decompiler output; not original source. Address 0x006660a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006660a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined4 uVar4;
  char *pcVar5;
  float fVar6;
  int *local_48;
  char *local_44 [4];
  undefined4 local_34;
  uint local_30;
  char *local_2c [3];
  undefined1 local_20 [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af77c5;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = uVar2;
  FUN_006a93a0(param_1,param_2,param_3,param_4);
  if (*(int *)(in_ECX + 0x330) != 0) {
    FUN_0040bd50(*(int *)(in_ECX + 0x330) + 0x74,1);
  }
  *(undefined4 *)(in_ECX + 0x184) = 4;
  *(undefined4 *)(in_ECX + 0x388) = 0x40600000;
  *(undefined4 *)(in_ECX + 0x454) = 0x40600000;
  iVar3 = FUN_006eef60(uVar2);
  *(undefined4 *)(in_ECX + 0x418) = 0;
  *(undefined4 *)(in_ECX + 0x410) = 0xc1b80000;
  fVar6 = ((float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 - 0.5)
          * 0.2;
  *(float *)(in_ECX + 0x414) = fVar6;
  FUN_00676020();
  iVar3 = DAT_00c71678;
  *(float *)(in_ECX + 0x350) = fVar6;
  if (*(int *)(*(int *)(iVar3 + 0x18300) + 8) == 0x10) {
    *(undefined4 *)(in_ECX + 0x350) = 0xc1900000;
  }
  *(undefined4 *)(in_ECX + 0x41c) = 0x3f59999a;
  piVar1 = (int *)(in_ECX + 0x494);
  *(undefined4 *)(in_ECX + 0x420) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x424) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x458) = 0;
  *(undefined4 *)(in_ECX + 0x45c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x460) = 0x3fd9999a;
  *(undefined4 *)(in_ECX + 900) = 0;
  *(undefined4 *)(in_ECX + 0x428) = 0;
  *(undefined4 *)(in_ECX + 0x42c) = 0;
  *(undefined4 *)(in_ECX + 0x430) = 0;
  *(undefined4 *)(in_ECX + 0x434) = 0;
  *(undefined4 *)(in_ECX + 0x438) = 0;
  *(undefined4 *)(in_ECX + 0x43c) = DAT_00c7b640;
  *(undefined4 *)(in_ECX + 0x440) = DAT_00c7b644;
  *(undefined4 *)(in_ECX + 0x448) = *(undefined4 *)(in_ECX + 0x444);
  *(undefined4 *)(in_ECX + 0x7ec) = DAT_00c7b640;
  *(undefined4 *)(in_ECX + 0x7f0) = DAT_00c7b644;
  *(undefined4 *)(in_ECX + 0x7f4) = DAT_00c7b640;
  *(undefined4 *)(in_ECX + 0x7f8) = DAT_00c7b644;
  *(undefined4 *)(in_ECX + 0x478) = 0;
  *(undefined4 *)(in_ECX + 0x47c) = DAT_00c7b640;
  *(undefined4 *)(in_ECX + 0x480) = DAT_00c7b644;
  *(undefined4 *)(in_ECX + 0x488) = 0;
  *(undefined4 *)(in_ECX + 0x48c) = 0;
  *(undefined4 *)(in_ECX + 0x490) = 0;
  if (*piVar1 != 0) {
    local_48 = piVar1;
    FUN_004cf210(&local_48);
    *piVar1 = 0;
  }
  if (*(int *)(in_ECX + 0x498) != 0) {
    local_48 = (int *)(in_ECX + 0x498);
    FUN_004cf210(&local_48);
    *(int *)(in_ECX + 0x498) = 0;
  }
  *(undefined4 *)(in_ECX + 0x4a8) = 0;
  *(undefined4 *)(in_ECX + 0x464) = 0;
  *(undefined4 *)(in_ECX + 0x468) = 0x10000;
  *(undefined2 *)(in_ECX + 0x7e8) = 1;
  *(undefined1 *)(in_ECX + 0x7ea) = 0;
  *(undefined4 *)(in_ECX + 0x800) = DAT_00c7b640;
  *(undefined4 *)(in_ECX + 0x804) = DAT_00c7b644;
  *(undefined4 *)(in_ECX + 0x7fc) = 0;
  *(undefined4 *)(in_ECX + 0x46c) = 0;
  *(undefined4 *)(in_ECX + 0x470) = 0;
  *(undefined4 *)(in_ECX + 0x474) = 0;
  uVar2 = DAT_00c798e4;
  if (*(int *)(in_ECX + 0x2c) == 0x25) {
    iVar3 = FUN_0040b220(1);
    uVar4 = 1;
    if ((uVar2 & 4) == 0) {
      uVar4 = 6;
    }
    *(undefined4 *)(iVar3 + 0x78) = 0;
    *(undefined4 *)(iVar3 + 0x7c) = uVar4;
    *(undefined4 *)(iVar3 + 0x80) = 1;
    *(undefined4 *)(iVar3 + 0x84) = 1;
    *(undefined4 *)(iVar3 + 0x88) = 1;
  }
  *(undefined4 *)(in_ECX + 0x818) = 0;
  *(undefined4 *)(in_ECX + 0x81c) = 0;
  *(undefined4 *)(in_ECX + 0x810) = DAT_00c7b640;
  *(undefined4 *)(in_ECX + 0x814) = DAT_00c7b644;
  *(undefined4 *)(in_ECX + 0x820) = 0x43820000;
  *(undefined4 *)(in_ECX + 0x450) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x828) = 0;
  *(undefined4 *)(in_ECX + 0x82c) = 0;
  *(undefined4 *)(in_ECX + 0x830) = 0;
  *(undefined4 *)(in_ECX + 0x834) = 0;
  *(undefined4 *)(in_ECX + 0x838) = 0;
  *(undefined4 *)(in_ECX + 0x83c) = 0x1e;
  *(undefined4 *)(in_ECX + 0x840) = 0x3c75c28f;
  iVar3 = DAT_00c71678;
  if (*(int *)(in_ECX + 0x2c) == 0xd) {
    local_48 = (int *)&DAT_0000004f;
    FUN_004288a0(local_20,&local_48);
    if (((*(char *)(local_18 + 0xd) != '\0') || (0x4f < *(int *)(local_18 + 0x10))) ||
       (local_18 == *(int *)(iVar3 + 0x1bbd8))) goto LAB_0066669b;
    local_34 = 0;
    local_30 = 0xf;
    local_44[0] = (char *)0x0;
    local_44[0] = (char *)FUN_0040cf00();
    local_34 = 0x20;
    local_30 = 0x2f;
    builtin_strncpy(local_44[0],"gfx/promo/gfuel/bullet tear.anm2",0x21);
    local_8 = 0;
    FUN_0040bd50(local_44,1);
    local_8 = 0xffffffff;
    if (0xf < local_30) {
      uVar2 = local_30 + 1;
      pcVar5 = local_44[0];
      if (0xfff < uVar2) {
        pcVar5 = *(char **)(local_44[0] + -4);
        uVar2 = local_30 + 0x24;
        if ((char *)0x1f < local_44[0] + (-4 - (int)pcVar5)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar5,uVar2);
    }
    uVar4 = 0;
  }
  else {
    if (*(int *)(in_ECX + 0x2c) != 0x17) goto LAB_0066669b;
    local_48 = (int *)&DAT_0000004f;
    FUN_004288a0(local_20,&local_48);
    if (((*(char *)(local_18 + 0xd) != '\0') || (0x4f < *(int *)(local_18 + 0x10))) ||
       (local_18 == *(int *)(iVar3 + 0x1bbd8))) goto LAB_0066669b;
    local_1c = 0;
    local_18 = 0xf;
    local_2c[0] = (char *)0x0;
    local_2c[0] = (char *)FUN_0040cf00();
    local_1c = 0x1c;
    local_18 = 0x1f;
    builtin_strncpy(local_2c[0],"gfx/promo/gfuel/missile.anm2",0x1d);
    local_8 = 1;
    FUN_0040bd50(local_2c,1);
    local_8 = 0xffffffff;
    if (0xf < local_18) {
      uVar2 = local_18 + 1;
      pcVar5 = local_2c[0];
      if (0xfff < uVar2) {
        pcVar5 = *(char **)(local_2c[0] + -4);
        uVar2 = local_18 + 0x24;
        if ((char *)0x1f < local_2c[0] + (-4 - (int)pcVar5)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar5,uVar2);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c[0] = (char *)((uint)local_2c[0] & 0xffffff00);
    uVar4 = 1;
  }
  uVar2 = DAT_00c798e4;
  iVar3 = FUN_0040b220(uVar4);
  uVar4 = 1;
  if ((uVar2 & 4) == 0) {
    uVar4 = 6;
  }
  *(undefined4 *)(iVar3 + 0x88) = 1;
  *(undefined4 *)(iVar3 + 0x84) = 1;
  *(undefined4 *)(iVar3 + 0x80) = 1;
  *(undefined4 *)(iVar3 + 0x7c) = uVar4;
  *(undefined4 *)(iVar3 + 0x78) = 0;
LAB_0066669b:
  FUN_008629c0(in_ECX);
  ExceptionList = local_10;
  return;
}

