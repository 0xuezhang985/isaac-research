/* Static decompiler output; not original source. Address 0x005a6b80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_005a6b80(void)

{
  byte bVar1;
  byte *pbVar2;
  void *pvVar3;
  char cVar4;
  uint uVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 uVar9;
  int in_ECX;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  undefined4 local_50;
  undefined4 local_4c;
  byte *local_48;
  int local_44;
  char local_40 [12];
  undefined4 local_34;
  uint local_30;
  uint local_2c;
  char local_28 [12];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  pvVar3 = ExceptionList;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af3555;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if ((0.0 < *(float *)(in_ECX + 0x14)) &&
     (puVar6 = *(undefined4 **)(in_ECX + 8), puVar6 != *(undefined4 **)(in_ECX + 0xc))) {
    do {
      if (puVar6[6] == *(int *)(in_ECX + 0x28)) {
        *puVar6 = 0;
      }
      puVar6 = puVar6 + 0xe;
    } while (puVar6 != *(undefined4 **)(in_ECX + 0xc));
  }
  uVar12 = *(uint *)(in_ECX + 0xb64);
  local_14 = uVar5;
  if (uVar12 == 0) {
    uVar12 = *(uint *)(in_ECX + 0x20) & 3;
    if ((**(char **)(DAT_00c71678 + 0x18300) == '\0') ||
       (*(int *)(DAT_00c71678 + 0x264f8) != *(int *)(*(char **)(DAT_00c71678 + 0x18300) + 0x11f0)))
    {
      local_48 = (&PTR_s_Head1_00b62838)[uVar12];
      pbVar2 = *(byte **)(in_ECX + 0x9c);
      if (pbVar2 == (byte *)0x0) {
LAB_005a6d29:
        cVar4 = FUN_0040aaf0(local_48,1);
        if (cVar4 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0xac) = 1;
        }
      }
      else {
        pbVar7 = pbVar2;
        pbVar10 = local_48;
        if (0xf < *(uint *)(pbVar2 + 0x14)) {
          pbVar7 = *(byte **)pbVar2;
        }
        do {
          bVar1 = *pbVar7;
          bVar13 = bVar1 < *pbVar10;
          if (bVar1 != *pbVar10) {
LAB_005a6d10:
            uVar12 = -(uint)bVar13 | 1;
            goto LAB_005a6d15;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar7[1];
          bVar13 = bVar1 < pbVar10[1];
          if (bVar1 != pbVar10[1]) goto LAB_005a6d10;
          pbVar7 = pbVar7 + 2;
          pbVar10 = pbVar10 + 2;
        } while (bVar1 != 0);
        uVar12 = 0;
LAB_005a6d15:
        if ((uVar12 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0xac) == '\0'))))
        goto LAB_005a6d29;
      }
      *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) & 0xfffffffb;
      *(undefined4 *)(in_ECX + 0x188) = 4;
      *(undefined4 *)(in_ECX + 0xb64) = 4;
      *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
    }
    else {
      cVar4 = FUN_0040a5d0("WalkVert",1);
      if (((cVar4 != '\0') && (*(int *)(in_ECX + 0x7c) != 0)) &&
         (FUN_00408e00(), *(int *)(in_ECX + 0x7c) != 0)) {
        *(undefined1 *)(in_ECX + 0x8c) = 0;
      }
      pbVar2 = *(byte **)(in_ECX + 0x9c);
      local_48 = (&PTR_s_Head1_00b62838)[uVar12];
      if (pbVar2 == (byte *)0x0) {
LAB_005a6c9c:
        cVar4 = FUN_0040aaf0(local_48,1);
        if (cVar4 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0xac) = 1;
        }
      }
      else {
        pbVar7 = pbVar2;
        pbVar10 = local_48;
        if (0xf < *(uint *)(pbVar2 + 0x14)) {
          pbVar7 = *(byte **)pbVar2;
        }
        do {
          bVar1 = *pbVar7;
          bVar13 = bVar1 < *pbVar10;
          if (bVar1 != *pbVar10) {
LAB_005a6c83:
            uVar12 = -(uint)bVar13 | 1;
            goto LAB_005a6c88;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar7[1];
          bVar13 = bVar1 < pbVar10[1];
          if (bVar1 != pbVar10[1]) goto LAB_005a6c83;
          pbVar7 = pbVar7 + 2;
          pbVar10 = pbVar10 + 2;
        } while (bVar1 != 0);
        uVar12 = 0;
LAB_005a6c88:
        if ((uVar12 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0xac) == '\0'))))
        goto LAB_005a6c9c;
      }
      *(undefined4 *)(in_ECX + 0xb64) = 4;
    }
  }
  else if (uVar12 != 4) {
    ExceptionList = pvVar3;
    return uVar12;
  }
  local_30 = 0xf;
  local_34 = 8;
  local_44._0_1_ = 'W';
  local_44._1_1_ = 'a';
  local_44._2_1_ = 'l';
  local_44._3_1_ = 'k';
  builtin_strncpy(local_40,"Vert",5);
  local_18 = 0xf;
  local_1c = 8;
  local_2c._0_1_ = 'W';
  local_2c._1_1_ = 'a';
  local_2c._2_1_ = 'l';
  local_2c._3_1_ = 'k';
  builtin_strncpy(local_28,"Hori",5);
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  FUN_006c1330(&local_2c,&local_44,0x3dcccccd);
  local_8 = (uint)local_8._1_3_ << 8;
  if (0xf < local_18) {
    uVar11 = local_18 + 1;
    uVar12 = local_2c;
    if (0xfff < uVar11) {
      uVar12 = *(uint *)(local_2c - 4);
      uVar11 = local_18 + 0x24;
      if (0x1f < (local_2c - uVar12) - 4) goto LAB_005a6e57;
    }
    FUN_00aef15c(uVar12,uVar11,uVar5);
  }
  local_8 = -1;
  local_1c = 0;
  local_18 = 0xf;
  local_2c = local_2c & 0xffffff00;
  if (0xf < local_30) {
    uVar12 = local_30 + 1;
    iVar8 = local_44;
    if (0xfff < uVar12) {
      iVar8 = *(int *)(local_44 + -4);
      uVar12 = local_30 + 0x24;
      if (0x1f < (local_44 - iVar8) - 4U) {
LAB_005a6e57:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar8,uVar12,uVar5);
  }
  *(undefined4 *)(in_ECX + 0xc34) = 0x3f19999a;
  if ((*(uint *)(in_ECX + 0x168) & 0x1000800) == 0) {
    uVar9 = FUN_006bec40(&local_50,0);
    uVar5 = FUN_007e33c0(uVar9,0x3f19999a,900,1);
  }
  else {
    iVar8 = FUN_006be840();
    local_50 = *(undefined4 *)(iVar8 + 0x33c);
    local_4c = *(undefined4 *)(iVar8 + 0x340);
    uVar5 = FUN_007e4940(&local_50,0);
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
  }
  if (*(char *)(in_ECX + 0xb40) != '\0') {
    uVar12 = FUN_006eef60();
    uVar5 = uVar12 / 0x1e;
    if (uVar12 % 0x1e == 0) {
      local_48 = (byte *)0x3f800000;
      if (*(int *)(in_ECX + 0xc64) == 0x12) {
        local_48 = (byte *)0x3fc00000;
      }
      else if (*(int *)(in_ECX + 0xc64) == 0x13) {
        local_48 = (byte *)0x3f000000;
      }
      local_4c = 0xa5;
      FUN_00956780();
      uVar5 = FUN_0092dc30(local_4c,0x3f800000,0x78,0,local_48,0);
    }
  }
  ExceptionList = local_10;
  return uVar5;
}

