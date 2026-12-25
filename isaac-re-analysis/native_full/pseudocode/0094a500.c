/* Static decompiler output; not original source. Address 0x0094a500 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0094a500(void)

{
  float fVar1;
  byte bVar2;
  undefined1 *puVar3;
  char cVar4;
  byte *pbVar5;
  uint uVar6;
  float *pfVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  undefined4 uVar11;
  int iVar12;
  char ****ppppcVar13;
  int *in_ECX;
  byte *pbVar14;
  undefined4 extraout_ECX;
  char *pcVar15;
  undefined4 extraout_ECX_00;
  undefined *puVar16;
  int iVar17;
  char ****ppppcVar18;
  bool bVar19;
  char ***pppcVar20;
  char ***pppcVar21;
  int local_114 [3];
  float fStack_108;
  undefined4 local_f4;
  undefined4 uStack_f0;
  undefined4 local_ec;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  int *local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined1 local_79;
  float local_78;
  char ***local_74;
  char **local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  char ***local_5c [4];
  int local_4c;
  uint local_48;
  undefined1 local_44 [16];
  char local_34 [16];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0b8da;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_64 = *(float *)(DAT_00c72a20 + 0x44) + (float)in_ECX[0xe];
  local_60 = *(float *)(DAT_00c72a20 + 0x48) + (float)in_ECX[0xf];
  local_6c = local_64 + 480.0;
  local_68 = local_60 + 0.0;
  local_9c = in_ECX;
  puVar3 = &stack0xfffffffc;
  if (*(char *)((int)in_ECX + 0xd59) != '\0') {
    if ((char)in_ECX[0x330] == '\0') {
      FUN_0040a030(&local_6c,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      puStack_20 = &stack0xfffffffc;
      FUN_0040a030(&local_6c,&DAT_00c7b640,&DAT_00c7b640);
    }
    FUN_0040a030(&local_6c,&DAT_00c7b640,&DAT_00c7b640);
    puVar3 = puStack_20;
  }
  puStack_20 = puVar3;
  if (*(char *)((int)in_ECX + 0x485) != '\0') {
    if ((char)in_ECX[0xfb] == '\0') {
      if (((in_ECX[0xec] != 0) && (0 < *(int *)(in_ECX[0xeb] + 0x80))) &&
         (iVar8 = *(int *)(in_ECX[0xec] + 0x38), -1 < iVar8)) {
        FUN_00409120(&local_64,*(undefined4 *)(in_ECX[0xed] + iVar8 * 4),&DAT_00c7b640,&DAT_00c7b640
                     ,in_ECX[0xeb]);
      }
      if (((in_ECX[0xf4] != 0) && (iVar8 = in_ECX[0xf3], 0 < *(int *)(iVar8 + 0x80))) &&
         (iVar12 = *(int *)(in_ECX[0xf4] + 0x38), -1 < iVar12)) {
        iVar17 = in_ECX[0xf5];
        goto LAB_0094a6ef;
      }
    }
    else {
      if (((in_ECX[0xf4] != 0) && (0 < *(int *)(in_ECX[0xf3] + 0x80))) &&
         (iVar8 = *(int *)(in_ECX[0xf4] + 0x38), -1 < iVar8)) {
        FUN_00409120(&local_64,*(undefined4 *)(in_ECX[0xf5] + iVar8 * 4),&DAT_00c7b640,&DAT_00c7b640
                     ,in_ECX[0xf3]);
      }
      if (((in_ECX[0xec] != 0) && (iVar8 = in_ECX[0xeb], 0 < *(int *)(iVar8 + 0x80))) &&
         (iVar12 = *(int *)(in_ECX[0xec] + 0x38), -1 < iVar12)) {
        iVar17 = in_ECX[0xed];
LAB_0094a6ef:
        FUN_00409120(&local_64,*(undefined4 *)(iVar17 + iVar12 * 4),&DAT_00c7b640,&DAT_00c7b640,
                     iVar8);
      }
    }
  }
  if (*(char *)((int)in_ECX + 0xfd5) != '\0') {
    if ((char)in_ECX[0x3cf] == '\0') {
      FUN_0040a030(&local_64,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      FUN_0040a030(&local_64,&DAT_00c7b640,&DAT_00c7b640);
    }
    FUN_0040a030(&local_64,&DAT_00c7b640,&DAT_00c7b640);
  }
  if (*(char *)((int)in_ECX + 0x485) != '\0') {
    if ((char)in_ECX[0xfb] == '\0') {
      if (((in_ECX[0xec] != 0) && (1 < *(int *)(in_ECX[0xeb] + 0x80))) &&
         (iVar8 = *(int *)(in_ECX[0xec] + 0x3c), -1 < iVar8)) {
        FUN_00409120(&local_64,*(undefined4 *)(in_ECX[0xed] + iVar8 * 4),&DAT_00c7b640,&DAT_00c7b640
                     ,in_ECX[0xeb]);
      }
      if (((in_ECX[0xf4] != 0) && (iVar8 = in_ECX[0xf3], 1 < *(int *)(iVar8 + 0x80))) &&
         (iVar12 = *(int *)(in_ECX[0xf4] + 0x3c), -1 < iVar12)) {
        iVar17 = in_ECX[0xf5];
        goto LAB_0094a86f;
      }
    }
    else {
      if (((in_ECX[0xf4] != 0) && (1 < *(int *)(in_ECX[0xf3] + 0x80))) &&
         (iVar8 = *(int *)(in_ECX[0xf4] + 0x3c), -1 < iVar8)) {
        FUN_00409120(&local_64,*(undefined4 *)(in_ECX[0xf5] + iVar8 * 4),&DAT_00c7b640,&DAT_00c7b640
                     ,in_ECX[0xf3]);
      }
      if (((in_ECX[0xec] != 0) && (iVar8 = in_ECX[0xeb], 1 < *(int *)(iVar8 + 0x80))) &&
         (iVar12 = *(int *)(in_ECX[0xec] + 0x3c), -1 < iVar12)) {
        iVar17 = in_ECX[0xed];
LAB_0094a86f:
        FUN_00409120(&local_64,*(undefined4 *)(iVar17 + iVar12 * 4),&DAT_00c7b640,&DAT_00c7b640,
                     iVar8);
      }
    }
    if (*(char *)((int)in_ECX + 0x485) != '\0') {
      if ((char)in_ECX[0xfb] == '\0') {
        if (((in_ECX[0xec] != 0) && (4 < *(int *)(in_ECX[0xeb] + 0x80))) &&
           (iVar8 = *(int *)(in_ECX[0xec] + 0x48), -1 < iVar8)) {
          FUN_00409120(&local_64,*(undefined4 *)(in_ECX[0xed] + iVar8 * 4),&DAT_00c7b640,
                       &DAT_00c7b640,in_ECX[0xeb]);
        }
        if (((in_ECX[0xf4] != 0) && (iVar8 = in_ECX[0xf3], 4 < *(int *)(iVar8 + 0x80))) &&
           (iVar12 = *(int *)(in_ECX[0xf4] + 0x48), -1 < iVar12)) {
          iVar17 = in_ECX[0xf5];
          goto LAB_0094a994;
        }
      }
      else {
        if (((in_ECX[0xf4] != 0) && (4 < *(int *)(in_ECX[0xf3] + 0x80))) &&
           (iVar8 = *(int *)(in_ECX[0xf4] + 0x48), -1 < iVar8)) {
          FUN_00409120(&local_64,*(undefined4 *)(in_ECX[0xf5] + iVar8 * 4),&DAT_00c7b640,
                       &DAT_00c7b640,in_ECX[0xf3]);
        }
        if (((in_ECX[0xec] != 0) && (iVar8 = in_ECX[0xeb], 4 < *(int *)(iVar8 + 0x80))) &&
           (iVar12 = *(int *)(in_ECX[0xec] + 0x48), -1 < iVar12)) {
          iVar17 = in_ECX[0xed];
LAB_0094a994:
          FUN_00409120(&local_64,*(undefined4 *)(iVar17 + iVar12 * 4),&DAT_00c7b640,&DAT_00c7b640,
                       iVar8);
        }
      }
    }
  }
  if (*in_ECX == 4) {
LAB_0094aa0a:
    if (*(char *)((int)in_ECX + 0x485) != '\0') {
      if ((char)in_ECX[0xfb] == '\0') {
        if (((in_ECX[0xec] != 0) && (3 < *(int *)(in_ECX[0xeb] + 0x80))) &&
           (iVar8 = *(int *)(in_ECX[0xec] + 0x44), -1 < iVar8)) {
          FUN_00409120(&local_64,*(undefined4 *)(in_ECX[0xed] + iVar8 * 4),&DAT_00c7b640,
                       &DAT_00c7b640,in_ECX[0xeb]);
        }
        if (((in_ECX[0xf4] != 0) && (iVar8 = in_ECX[0xf3], 3 < *(int *)(iVar8 + 0x80))) &&
           (iVar12 = *(int *)(in_ECX[0xf4] + 0x44), -1 < iVar12)) {
          iVar17 = in_ECX[0xf5];
          goto LAB_0094ab18;
        }
      }
      else {
        if (((in_ECX[0xf4] != 0) && (3 < *(int *)(in_ECX[0xf3] + 0x80))) &&
           (iVar8 = *(int *)(in_ECX[0xf4] + 0x44), -1 < iVar8)) {
          FUN_00409120(&local_64,*(undefined4 *)(in_ECX[0xf5] + iVar8 * 4),&DAT_00c7b640,
                       &DAT_00c7b640,in_ECX[0xf3]);
        }
        if (((in_ECX[0xec] != 0) && (iVar8 = in_ECX[0xeb], 3 < *(int *)(iVar8 + 0x80))) &&
           (iVar12 = *(int *)(in_ECX[0xec] + 0x44), -1 < iVar12)) {
          iVar17 = in_ECX[0xed];
LAB_0094ab18:
          FUN_00409120(&local_64,*(undefined4 *)(iVar17 + iVar12 * 4),&DAT_00c7b640,&DAT_00c7b640,
                       iVar8);
        }
      }
    }
    if (in_ECX[0xec] == 0) {
      FUN_00a112c0(0x10,"AnimationData is NULL\n");
    }
    if (*(int *)(in_ECX[0xeb] + 0x80) < 4) {
      FUN_00a112c0(0x10,"LayerId out of bounds\n");
    }
    iVar8 = in_ECX[0xec];
    if (((iVar8 != 0) && (2 < *(int *)(in_ECX[0xeb] + 0x80))) &&
       ((iVar12 = *(int *)(iVar8 + 0x44), -1 < iVar12 && (iVar12 < *(int *)(iVar8 + 0x1c))))) {
      iVar17 = iVar12 * 0x10 + *(int *)(iVar8 + 0x18);
      iVar8 = *(int *)(in_ECX[0xed] + iVar12 * 4);
      if (((-1 < iVar8) && (iVar8 < *(int *)(iVar17 + 8))) &&
         ((iVar8 = iVar8 * 0x6c + *(int *)(iVar17 + 4), iVar8 != 0 &&
          (*(char *)(iVar8 + 0x2c) != '\0')))) {
        local_6c = *(float *)(iVar8 + 0x10) - *(float *)(iVar8 + 0x20) * *(float *)(iVar8 + 0x18);
        local_68 = *(float *)(iVar8 + 0x14) - *(float *)(iVar8 + 0x1c) * *(float *)(iVar8 + 0x24);
        FUN_0094bee0(&local_64,&local_6c,(float *)(iVar8 + 0x18));
      }
    }
  }
  else {
    pbVar5 = (byte *)in_ECX[0xec];
    if (pbVar5 == (byte *)0x0) {
      pbVar5 = &DAT_00b1a4ec;
    }
    else if (0xf < *(uint *)(pbVar5 + 0x14)) {
      pbVar5 = *(byte **)pbVar5;
    }
    pbVar14 = &DAT_00b1bc54;
    do {
      bVar2 = *pbVar5;
      bVar19 = bVar2 < *pbVar14;
      if (bVar2 != *pbVar14) {
LAB_0094a9f0:
        uVar6 = -(uint)bVar19 | 1;
        goto LAB_0094a9f5;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar5[1];
      bVar19 = bVar2 < pbVar14[1];
      if (bVar2 != pbVar14[1]) goto LAB_0094a9f0;
      pbVar5 = pbVar5 + 2;
      pbVar14 = pbVar14 + 2;
    } while (bVar2 != 0);
    uVar6 = 0;
LAB_0094a9f5:
    if (uVar6 != 0) goto LAB_0094aa0a;
    FUN_0094bbd0(&local_64,0);
  }
  if (*(char *)((int)in_ECX + 0x485) != '\0') {
    if ((char)in_ECX[0xfb] == '\0') {
      if (((in_ECX[0xec] != 0) && (2 < *(int *)(in_ECX[0xeb] + 0x80))) &&
         (iVar8 = *(int *)(in_ECX[0xec] + 0x40), -1 < iVar8)) {
        FUN_00409120(&local_64,*(undefined4 *)(in_ECX[0xed] + iVar8 * 4),&DAT_00c7b640,&DAT_00c7b640
                     ,in_ECX[0xeb]);
      }
      if (((in_ECX[0xf4] != 0) && (iVar8 = in_ECX[0xf3], 2 < *(int *)(iVar8 + 0x80))) &&
         (iVar12 = *(int *)(in_ECX[0xf4] + 0x40), -1 < iVar12)) {
        iVar17 = in_ECX[0xf5];
        goto LAB_0094ad06;
      }
    }
    else {
      if (((in_ECX[0xf4] != 0) && (2 < *(int *)(in_ECX[0xf3] + 0x80))) &&
         (iVar8 = *(int *)(in_ECX[0xf4] + 0x40), -1 < iVar8)) {
        FUN_00409120(&local_64,*(undefined4 *)(in_ECX[0xf5] + iVar8 * 4),&DAT_00c7b640,&DAT_00c7b640
                     ,in_ECX[0xf3]);
      }
      if (((in_ECX[0xec] != 0) && (iVar8 = in_ECX[0xeb], 2 < *(int *)(iVar8 + 0x80))) &&
         (iVar12 = *(int *)(in_ECX[0xec] + 0x40), -1 < iVar12)) {
        iVar17 = in_ECX[0xed];
LAB_0094ad06:
        FUN_00409120(&local_64,*(undefined4 *)(iVar17 + iVar12 * 4),&DAT_00c7b640,&DAT_00c7b640,
                     iVar8);
      }
    }
  }
  if (0.0 < (float)in_ECX[0x39b]) {
    local_6c = local_64 + 54.0;
    local_68 = local_60 + 50.0;
    FUN_0040a140(0,&local_6c,&DAT_00c7b640,&DAT_00c7b640);
    FUN_0040a140(1,&local_6c,&DAT_00c7b640,&DAT_00c7b640);
    pfVar7 = (float *)FUN_0040ac70(0);
    local_74 = (char ***)(local_68 + pfVar7[1]);
    local_78 = local_6c + *pfVar7;
    local_c0 = 0;
    cVar4 = FUN_0095af30(DAT_00bf9444,0x19,0,1,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0,0,0,0,0
                         ,0,local_78,local_74,DAT_00c3793c,DAT_00c37940);
    if (cVar4 == '\0') {
      FUN_0040a140(2,&local_6c,&DAT_00c7b640,&DAT_00c7b640);
    }
  }
  if ((in_ECX[4] < 0x12) && (in_ECX[4] != 0)) {
    local_6c = local_64 + 80.0;
    local_68 = local_60 + 50.0;
    FUN_004252f0(&local_6c,&DAT_00c3793c);
  }
  local_6c = local_64 + 365.0;
  local_68 = local_60 + 120.0;
  if (*(char *)((int)in_ECX + 0x6b5) != '\0') {
    if ((char)in_ECX[0x187] == '\0') {
      FUN_0040a030(&local_6c,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      FUN_0040a030(&local_6c,&DAT_00c7b640,&DAT_00c7b640);
    }
    FUN_0040a030(&local_6c,&DAT_00c7b640,&DAT_00c7b640);
  }
  local_6c = local_64 + 350.0;
  local_68 = local_60 + 45.0;
  if (*(char *)((int)in_ECX + 0x7c9) != '\0') {
    if ((char)in_ECX[0x1cc] == '\0') {
      FUN_0040a030(&local_6c,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      FUN_0040a030(&local_6c,&DAT_00c7b640,&DAT_00c7b640);
    }
    FUN_0040a030(&local_6c,&DAT_00c7b640,&DAT_00c7b640);
  }
  fStack_108 = (float)in_ECX[0xd];
  if ((1.0 <= fStack_108) || ((in_ECX[2] != 2 && (in_ECX[2] != 3)))) {
    if ((0.0 < fStack_108) && ((in_ECX[2] != 2 && (in_ECX[2] != 3)))) {
      fStack_108 = fStack_108 - 0.05;
      in_ECX[0xd] = (int)fStack_108;
    }
  }
  else {
    fStack_108 = fStack_108 + 0.05;
    in_ECX[0xd] = (int)fStack_108;
  }
  local_114[0] = 0x3f800000;
  local_114[1] = 0x3f800000;
  local_114[2] = 0x3f800000;
  local_f4 = 0;
  uStack_f0 = 0;
  local_ec = 0;
  if (in_ECX + 0xc4 != local_114) {
    in_ECX[200] = 0;
    in_ECX[0xc9] = 0;
    in_ECX[0xca] = 0;
    in_ECX[0xcb] = 0;
    in_ECX[0xc4] = 0x3f800000;
    in_ECX[0xc5] = 0x3f800000;
    in_ECX[0xc6] = 0x3f800000;
    in_ECX[199] = (int)fStack_108;
    in_ECX[0xcc] = 0;
    in_ECX[0xcd] = 0;
    in_ECX[0xce] = 0;
  }
  if (*(char *)((int)in_ECX + 0x371) != '\0') {
    if ((char)in_ECX[0xb6] == '\0') {
      FUN_0040a030(&local_64,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      FUN_0040a030(&local_64,&DAT_00c7b640,&DAT_00c7b640);
    }
    FUN_0040a030(&local_64,&DAT_00c7b640,&DAT_00c7b640);
  }
  if (in_ECX[0x35d] == 0) {
    iVar8 = FUN_0040b220(1);
    local_70 = (char **)0x43b28000;
    *(undefined1 *)(iVar8 + 0x74) = 1;
    local_74 = (char ***)0x42380000;
    if (*(int *)(DAT_00c7169c + 0x4a920) == 2) {
      local_70 = (char **)0x43b68000;
      local_74 = (char ***)0x42440000;
    }
    if (in_ECX[0x1bd] == 0) {
      FUN_00a112c0(0x10,"AnimationData is NULL\n");
    }
    if (*(int *)(in_ECX[0x1bc] + 0x80) < 3) {
      FUN_00a112c0(0x10,"LayerId out of bounds\n");
    }
    iVar8 = in_ECX[0x1bd];
    pppcVar21 = local_74;
    pppcVar20 = (char ***)local_70;
    if ((((iVar8 != 0) && (1 < *(int *)(in_ECX[0x1bc] + 0x80))) &&
        (iVar12 = *(int *)(iVar8 + 0x40), -1 < iVar12)) && (iVar12 < *(int *)(iVar8 + 0x1c))) {
      iVar17 = *(int *)(in_ECX[0x1be] + iVar12 * 4);
      iVar8 = iVar12 * 0x10 + *(int *)(iVar8 + 0x18);
      if (((-1 < iVar17) && (iVar17 < *(int *)(iVar8 + 8))) &&
         (iVar8 = iVar17 * 0x6c + *(int *)(iVar8 + 4), iVar8 != 0)) {
        pppcVar21 = (char ***)((float)local_74 + *(float *)(iVar8 + 0x14));
        pppcVar20 = (char ***)((float)local_70 + *(float *)(iVar8 + 0x10));
      }
    }
    local_68 = (float)pppcVar21 + local_60;
    local_6c = (float)pppcVar20 + local_64;
    local_c0 = 0;
    cVar4 = FUN_0095af30(DAT_00bf9444,0x1c,0,1,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0,0,0,0,0
                         ,0,local_6c,local_68,DAT_00c3793c,DAT_00c37940);
    if (cVar4 == '\0') {
      iVar8 = FUN_0040b220(2);
      *(undefined1 *)(iVar8 + 0x74) = 1;
    }
    else {
      iVar8 = FUN_0040b220(2);
      *(undefined1 *)(iVar8 + 0x74) = 0;
    }
  }
  else {
    iVar8 = FUN_0040b220(1);
    *(undefined1 *)(iVar8 + 0x74) = 0;
    iVar8 = FUN_0040b220(2);
    local_98 = 0;
    local_94 = 0xffff;
    local_90 = 0;
    *(undefined1 *)(iVar8 + 0x74) = 0;
    local_74 = (char ***)(DAT_00c7169c + 0x4ae28);
    local_8c = 0x3f800000;
    local_88 = 0xffffffff;
    local_84 = 0;
    local_80 = 0;
    local_14 = 0;
    FUN_00a0f550(0xff362f2d);
    piVar10 = in_ECX + 0x359;
    piVar9 = piVar10;
    if (0xf < (uint)in_ECX[0x35e]) {
      piVar9 = (int *)*piVar10;
    }
    FUN_00a1b8e0(piVar9,0xffffffff);
    piVar9 = piVar10;
    if (0xf < (uint)in_ECX[0x35e]) {
      piVar9 = (int *)*piVar10;
    }
    FUN_00a1af90(piVar9,&local_b0,&local_98);
    local_74 = (char ***)in_ECX[0x35d];
    local_70 = (char **)0x4;
    ppppcVar13 = &local_74;
    if ((char ***)0x3 < (char ***)in_ECX[0x35d]) {
      ppppcVar13 = (char ****)&local_70;
    }
    local_34[0] = '\0';
    local_34[1] = '\0';
    local_34[2] = '\0';
    local_34[3] = '\0';
    local_34[4] = '\0';
    local_34[5] = '\0';
    local_34[6] = '\0';
    local_34[7] = '\0';
    local_34[8] = '\0';
    local_34[9] = '\0';
    local_34[10] = '\0';
    local_34[0xb] = '\0';
    local_34[0xc] = '\0';
    local_34[0xd] = '\0';
    local_34[0xe] = '\0';
    local_34[0xf] = '\0';
    if (0xf < (uint)in_ECX[0x35e]) {
      piVar10 = (int *)*piVar10;
    }
    memcpy(local_34,piVar10,(size_t)*ppppcVar13);
    local_98 = 0;
    local_94 = 0xffff;
    local_90 = 0;
    local_8c = 0x3f800000;
    local_88 = 0xffffffff;
    local_84 = 0;
    local_80 = 0;
    local_14 = 1;
    FUN_00a0f550(0xff362f2d);
    local_68 = local_64 + 480.0 + 185.0;
    FUN_00a1af90(local_34,extraout_ECX,&local_98);
    local_14 = 0xffffffff;
    if (4 < (uint)in_ECX[0x35d]) {
      local_74 = (char ***)(in_ECX[0x35d] - 4);
      local_70 = (char **)0x4;
      piVar10 = in_ECX + 0x359;
      ppppcVar13 = &local_74;
      if ((char ***)0x3 < local_74) {
        ppppcVar13 = (char ****)&local_70;
      }
      local_34[0] = '\0';
      local_34[1] = '\0';
      local_34[2] = '\0';
      local_34[3] = '\0';
      local_34[4] = '\0';
      local_34[5] = '\0';
      local_34[6] = '\0';
      local_34[7] = '\0';
      local_34[8] = '\0';
      local_34[9] = '\0';
      local_34[10] = '\0';
      local_34[0xb] = '\0';
      local_34[0xc] = '\0';
      local_34[0xd] = '\0';
      local_34[0xe] = '\0';
      local_34[0xf] = '\0';
      if (0xf < (uint)in_ECX[0x35e]) {
        piVar10 = (int *)*piVar10;
      }
      memcpy(local_34,(void *)((int)piVar10 + 5),(size_t)*ppppcVar13);
      pcVar15 = local_34;
      do {
        cVar4 = *pcVar15;
        pcVar15 = pcVar15 + 1;
      } while (cVar4 != '\0');
      if (pcVar15 != local_34 + 1) {
        uVar11 = FUN_00a1a540();
        local_14 = 2;
        FUN_00a0f550(0xff362f2d);
        FUN_00a1af90(local_34,extraout_ECX_00,uVar11);
        local_14 = 0xffffffff;
        local_c4 = 0;
        local_c0 = 0;
        in_ECX = local_9c;
      }
    }
  }
  local_6c = *(float *)(DAT_00c72a20 + 0x44) + (float)in_ECX[0xe] + 45.0;
  local_68 = *(float *)(DAT_00c72a20 + 0x48) + (float)in_ECX[0xf] + 140.0;
  if (*(char *)((int)in_ECX + 0x8dd) != '\0') {
    if ((char)in_ECX[0x211] == '\0') {
      FUN_0040a030(&local_6c,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      FUN_0040a030(&local_6c,&DAT_00c7b640,&DAT_00c7b640);
    }
    FUN_0040a030(&local_6c,&DAT_00c7b640,&DAT_00c7b640);
  }
  iVar8 = *(int *)(DAT_00c7169c + 0x328);
  if (iVar8 == 0) {
    iVar8 = *(int *)(DAT_00c7169c + 0x494);
    puVar16 = &DAT_00b7bf38;
    if (iVar8 != 0) goto LAB_0094b59d;
  }
  puVar16 = &DAT_00b66130;
LAB_0094b59d:
  FUN_00420a80(local_44,puVar16,iVar8);
  local_98 = 0;
  local_94 = 0xffff;
  local_90 = 0;
  local_8c = 0x3f800000;
  local_88 = 0xffffffff;
  local_84 = 0;
  local_80 = 0;
  local_14 = 3;
  FUN_00a0f550(0xff362f2d);
  FUN_00a1b8e0(local_44,0xffffffff);
  FUN_00a1af90(local_44,&local_b0,&local_98);
  local_14 = 0xffffffff;
  iVar8 = FUN_009e9ab0();
  if (0 < iVar8) {
    fVar1 = *(float *)(DAT_00c72a20 + 0x48);
    in_ECX[0x27f] = (int)(*(float *)(DAT_00c72a20 + 0x44) + (float)in_ECX[0xe] + 404.0);
    in_ECX[0x280] = (int)(fVar1 + (float)in_ECX[0xf] + 238.0);
    local_79 = FUN_009e9b50();
    iVar8 = FUN_0040b220(3);
    *(undefined1 *)(iVar8 + 0x74) = local_79;
    FUN_0040a0d0(in_ECX + 0x27f,&DAT_00c7b640,&DAT_00c7b640);
    if ((in_ECX[0x247] != 0) &&
       (pfVar7 = (float *)FUN_0040ace0("ButtonIcon"), pfVar7 != (float *)0x0)) {
      local_60 = pfVar7[1] + (float)in_ECX[0x280];
      local_64 = *pfVar7 + (float)in_ECX[0x27f];
      cVar4 = FUN_0095adf0(DAT_00bf9444,0x18,0,1,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0,0,0,0
                           ,0,0,0,local_64,local_60);
      if (cVar4 == '\0') {
        iVar8 = FUN_0040b220(4);
        *(undefined1 *)(iVar8 + 0x74) = 1;
      }
      else {
        iVar8 = FUN_0040b220(4);
        *(undefined1 *)(iVar8 + 0x74) = 0;
      }
    }
    if (*(int *)(DAT_00c72a20 + 0x1d0) != 0) {
      FUN_00420a80(local_34,&DAT_00b1bb84,*(int *)(DAT_00c72a20 + 0x1d0));
      local_b8 = 0;
      local_b4 = 0xffff;
      local_b0 = 0;
      local_ac = 0x3f800000;
      local_a8 = 0xffffffff;
      local_a4 = 0;
      local_a0 = 0;
      local_14 = 4;
      uVar11 = FUN_00a0f550(0xff3d3234);
      FUN_00a1af90(local_34,uVar11,&local_b8);
      local_14 = 0xffffffff;
    }
  }
  if (in_ECX[0x35f] != 0) {
    local_60 = DAT_00c78edc * 0.5;
    local_64 = DAT_00c78dc4 * 0.5;
    if (*(char *)((int)in_ECX + 0xb0d) != '\0') {
      if ((char)in_ECX[0x29d] == '\0') {
        FUN_0040a030(&local_64,&DAT_00c7b640,&DAT_00c7b640);
      }
      else {
        FUN_0040a030(&local_64,&DAT_00c7b640,&DAT_00c7b640);
      }
      FUN_0040a030(&local_64,&DAT_00c7b640,&DAT_00c7b640);
    }
    if (in_ECX[0x35f] == 2) {
      local_70 = (char **)(DAT_00c7169c + 0x4ae28);
      FUN_0040cf50(in_ECX + 0x361);
      local_14 = 5;
      ppppcVar13 = local_5c;
      if (0xf < local_48) {
        ppppcVar13 = (char ****)local_5c[0];
      }
      local_74 = (char ***)((int)ppppcVar13 + local_4c);
      ppppcVar18 = local_5c;
      if (0xf < local_48) {
        ppppcVar18 = (char ****)local_5c[0];
      }
      if (ppppcVar18 != (char ****)((int)ppppcVar13 + local_4c)) {
        iVar8 = (int)ppppcVar13 - (int)ppppcVar18;
        do {
          iVar12 = toupper((int)*(char *)ppppcVar18);
          *(char *)((int)ppppcVar18 + iVar8) = (char)iVar12;
          ppppcVar18 = (char ****)((int)ppppcVar18 + 1);
          in_ECX = local_9c;
        } while (ppppcVar18 != (char ****)local_74);
      }
      ppppcVar13 = local_5c;
      if (0xf < local_48) {
        ppppcVar13 = (char ****)local_5c[0];
      }
      FUN_00a1b8e0(ppppcVar13,0xffffffff);
      local_d8 = 0;
      local_d4 = 0xffff;
      local_d0 = 0;
      local_cc = 0x3f800000;
      local_c8 = 0xffffffff;
      local_c4 = 0;
      local_c0 = 0;
      local_14._0_1_ = 6;
      FUN_00a0f550(0xff362f2d);
      ppppcVar13 = local_5c;
      if (0xf < local_48) {
        ppppcVar13 = (char ****)local_5c[0];
      }
      FUN_00a1af90(ppppcVar13,&local_b0,&local_d8);
      ppppcVar13 = (char ****)(in_ECX + 0x367);
      local_14._0_1_ = 5;
      if (local_5c != ppppcVar13) {
        if (0xf < (uint)in_ECX[0x36c]) {
          ppppcVar13 = (char ****)*ppppcVar13;
        }
        FUN_0040ccd0(ppppcVar13,in_ECX[0x36b]);
      }
      ppppcVar13 = local_5c;
      if (0xf < local_48) {
        ppppcVar13 = (char ****)local_5c[0];
      }
      FUN_00a1b8e0(ppppcVar13,0xffffffff);
      local_d8 = 0;
      local_d4 = 0xffff;
      local_d0 = 0;
      local_cc = 0x3f800000;
      local_c8 = 0xffffffff;
      local_c4 = 0;
      local_c0 = 0;
      local_14 = CONCAT31(local_14._1_3_,7);
      FUN_00a0f550(0xff362f2d);
      ppppcVar13 = local_5c;
      if (0xf < local_48) {
        ppppcVar13 = (char ****)local_5c[0];
      }
      FUN_00a1af90(ppppcVar13,&local_b0,&local_d8);
      if (0xf < local_48) {
        uVar6 = local_48 + 1;
        ppppcVar13 = (char ****)local_5c[0];
        if (0xfff < uVar6) {
          ppppcVar13 = (char ****)local_5c[0][-1];
          uVar6 = local_48 + 0x24;
          if ((char *)0x1f < (char *)((int)local_5c[0] + (-4 - (int)ppppcVar13))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(ppppcVar13,uVar6);
      }
    }
  }
  ExceptionList = local_1c;
  return;
}

