/* Static decompiler output; not original source. Address 0x008cf610 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008cf610(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  char cVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  tm *ptVar8;
  int *in_ECX;
  char *pcVar9;
  bool bVar10;
  undefined4 uVar11;
  code *pcVar12;
  int *piVar13;
  undefined4 uVar14;
  undefined *puVar15;
  int local_48;
  byte local_44 [8];
  __time64_t local_3c;
  tm local_34;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  cVar4 = FUN_0090e6d0();
  if (cVar4 == '\0') {
    return;
  }
  if (((*(byte *)(DAT_00c7169c + 0x4abbc) & 1) == 0) && (*(char *)((int)in_ECX + 0x11d) != '\0')) {
    FUN_00409030();
    FUN_00409030();
  }
  FUN_00837210();
  FUN_00837ab0(1);
  if (*in_ECX == 0) {
    FUN_00958c40();
    FUN_008d0940(0);
  }
  iVar7 = DAT_00c7169c;
  if (*(char *)(DAT_00c72a20 + 0xd) != '\0') {
    if (1.0 <= *(float *)(DAT_00c72a20 + 0x10)) {
      iVar2 = in_ECX[2];
      *(bool *)(DAT_00c7169c + 0x4b1c8) = iVar2 == 2;
      *(undefined2 *)(iVar7 + 0x4b131) = 0;
      *(undefined1 *)(iVar7 + 0x4b19c) = 0;
      *(undefined1 *)(iVar7 + 0x4b130) = 1;
      *(undefined1 *)(iVar7 + 0x4b274) = 0;
      *(undefined4 *)(iVar7 + 0x4abc0) = 0;
      if (iVar2 != 2) {
        if (*(int *)(iVar7 + 0x5cc) != 0) {
          FUN_00929b40(0xc0,-*(int *)(iVar7 + 0x5d0));
          iVar7 = DAT_00c7169c;
        }
        *(undefined4 *)(iVar7 + 0x5cc) = 1;
        FUN_00929b40(0xbe,1);
      }
    }
    FUN_008d0840();
    return;
  }
  if ((in_ECX[0x5c] == 0) || ((char)in_ECX[0x60] == '\0')) {
    if (in_ECX[0xea] == 0) {
      iVar7 = *in_ECX;
      if (((iVar7 != 0) && (iVar7 != 1)) && (iVar7 != 4)) {
        piVar13 = &local_48;
        uVar14 = 0;
        pcVar12 = FUN_00a209e0;
        uVar11 = 0xffffffff;
        local_48 = 0xe;
        cVar4 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,piVar13,0,0);
        if (cVar4 == '\0') {
          local_48 = 0x16;
          cVar4 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_48,0,0);
          if (cVar4 == '\0') {
            local_48 = 0x17;
            cVar4 = (**(code **)(PTR_vftable_00c57b18 + 0x74))
                              (0xffffffff,FUN_00a20940,&local_48,0,0);
            if ((cVar4 != '\0') &&
               ((iVar7 = in_ECX[1], iVar7 == 0 || ((0x31 < iVar7 && (iVar7 % 10 == 0)))))) {
              iVar7 = in_ECX[2] + 1;
              in_ECX[2] = iVar7;
              if (3 < iVar7) {
                in_ECX[2] = 0;
                iVar7 = 0;
              }
              while (((iVar7 == 0 || (iVar7 == 1)) && (*in_ECX != 2))) {
                iVar7 = iVar7 + 1;
                in_ECX[2] = iVar7;
              }
              if (iVar7 == 2) {
                iVar7 = in_ECX[2];
                if (*in_ECX != 3) {
                  iVar7 = 3;
                }
                in_ECX[2] = iVar7;
              }
            }
          }
          else {
            iVar7 = in_ECX[1];
            if ((iVar7 == 0) || ((0x31 < iVar7 && (iVar7 % 10 == 0)))) {
              iVar7 = in_ECX[2] + -1;
              in_ECX[2] = iVar7;
              if ((iVar7 == 2) && (*in_ECX != 3)) {
                in_ECX[2] = 1;
                iVar7 = 1;
              }
              while (((iVar7 == 0 || (iVar7 == 1)) && (*in_ECX != 2))) {
                iVar7 = iVar7 + -1;
                in_ECX[2] = iVar7;
              }
              if (iVar7 < 0) {
                in_ECX[2] = 3;
              }
            }
          }
        }
        else {
          switch(in_ECX[2]) {
          case 0:
            FUN_00954b40();
            DAT_00c5ab40 = 0;
            FUN_00a51aa0(in_ECX[0x1d6],0,0,FUN_008d0ea0,in_ECX);
            FUN_0040a380("Loading",0);
            break;
          case 1:
            cVar4 = FUN_00420190();
            if (cVar4 == '\0') {
              func_0x008d0810();
            }
            break;
          case 2:
            puVar15 = &UNK_008cf88f;
            FUN_00958c40();
            FUN_00a0f550(0xff000000);
            FUN_00989750(uVar11,pcVar12,piVar13,uVar14,puVar15);
            break;
          case 3:
            FUN_00958c40();
            local_48 = *(int *)(DAT_00c7169c + 0x4b1c0);
            in_ECX[0xe9] = 1;
            in_ECX[0xea] = 1;
            pbVar3 = (byte *)in_ECX[0x13f];
            if (pbVar3 == (byte *)0x0) {
code_r0x008cf92b:
              cVar4 = FUN_0040a5d0("Appear",1);
              if (cVar4 != '\0') {
                FUN_0040a1b0();
                *(undefined1 *)(in_ECX + 0x143) = 1;
              }
            }
            else {
              pbVar5 = pbVar3;
              if (0xf < *(uint *)(pbVar3 + 0x14)) {
                pbVar5 = *(byte **)pbVar3;
              }
              pcVar9 = "Appear";
              do {
                bVar1 = *pbVar5;
                bVar10 = bVar1 < (byte)*pcVar9;
                if (bVar1 != *pcVar9) {
code_r0x008cf907:
                  uVar6 = -(uint)bVar10 | 1;
                  goto code_r0x008cf90c;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar5[1];
                bVar10 = bVar1 < (byte)pcVar9[1];
                if (bVar1 != pcVar9[1]) goto code_r0x008cf907;
                pbVar5 = pbVar5 + 2;
                pcVar9 = pcVar9 + 2;
              } while (bVar1 != 0);
              uVar6 = 0;
code_r0x008cf90c:
              if ((uVar6 != 0) || ((pbVar3[0x34] != 0 && ((char)in_ECX[0x143] == '\0'))))
              goto code_r0x008cf92b;
            }
            in_ECX[0x17c] = -1;
            in_ECX[0x17e] = local_48;
            in_ECX[0x17d] = local_48;
            FUN_00426a50(local_48);
            FUN_00a51840(in_ECX[0x177]);
            FUN_00a51840(in_ECX[0x178]);
            FUN_00a51840(in_ECX[0x179]);
            FUN_00a51840(in_ECX[0x17a]);
            in_ECX[0x17a] = 0;
            in_ECX[0x179] = 0;
            in_ECX[0x178] = 0;
            in_ECX[0x177] = 0;
            *(undefined2 *)(in_ECX + 0x1d3) = 0x101;
            FUN_008583e0(0,2);
            iVar7 = DAT_00c7169c;
            *(undefined4 *)(DAT_00c7169c + 0x4aa68) = 0x42c00000;
            *(undefined4 *)(iVar7 + 0x4aa64) = 0x42c00000;
            *(undefined4 *)(iVar7 + 0x4ab98) = 0x42c00000;
            *(undefined4 *)(iVar7 + 0x4ab94) = 0x42c00000;
          }
        }
      }
    }
    else {
      FUN_008576c0();
    }
  }
  else {
    local_48 = 0xe;
    cVar4 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_48,0,0);
    if (cVar4 == '\0') {
      local_48 = 0xf;
      cVar4 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_48,0,0);
      if (cVar4 == '\0') goto LAB_008cfb19;
    }
    FUN_00837590();
  }
LAB_008cfb19:
  if ((in_ECX[0xea] == 0) && ((in_ECX[0x5c] == 0 || ((char)in_ECX[0x60] == '\0')))) {
    local_48 = 0xf;
    cVar4 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_48,0,0);
    if (cVar4 != '\0') {
      FUN_0098aec0();
    }
  }
  iVar7 = in_ECX[2];
  while (((iVar7 == 0 || (iVar7 == 1)) && (*in_ECX == 3))) {
    iVar7 = iVar7 + 1;
    in_ECX[2] = iVar7;
  }
  if ((iVar7 == 2) && (*in_ECX == 2)) {
    in_ECX[2] = 1;
  }
  local_48 = 0x16;
  cVar4 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_48,0,0);
  if (cVar4 == '\0') {
    local_48 = 0x17;
    cVar4 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_48,0,0);
    if (cVar4 == '\0') {
      in_ECX[1] = 0;
      goto LAB_008cfbf4;
    }
  }
  in_ECX[1] = in_ECX[1] + 1;
LAB_008cfbf4:
  FUN_00857450();
  FUN_008d0840();
  if (*in_ECX != 0) {
    FUN_00958bc0(local_44);
    if ((local_44[0] & 2) != 0) {
      local_3c = _mkgmtime64(&local_34);
    }
    if ((local_44[0] & 3) != 0) {
      ptVar8 = _gmtime64(&local_3c);
      local_34.tm_sec._0_1_ = (char)ptVar8->tm_sec;
      local_34.tm_sec._1_1_ = *(undefined1 *)((int)&ptVar8->tm_sec + 1);
      local_34.tm_sec._2_1_ = *(undefined1 *)((int)&ptVar8->tm_sec + 2);
      local_34.tm_sec._3_1_ = *(undefined1 *)((int)&ptVar8->tm_sec + 3);
      local_34.tm_min._0_1_ = (char)ptVar8->tm_min;
      local_34.tm_min._1_1_ = *(undefined1 *)((int)&ptVar8->tm_min + 1);
      local_34.tm_min._2_1_ = *(undefined1 *)((int)&ptVar8->tm_min + 2);
      local_34.tm_min._3_1_ = *(undefined1 *)((int)&ptVar8->tm_min + 3);
      local_34.tm_hour._0_1_ = (char)ptVar8->tm_hour;
      local_34.tm_hour._1_1_ = *(undefined1 *)((int)&ptVar8->tm_hour + 1);
      local_34.tm_hour._2_1_ = *(undefined1 *)((int)&ptVar8->tm_hour + 2);
      local_34.tm_hour._3_1_ = *(undefined1 *)((int)&ptVar8->tm_hour + 3);
      local_34.tm_mday._0_1_ = (undefined1)ptVar8->tm_mday;
      local_34.tm_mday._1_1_ = *(undefined1 *)((int)&ptVar8->tm_mday + 1);
      local_34.tm_mday._2_1_ = *(undefined1 *)((int)&ptVar8->tm_mday + 2);
      local_34.tm_mday._3_1_ = *(undefined1 *)((int)&ptVar8->tm_mday + 3);
      local_34.tm_mon = ptVar8->tm_mon;
      local_34.tm_year = ptVar8->tm_year;
      local_34.tm_wday = ptVar8->tm_wday;
      local_34.tm_yday = ptVar8->tm_yday;
      local_34.tm_isdst = ptVar8->tm_isdst;
    }
    in_ECX[0x4b] = 0x17 - (char)local_34.tm_hour;
    local_44[0] = local_44[0] & 0xfc;
    in_ECX[0x4c] = 0x3b - (char)local_34.tm_min;
    in_ECX[0x4d] = 0x3b - (char)local_34.tm_sec;
    if (((in_ECX[0x4b] == 0x17) && (in_ECX[0x4c] == 0x3b)) && (0x3b - (char)local_34.tm_sec == 0x3b)
       ) {
      *in_ECX = 0;
    }
  }
  if ((((char)in_ECX[0x4e] != '\0') && ((in_ECX[0x5c] == 0 || ((char)in_ECX[0x60] == '\0')))) &&
     ((in_ECX[0xa9] == 0 || ((char)in_ECX[0xad] == '\0')))) {
    in_ECX[0xea] = 0;
    FUN_0098aec0();
  }
  return;
}

