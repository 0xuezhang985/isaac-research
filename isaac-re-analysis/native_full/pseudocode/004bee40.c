/* Static decompiler output; not original source. Address 0x004bee40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void ** FUN_004bee40(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  uint uVar4;
  void **ppvVar5;
  byte *pbVar6;
  int iVar7;
  undefined4 uVar8;
  int in_ECX;
  char *pcVar9;
  uint uVar10;
  bool bVar11;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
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
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af3555;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  ppvVar5 = ExceptionList;
  if ((0.0 < *(float *)(in_ECX + 0x14)) &&
     (ppvVar5 = *(void ***)(in_ECX + 8), ppvVar5 != *(void ***)(in_ECX + 0xc))) {
    do {
      if (ppvVar5[6] == *(void **)(in_ECX + 0x28)) {
        *ppvVar5 = (void *)0x0;
      }
      ppvVar5 = ppvVar5 + 0xe;
    } while (ppvVar5 != *(void ***)(in_ECX + 0xc));
  }
  local_14 = uVar4;
  if (*(int *)(in_ECX + 0xb64) == 0) {
    if ((**(char **)(DAT_00c71678 + 0x18300) == '\0') ||
       (*(int *)(DAT_00c71678 + 0x264f8) != *(int *)(*(char **)(DAT_00c71678 + 0x18300) + 0x11f0)))
    {
      *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) & 0xfffffffb;
      *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
      *(undefined4 *)(in_ECX + 0xb64) = 0x10;
      pbVar2 = *(byte **)(in_ECX + 0x7c);
      if (pbVar2 == (byte *)0x0) {
LAB_004befa6:
        cVar3 = FUN_0040a5d0("WalkVertAppear",1);
        if (cVar3 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x8c) = 1;
        }
      }
      else {
        pbVar6 = pbVar2;
        if (0xf < *(uint *)(pbVar2 + 0x14)) {
          pbVar6 = *(byte **)pbVar2;
        }
        pcVar9 = "WalkVertAppear";
        do {
          bVar1 = *pbVar6;
          bVar11 = bVar1 < (byte)*pcVar9;
          if (bVar1 != *pcVar9) {
LAB_004bef93:
            uVar10 = -(uint)bVar11 | 1;
            goto LAB_004bef98;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar6[1];
          bVar11 = bVar1 < (byte)pcVar9[1];
          if (bVar1 != pcVar9[1]) goto LAB_004bef93;
          pbVar6 = pbVar6 + 2;
          pcVar9 = pcVar9 + 2;
        } while (bVar1 != 0);
        uVar10 = 0;
LAB_004bef98:
        if ((uVar10 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0x8c) == '\0'))))
        goto LAB_004befa6;
      }
      pbVar2 = *(byte **)(in_ECX + 0x9c);
      if (pbVar2 == (byte *)0x0) {
LAB_004bf016:
        ppvVar5 = (void **)FUN_0040aaf0("HeadAppear",1);
        if ((char)ppvVar5 != '\0') {
          ppvVar5 = (void **)FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0xac) = 1;
        }
      }
      else {
        pbVar6 = pbVar2;
        if (0xf < *(uint *)(pbVar2 + 0x14)) {
          pbVar6 = *(byte **)pbVar2;
        }
        pcVar9 = "HeadAppear";
        do {
          bVar1 = *pbVar6;
          bVar11 = bVar1 < (byte)*pcVar9;
          if (bVar1 != *pcVar9) {
LAB_004bf000:
            uVar10 = -(uint)bVar11 | 1;
            goto LAB_004bf005;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar6[1];
          bVar11 = bVar1 < (byte)pcVar9[1];
          if (bVar1 != pcVar9[1]) goto LAB_004bf000;
          pbVar6 = pbVar6 + 2;
          pcVar9 = pcVar9 + 2;
        } while (bVar1 != 0);
        uVar10 = 0;
LAB_004bf005:
        if ((uVar10 != 0) ||
           ((ppvVar5 = (void **)0x0, pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0xac) == '\0'))))
        goto LAB_004bf016;
      }
      *(undefined4 *)(in_ECX + 0x188) = 0;
    }
    else {
      *(undefined4 *)(in_ECX + 0xb64) = 4;
      *(undefined4 *)(in_ECX + 0x410) = 0;
      cVar3 = FUN_0040a5d0("WalkVert",1);
      if (((cVar3 != '\0') && (*(int *)(in_ECX + 0x7c) != 0)) &&
         (FUN_00408e00(), *(int *)(in_ECX + 0x7c) != 0)) {
        *(undefined1 *)(in_ECX + 0x8c) = 0;
      }
      ppvVar5 = (void **)FUN_0040aaf0(&DAT_00b5fed4,1);
      if (((char)ppvVar5 != '\0') && (*(int *)(in_ECX + 0x9c) != 0)) {
        ppvVar5 = (void **)FUN_00408e00();
      }
    }
  }
  if (*(int *)(in_ECX + 0xb64) == 0x10) {
    if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
      *(undefined4 *)(in_ECX + 0xb64) = 4;
      *(undefined4 *)(in_ECX + 0x410) = 0;
      cVar3 = FUN_0040a5d0("WalkVert",1);
      if ((cVar3 != '\0') &&
         ((*(int *)(in_ECX + 0x7c) != 0 && (FUN_00408e00(uVar4), *(int *)(in_ECX + 0x7c) != 0)))) {
        *(undefined1 *)(in_ECX + 0x8c) = 0;
      }
      ppvVar5 = (void **)FUN_0040aaf0(&DAT_00b5fed4,1);
      if (((char)ppvVar5 != '\0') && (*(int *)(in_ECX + 0x9c) != 0)) {
        ppvVar5 = (void **)FUN_00408e00(uVar4);
      }
      *(undefined4 *)(in_ECX + 0x188) = 4;
    }
  }
  else {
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
      uVar10 = local_18 + 1;
      uVar4 = local_2c;
      if (0xfff < uVar10) {
        uVar4 = *(uint *)(local_2c - 4);
        uVar10 = local_18 + 0x24;
        if (0x1f < (local_2c - uVar4) - 4) goto LAB_004bf1c0;
      }
      FUN_00aef15c(uVar4,uVar10);
    }
    local_8 = -1;
    local_1c = 0;
    local_18 = 0xf;
    local_2c = local_2c & 0xffffff00;
    if (0xf < local_30) {
      uVar4 = local_30 + 1;
      iVar7 = local_44;
      if (0xfff < uVar4) {
        iVar7 = *(int *)(local_44 + -4);
        uVar4 = local_30 + 0x24;
        if (0x1f < (local_44 - iVar7) - 4U) {
LAB_004bf1c0:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar7,uVar4);
    }
    *(undefined4 *)(in_ECX + 0xc34) = 0x3f19999a;
    if ((*(uint *)(in_ECX + 0x168) & 0x1000800) == 0) {
      uVar8 = FUN_006bec40(&local_50,0);
      ppvVar5 = (void **)FUN_007e33c0(uVar8,0x3f19999a,900,1);
    }
    else {
      iVar7 = FUN_006be840();
      local_50 = *(undefined4 *)(iVar7 + 0x33c);
      local_4c = *(undefined4 *)(iVar7 + 0x340);
      ppvVar5 = (void **)FUN_007e4940(&local_50,0);
      *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
    }
    if (*(char *)(in_ECX + 0xb40) != '\0') {
      uVar4 = FUN_006eef60();
      ppvVar5 = (void **)(uVar4 / 0x1e);
      if (uVar4 % 0x1e == 0) {
        local_48 = 0x3f800000;
        if (*(int *)(in_ECX + 0xc64) == 0x12) {
          local_48 = 0x3fc00000;
        }
        else if (*(int *)(in_ECX + 0xc64) == 0x13) {
          local_48 = 0x3f000000;
        }
        local_4c = 0xa5;
        FUN_00956780();
        ppvVar5 = (void **)FUN_0092dc30(local_4c,0x3f800000,0x78,0,local_48,0);
      }
    }
  }
  ExceptionList = local_10;
  return ppvVar5;
}

