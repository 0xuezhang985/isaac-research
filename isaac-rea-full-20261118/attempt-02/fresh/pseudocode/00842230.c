/* Static decompiler output; not original source. Address 0x00842230 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00842230(void)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  int *in_ECX;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  int *piVar13;
  int *extraout_ECX;
  int *extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int *extraout_ECX_03;
  int *extraout_ECX_04;
  uint *puVar14;
  int *extraout_ECX_05;
  int *extraout_ECX_06;
  uint uVar15;
  uint uVar16;
  int *piVar17;
  int iVar18;
  bool bVar19;
  float fVar20;
  undefined1 local_14e8 [4];
  int *local_14e4;
  undefined1 local_14e0 [4];
  int *local_14dc;
  undefined1 local_14d8 [4];
  int *local_14d4;
  undefined1 local_14d0 [4];
  int *local_14cc;
  undefined1 local_14c8 [4];
  int *local_14c4;
  undefined1 local_14c0 [4];
  int *local_14bc;
  undefined1 local_14b8 [4];
  int *local_14b4;
  undefined1 local_14b0 [4];
  int *local_14ac;
  undefined1 local_14a8 [8];
  int *local_14a0;
  int local_149c;
  undefined1 local_1498 [4];
  int *local_1494;
  undefined4 local_1490;
  int local_148c;
  int *local_1488;
  int local_1484;
  undefined1 local_1480 [4];
  int *local_147c;
  int *local_1478;
  int local_1474;
  int *local_1470;
  int local_146c;
  int local_1468;
  int *local_1464;
  int *local_1460;
  undefined4 local_145c;
  int local_1458;
  int *local_1454;
  int *local_1450;
  int *local_144c;
  uint *local_1448;
  int *local_1444;
  int *local_1440;
  undefined1 local_143c [4];
  int *local_1438;
  int *local_1434;
  uint *local_1430;
  char local_1429;
  char local_1428 [4096];
  char local_428 [16];
  undefined8 local_418;
  undefined4 uStack_410;
  int iStack_40c;
  uint local_408;
  char acStack_404 [12];
  undefined4 local_3f8;
  undefined2 local_3f4;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b02cec;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  piVar6 = (int *)*in_ECX;
  puVar4 = (undefined1 *)((int)in_ECX + 0x11);
  iVar10 = 0x18;
  do {
    *puVar4 = 0;
    puVar4 = puVar4 + 0x10;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  local_1444 = piVar6;
  local_1440 = in_ECX;
  if ((piVar6[0x766] == 0) ||
     (((piVar6[0x4f0] != 0x10 && (piVar6[0x4f0] != 0x11)) || (piVar6[0xef] != 0)))) {
    uVar5 = 0x18;
    iVar10 = 0x10;
    piVar17 = piVar6;
    puStack_20 = &stack0xfffffffc;
  }
  else {
    FUN_00841e20(in_ECX + 4,6,piVar6);
    uVar5 = 6;
    iVar10 = 0x70;
    piVar17 = (int *)piVar6[0x766];
  }
  FUN_00841e20((int)in_ECX + iVar10,uVar5,piVar17);
  iVar10 = piVar6[0x762];
  iVar18 = piVar6[0x4d3];
  iVar1 = piVar6[0x4d2];
  iVar2 = piVar6[0x4d1];
  *(undefined2 *)((int)in_ECX + 10) = 0;
  if (iVar10 + iVar18 + iVar1 + iVar2 == 1) {
    if (*(char *)((int)piVar6 + 0x1519) == '\0') {
      for (piVar17 = (int *)piVar6[0x543]; piVar17 != (int *)piVar6[0x544]; piVar17 = piVar17 + 4) {
        iVar10 = *(int *)*piVar17;
        if ((((iVar10 == 1) || (iVar10 == 3)) || (iVar10 == 4)) && (((int *)*piVar17)[1] == 0x139))
        {
          if (piVar17[1] != 0) goto LAB_00842394;
          break;
        }
      }
    }
    iVar10 = *(int *)(DAT_00c71678 + 0x264f8) % 0x2d;
    if (iVar10 < 10) {
      iVar10 = (9 - iVar10) * 0xff;
      *(short *)((int)in_ECX + 10) =
           ((short)(iVar10 / 9) + (short)(iVar10 >> 0x1f)) -
           (short)((longlong)iVar10 * 0x38e38e39 >> 0x3f);
    }
  }
LAB_00842394:
  local_1429 = '\0';
  local_1434 = (int *)0x0;
  do {
    piVar6 = local_1444;
    local_1448 = (uint *)((int)local_1434 * 7);
    if (-1 < in_ECX[(int)local_1434 * 7 + 0x6a]) {
      local_1429 = '\x01';
      in_ECX[(int)local_1434 * 7 + 0x6a] = in_ECX[(int)local_1434 * 7 + 0x6a] + -1;
    }
    local_1430 = (uint *)0x0;
    uVar15 = local_1444[(int)(local_1434 + 0x2b) * 8];
    if (local_1434 == (int *)0x0) {
      cVar3 = FUN_007706e0(0x248,0);
      if ((cVar3 != '\0') && (uVar15 != 0x248)) {
        local_1430 = (uint *)0x248;
      }
      if ((((piVar6[0x4f0] == 3) || (piVar6[0x4f0] == 0xc)) &&
          (cVar3 = FUN_007706e0(0x26b,0), cVar3 != '\0')) &&
         ((uVar15 != 0x3b &&
          (bVar19 = local_1430 == (uint *)0x248, local_1430 = (uint *)0x22, bVar19)))) {
        local_1430 = (uint *)0x3b;
      }
    }
    iVar18 = DAT_00c7169c;
    iVar10 = DAT_00c71678;
    if (uVar15 != local_1440[(int)local_1448 + 100]) {
      local_1440[(int)local_1448 + 100] = uVar15;
      if (iVar10 == 0) {
        if (-1 < (int)uVar15) goto LAB_008424db;
LAB_008424f5:
        iVar10 = 0;
      }
      else if ((int)uVar15 < 0) {
        if ((-1 < (int)uVar15) ||
           (*(int *)(iVar10 + 0x6775c) - *(int *)(iVar10 + 0x67758) >> 2 <= (int)~uVar15))
        goto LAB_008424f5;
        iVar10 = **(int **)(*(int *)(iVar10 + 0x67758) + ~uVar15 * 4);
      }
      else {
LAB_008424db:
        iVar10 = *(int *)(iVar18 + 0x2a404);
        if (*(int *)(iVar18 + 0x2a408) - iVar10 >> 2 <= (int)uVar15) goto LAB_008424f5;
        iVar10 = *(int *)(iVar10 + uVar15 * 4);
      }
      local_1438 = local_1440 + (int)local_1448 + 0x66;
      FUN_0040c7f0(0);
      if (iVar10 != 0) {
        if ((int)uVar15 < 0x123) {
          if (uVar15 == 0x122) {
            local_3f8._0_1_ = 'r';
            local_3f8._1_1_ = '.';
            local_3f8._2_1_ = 'p';
            local_3f8._3_1_ = 'n';
            builtin_strncpy(local_428,"gfx/characters/c",0x10);
            local_3f4 = 0x67;
            local_418 = 0x2f73656d7574736f;
            uStack_410._0_1_ = 'C';
            uStack_410._1_1_ = 'o';
            uStack_410._2_1_ = 's';
            uStack_410._3_1_ = 't';
            iStack_40c._0_1_ = 'u';
            iStack_40c._1_1_ = 'm';
            iStack_40c._2_1_ = 'e';
            iStack_40c._3_1_ = '_';
            local_408._0_1_ = 'R';
            local_408._1_1_ = 'e';
            local_408._2_1_ = 'b';
            local_408._3_1_ = 'i';
            builtin_strncpy(acStack_404,"rth_90_TheJa",0xc);
          }
          else {
            if ((((uVar15 != 0x23) || ((char)local_1444[0x80b] != '\0')) ||
                (*(char *)((int)local_1444 + 0x20a9) != '\0')) ||
               ((local_1444[0x606] < 3 || (local_1444[(int)local_1434 * 8 + 0x567] != 1))))
            goto switchD_00842623_caseD_147;
            builtin_strncpy(local_428,"gfx/ui/hud_Necro",0x10);
            local_408 = CONCAT13(local_408._3_1_,0x676e);
            local_418 = 0x506e6f63696d6f6e;
            uStack_410._0_1_ = 'o';
            uStack_410._1_1_ = 'w';
            uStack_410._2_1_ = 'e';
            uStack_410._3_1_ = 'r';
            iStack_40c._0_1_ = 'e';
            iStack_40c._1_1_ = 'd';
            iStack_40c._2_1_ = '.';
            iStack_40c._3_1_ = 'p';
          }
        }
        else if ((int)uVar15 < 0x1db) {
          if (uVar15 == 0x1da) {
            local_408 = local_408 & 0xffffff00;
            builtin_strncpy(local_428,"gfx/ui/hud_Broke",0x10);
            local_418 = 0x61437373616c476e;
            uStack_410._0_1_ = 'n';
            uStack_410._1_1_ = 'n';
            uStack_410._2_1_ = 'o';
            uStack_410._3_1_ = 'n';
            iStack_40c._0_1_ = '.';
            iStack_40c._1_1_ = 'p';
            iStack_40c._2_1_ = 'n';
            iStack_40c._3_1_ = 'g';
          }
          else {
            switch(uVar15) {
            case 0x146:
              uStack_410._0_1_ = 'p';
              uStack_410._1_1_ = 'n';
              uStack_410._2_1_ = 'g';
              uStack_410._3_1_ = '\0';
              builtin_strncpy(local_428,"gfx/ui/hud_Breat",0x10);
              local_418 = 0x2e6566694c664f68;
              break;
            default:
              goto switchD_00842623_caseD_147;
            case 0x160:
              builtin_strncpy(local_428,"gfx/ui/hud_Glass",0x10);
              uStack_410._0_1_ = 'n';
              uStack_410._1_1_ = 'g';
              uStack_410._2_1_ = '\0';
              local_418 = 0x702e6e6f6e6e6143;
              break;
            case 0x1a6:
              builtin_strncpy(local_428,"gfx/ui/hud_Glowi",0x10);
              local_418 = 0x6c4772756f48676e;
              uStack_410._0_1_ = 'a';
              uStack_410._1_1_ = 's';
              uStack_410._2_1_ = 's';
              uStack_410._3_1_ = '.';
              iStack_40c._0_1_ = 'p';
              iStack_40c._1_1_ = 'n';
              iStack_40c._2_1_ = 'g';
              iStack_40c._3_1_ = '\0';
              break;
            case 0x1b2:
              builtin_strncpy(local_428,"gfx/characters/c",0x10);
              local_3f8._0_1_ = 'n';
              local_3f8._1_1_ = 'g';
              local_3f8._2_1_ = '\0';
              local_418 = 0x2f73656d7574736f;
              uStack_410._0_1_ = 'C';
              uStack_410._1_1_ = 'o';
              uStack_410._2_1_ = 's';
              uStack_410._3_1_ = 't';
              iStack_40c._0_1_ = 'u';
              iStack_40c._1_1_ = 'm';
              iStack_40c._2_1_ = 'e';
              iStack_40c._3_1_ = '_';
              local_408._0_1_ = '4';
              local_408._1_1_ = '3';
              local_408._2_1_ = '4';
              local_408._3_1_ = '_';
              builtin_strncpy(acStack_404,"JarOfFlies.p",0xc);
            }
          }
        }
        else {
          switch(uVar15) {
          case 0x1df:
            builtin_strncpy(local_428,"gfx/ui/hud_Smelt",0x10);
            local_418 = CONCAT17(local_418._7_1_,0x676e702e7265);
            break;
          default:
switchD_00842623_caseD_147:
            pcVar11 = (char *)(iVar10 + 0x38);
            if (0xf < *(uint *)(iVar10 + 0x4c)) {
              pcVar11 = *(char **)pcVar11;
            }
            pcVar12 = pcVar11;
            do {
              cVar3 = *pcVar12;
              pcVar12 = pcVar12 + 1;
              pcVar12[(int)(local_1428 + (0xfff - (int)pcVar11))] = cVar3;
            } while (cVar3 != '\0');
            break;
          case 0x1e3:
            builtin_strncpy(local_428,"gfx/ui/hud_MamaM",0x10);
            local_418 = 0x676e702e616765;
            break;
          case 0x1e9:
            local_3f8._0_1_ = 'g';
            local_3f8._1_1_ = '\0';
            builtin_strncpy(local_428,"gfx/characters/c",0x10);
            local_418 = 0x2f73656d7574736f;
            uStack_410._0_1_ = 'C';
            uStack_410._1_1_ = 'o';
            uStack_410._2_1_ = 's';
            uStack_410._3_1_ = 't';
            iStack_40c._0_1_ = 'u';
            iStack_40c._1_1_ = 'm';
            iStack_40c._2_1_ = 'e';
            iStack_40c._3_1_ = '_';
            local_408._0_1_ = '4';
            local_408._1_1_ = '8';
            local_408._2_1_ = '9';
            local_408._3_1_ = '_';
            builtin_strncpy(acStack_404,"DInfinity.pn",0xc);
            break;
          case 0x20b:
            local_3f8._0_1_ = 'g';
            local_3f8._1_1_ = '\0';
            builtin_strncpy(local_428,"gfx/characters/c",0x10);
            local_418 = 0x2f73656d7574736f;
            uStack_410._0_1_ = 'c';
            uStack_410._1_1_ = 'o';
            uStack_410._2_1_ = 's';
            uStack_410._3_1_ = 't';
            iStack_40c._0_1_ = 'u';
            iStack_40c._1_1_ = 'm';
            iStack_40c._2_1_ = 'e';
            iStack_40c._3_1_ = '_';
            local_408._0_1_ = '5';
            local_408._1_1_ = '2';
            local_408._2_1_ = '3';
            local_408._3_1_ = '_';
            builtin_strncpy(acStack_404,"movingbox.pn",0xc);
            break;
          case 0x280:
            if (((local_1444[0x4f0] == 3) || (local_1444[0x4f0] == 0xc)) &&
               (cVar3 = FUN_007706e0(0x26b,0), cVar3 != '\0')) {
              bVar19 = true;
            }
            else {
              bVar19 = false;
            }
            pcVar11 = "gfx/ui/hud_UrnOfSouls_belial.png";
            if (!bVar19) {
              pcVar11 = "gfx/ui/hud_UrnOfSouls.png";
            }
            pcVar12 = pcVar11;
            do {
              cVar3 = *pcVar12;
              pcVar12 = pcVar12 + 1;
              pcVar12[(int)(local_1428 + (0xfff - (int)pcVar11))] = cVar3;
            } while (cVar3 != '\0');
            break;
          case 0x2ad:
            uStack_410._0_1_ = 'g';
            uStack_410._1_1_ = '\0';
            builtin_strncpy(local_428,"gfx/ui/hud_JarOf",0x10);
            local_418 = 0x6e702e7370736957;
            break;
          case 0x2c6:
            if (local_1434 == (int *)0x2) {
              pcVar11 = (char *)(iVar10 + 0x38);
              if (0xf < *(uint *)(iVar10 + 0x4c)) {
                pcVar11 = *(char **)pcVar11;
              }
              pcVar12 = pcVar11;
              do {
                cVar3 = *pcVar12;
                pcVar12 = pcVar12 + 1;
                pcVar12[(int)(local_1428 + (0xfff - (int)pcVar11))] = cVar3;
              } while (cVar3 != '\0');
            }
            else {
              uStack_410._0_1_ = '.';
              uStack_410._1_1_ = 'p';
              uStack_410._2_1_ = 'n';
              uStack_410._3_1_ = 'g';
              builtin_strncpy(local_428,"gfx/ui/hud_BagOf",0x10);
              iStack_40c = (uint)iStack_40c._1_3_ << 8;
              local_418 = 0x676e697466617243;
            }
            break;
          case 0x2c7:
            local_418 = CONCAT44(local_418._4_4_,0x676e70);
            builtin_strncpy(local_428,"gfx/ui/hud_Flip.",0x10);
            break;
          case 0x2d0:
            uStack_410._0_1_ = '.';
            uStack_410._1_1_ = 'p';
            uStack_410._2_1_ = 'n';
            uStack_410._3_1_ = 'g';
            builtin_strncpy(local_428,"gfx/ui/hud_Every",0x10);
            iStack_40c = (uint)iStack_40c._1_3_ << 8;
            local_418 = 0x72614a676e696874;
          }
        }
        uVar5 = FUN_009588a0(local_14b8,local_428);
        local_14 = 0;
        piVar6 = (int *)FUN_0040c550(uVar5);
        iVar10 = piVar6[1];
        piVar6[1] = local_1438[1];
        local_1438[1] = iVar10;
        iVar10 = *piVar6;
        *piVar6 = *local_1438;
        *local_1438 = iVar10;
        local_14 = CONCAT31(local_14._1_3_,1);
        if (((local_14ac != (int *)0x0) &&
            (cVar3 = (**(code **)(*local_14ac + 0xc))(), cVar3 != '\0')) &&
           (DAT_00c7163c != (code *)0x0)) {
          (*DAT_00c7163c)(local_14b0);
        }
        local_14 = 2;
        if (((local_14b4 != (int *)0x0) &&
            (cVar3 = (**(code **)(*local_14b4 + 0xc))(), cVar3 != '\0')) &&
           (DAT_00c7163c != (code *)0x0)) {
          (*DAT_00c7163c)(local_14b8);
        }
        local_14 = 0xffffffff;
      }
      local_1429 = '\x01';
    }
    piVar6 = local_1440;
    puVar14 = local_1448;
    if (local_1430 != (uint *)local_1440[(int)local_1448 + 0x65]) {
      local_1440[(int)local_1448 + 0x65] = (int)local_1430;
      piVar17 = local_1440 + (int)local_1448 + 0x68;
      if (local_1430 == (uint *)0x248) {
        uVar5 = FUN_009588a0(local_14c8,"gfx/ui/hud_BookOfVirtues.png");
        local_14 = 3;
        piVar7 = (int *)FUN_0040c550(uVar5);
        iVar10 = piVar7[1];
        piVar7[1] = piVar6[(int)puVar14 + 0x69];
        iVar18 = *piVar17;
        piVar6[(int)puVar14 + 0x69] = iVar10;
        iVar10 = *piVar7;
        *piVar7 = iVar18;
        *piVar17 = iVar10;
        local_14 = CONCAT31(local_14._1_3_,4);
        if (((local_14bc != (int *)0x0) &&
            (cVar3 = (**(code **)(*local_14bc + 0xc))(), cVar3 != '\0')) &&
           (DAT_00c7163c != (code *)0x0)) {
          (*DAT_00c7163c)(local_14c0);
        }
        local_14 = 5;
        if (((local_14c4 == (int *)0x0) ||
            (cVar3 = (**(code **)(*local_14c4 + 0xc))(), cVar3 == '\0')) ||
           (DAT_00c7163c == (code *)0x0)) goto LAB_00842c73;
        (*DAT_00c7163c)(local_14c8);
        local_14 = 0xffffffff;
      }
      else if (local_1430 == (uint *)0x22) {
        uVar5 = FUN_009588a0(local_14d8,"gfx/ui/hud_BookOfBelial.png");
        local_14 = 6;
        piVar7 = (int *)FUN_0040c550(uVar5);
        iVar10 = piVar7[1];
        piVar7[1] = piVar6[(int)puVar14 + 0x69];
        iVar18 = *piVar17;
        piVar6[(int)puVar14 + 0x69] = iVar10;
        iVar10 = *piVar7;
        *piVar7 = iVar18;
        *piVar17 = iVar10;
        local_14 = CONCAT31(local_14._1_3_,7);
        if (((local_14cc != (int *)0x0) &&
            (cVar3 = (**(code **)(*local_14cc + 0xc))(), cVar3 != '\0')) &&
           (DAT_00c7163c != (code *)0x0)) {
          (*DAT_00c7163c)(local_14d0);
        }
        local_14 = 8;
        if (((local_14d4 == (int *)0x0) ||
            (cVar3 = (**(code **)(*local_14d4 + 0xc))(), cVar3 == '\0')) ||
           (DAT_00c7163c == (code *)0x0)) goto LAB_00842c73;
        (*DAT_00c7163c)(local_14d8);
        local_14 = 0xffffffff;
      }
      else if (local_1430 == (uint *)0x3b) {
        uVar5 = FUN_009588a0(local_14e8,"gfx/ui/hud_BookOfVirtuesWithBelial.png");
        local_14 = 9;
        piVar7 = (int *)FUN_0040c550(uVar5);
        iVar10 = piVar7[1];
        piVar7[1] = piVar6[(int)puVar14 + 0x69];
        iVar18 = *piVar17;
        piVar6[(int)puVar14 + 0x69] = iVar10;
        iVar10 = *piVar7;
        *piVar7 = iVar18;
        *piVar17 = iVar10;
        local_14 = CONCAT31(local_14._1_3_,10);
        if (((local_14dc != (int *)0x0) &&
            (cVar3 = (**(code **)(*local_14dc + 0xc))(), cVar3 != '\0')) &&
           (DAT_00c7163c != (code *)0x0)) {
          (*DAT_00c7163c)(local_14e0);
        }
        local_14 = 0xb;
        if (((local_14e4 != (int *)0x0) &&
            (cVar3 = (**(code **)(*local_14e4 + 0xc))(), cVar3 != '\0')) &&
           (DAT_00c7163c != (code *)0x0)) {
          (*DAT_00c7163c)(local_14e8);
        }
LAB_00842c73:
        local_14 = 0xffffffff;
      }
      else {
        FUN_0040c7f0(0);
      }
      local_1429 = '\x01';
    }
    local_1434 = (int *)((int)local_1434 + 1);
    in_ECX = local_1440;
  } while (local_1434 < (int *)0x4);
  local_1430 = (uint *)(local_1440 + 0x81);
  local_1448 = (uint *)(local_1444 + 0x5b0);
  local_1434 = (int *)0x0;
  do {
    uVar15 = *local_1448 & 0x7fff;
    if (local_1430[-1] == 0xa6) {
      uVar16 = local_1444[0x7ee];
    }
    else {
      uVar16 = 0;
    }
    if (uVar15 == 0x4b) {
      iVar10 = FUN_00740bc0(*(undefined4 *)(DAT_00c71678 + 0x18304),0xffffffff);
      uVar8 = *(uint *)(iVar10 + 0x5c);
      if (uVar8 != 0) {
        uVar8 = uVar8 >> 2 ^ uVar8;
        uVar8 = uVar8 << 7 ^ uVar8;
        uVar15 = (uVar8 >> 0x19 ^ uVar8) % 0xbd + 1;
      }
    }
    if ((uVar15 != local_1430[-1]) || (uVar16 != *local_1430)) {
      local_1430[-1] = uVar15;
      *local_1430 = uVar16;
      if (uVar16 == 0) {
        if ((int)uVar15 < *(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2)
        {
          iVar10 = *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + uVar15 * 4);
          goto LAB_00842de7;
        }
      }
      else {
        if (DAT_00c71678 == 0) {
          if (-1 < (int)uVar16) goto LAB_00842da2;
        }
        else if ((int)uVar16 < 0) {
          if (((int)uVar16 < 0) &&
             ((int)~uVar16 <
              *(int *)(DAT_00c71678 + 0x6775c) - *(int *)(DAT_00c71678 + 0x67758) >> 2)) {
            iVar10 = **(int **)(*(int *)(DAT_00c71678 + 0x67758) + ~uVar16 * 4);
            goto LAB_00842de7;
          }
        }
        else {
LAB_00842da2:
          if ((int)uVar16 < *(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2
             ) {
            iVar10 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + uVar16 * 4);
            goto LAB_00842de7;
          }
        }
        iVar10 = 0;
LAB_00842de7:
        if (iVar10 != 0) {
          puVar9 = (undefined4 *)(iVar10 + 0x38);
          if (0xf < *(uint *)(iVar10 + 0x4c)) {
            puVar9 = (undefined4 *)*puVar9;
          }
          uVar5 = FUN_009588a0(&local_1458,puVar9);
          puVar14 = local_1430;
          local_14 = 0xc;
          FUN_0040c3b0(uVar5);
          local_14 = 0xd;
          if (((local_1454 != (int *)0x0) &&
              (cVar3 = (**(code **)(*local_1454 + 0xc))(), cVar3 != '\0')) &&
             (DAT_00c7163c != (code *)0x0)) {
            (*DAT_00c7163c)(&local_1458);
          }
          local_14 = 0xffffffff;
          if ((int *)puVar14[1] != (int *)0x0) {
            piVar17 = (int *)0x0;
            local_1438 = (int *)0x20;
            piVar6 = (int *)0x0;
            local_1450 = (int *)0x20;
            (**(code **)(*(int *)puVar14[1] + 0x30))(0,0,0x20,0x20,local_1428);
            piVar7 = (int *)0x0;
            do {
              piVar13 = (int *)0x0;
              do {
                if (local_1428[((int)piVar13 + 1) * (int)piVar7 * 4] != '\0') {
                  if (piVar13 < local_1438) {
                    local_1438 = piVar13;
                  }
                  if (piVar6 < piVar13) {
                    piVar6 = piVar13;
                  }
                  if (piVar7 < local_1450) {
                    local_1450 = piVar7;
                  }
                  if (piVar17 < piVar7) {
                    piVar17 = piVar7;
                  }
                }
                piVar13 = (int *)((int)piVar13 + 1);
              } while (piVar13 < (int *)0x20);
              piVar7 = (int *)((int)piVar7 + 1);
            } while (piVar7 < (int *)0x20);
            iVar18 = ((uint)((int)piVar17 - (int)local_1450) >> 1) + (int)local_1450;
            iVar10 = ((uint)((int)piVar6 - (int)local_1438) >> 1) + (int)local_1438;
            local_1430[3] =
                 (uint)(float)((double)iVar18 + (double)(&DAT_00bacb00)[-(iVar18 >> 0x1f)]);
            local_1430[4] =
                 (uint)(float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]);
          }
        }
      }
      local_1429 = '\x01';
      FUN_009a8970(0,0);
    }
    local_1434 = (int *)((int)local_1434 + 1);
    local_1448 = local_1448 + 1;
    local_1430 = local_1430 + 6;
  } while (local_1434 < (int *)0x2);
  local_1450 = (int *)0x0;
  do {
    piVar6 = local_1450;
    local_1430 = (uint *)((int)local_1450 * 0x11c);
    piVar17 = local_1450;
    if ((int)local_1450 < 1) {
      piVar17 = (int *)0x0;
    }
    piVar7 = (int *)0x3;
    if ((int)piVar17 < 3) {
      piVar7 = piVar17;
    }
    local_1438 = (int *)local_1444[(int)piVar7 * 2 + 0x5e9];
    if ((int)local_1450 < 1) {
      local_1434 = (int *)0x0;
    }
    else {
      local_1434 = local_1450;
      if (2 < (int)local_1450) {
        local_1434 = (int *)0x3;
      }
    }
    iVar10 = 0;
    if (local_1438 == (int *)0x1) {
      if (((-1 < local_1444[(int)local_1434 * 2 + 0x5e8]) &&
          (local_1448 = *(uint **)(DAT_00c7169c + 0x2a428),
          local_1444[(int)local_1434 * 2 + 0x5e8] <
          *(int *)(DAT_00c7169c + 0x2a42c) - (int)local_1448 >> 2)) &&
         (local_1448[local_1444[(int)local_1434 * 2 + 0x5e8]] != 0)) {
        iVar10 = *(int *)(local_1448[local_1444[(int)local_1434 * 2 + 0x5e8]] + 0x54);
      }
    }
    else if (local_1438 == (int *)0x0) {
      iVar10 = local_1444[(int)local_1434 * 2 + 0x5e8];
    }
    if ((local_1438 != *(int **)((int)(local_1430 + 0x8c) + (int)local_1440)) ||
       (puVar14 = (uint *)local_1438, iVar10 != *(int *)((int)(local_1430 + 0x8d) + (int)local_1440)
       )) {
      iVar18 = 0;
      if (local_1438 == (int *)0x1) {
        if (iVar10 != 0) {
          uVar5 = 300;
LAB_008430a9:
          iVar18 = FUN_00694fb0(5,uVar5,iVar10);
        }
      }
      else if ((local_1438 == (int *)0x0) && (iVar10 != 0)) {
        uVar5 = 0x46;
        goto LAB_008430a9;
      }
      if (iVar18 == 0) {
        FUN_00407f10();
      }
      else {
        FUN_0040bd50(iVar18 + 0x74,1);
      }
      *(int **)((int)(local_1430 + 0x8c) + (int)local_1440) = local_1438;
      *(int *)((int)(local_1430 + 0x8d) + (int)local_1440) = iVar10;
      puVar14 = local_1430;
    }
    piVar17 = local_1440;
    local_1450 = (int *)((int)piVar6 + 1);
  } while (local_1450 < &DAT_00000004);
  if ((char)local_1440[0x1ab] != '\0') {
    if (local_1444[0x4f0] == 0x15) {
      local_1460 = (int *)0x0;
      local_145c = 0;
      local_1460 = (int *)FUN_00a0f4c0(0x1c);
      piVar6 = local_1440;
      *local_1460 = (int)local_1460;
      local_1460[1] = (int)local_1460;
      local_1460[2] = (int)local_1460;
      *(undefined2 *)(local_1460 + 3) = 0x101;
      local_1438 = piVar17 + 0x1a8;
      local_14 = 0xe;
      iVar10 = *local_1438;
      piVar17 = local_1440;
      if (iVar10 != local_1440[0x1a9]) {
        do {
          FUN_0083c320(&local_1458,iVar10);
          iVar10 = iVar10 + 0xc;
          piVar17 = extraout_ECX;
        } while (iVar10 != piVar6[0x1a9]);
      }
      piVar6 = local_1438;
      FUN_00709380(piVar17);
      piVar6[1] = *piVar6;
      local_1450 = (int *)0x0;
      do {
        iVar10 = local_1444[(int)(local_1450 + 0x1e0)];
        if (iVar10 < 0) {
          local_1490 = 0;
          FUN_0040c4a0(0);
          local_14 = CONCAT31(local_14._1_3_,0xf);
          puVar9 = (undefined4 *)piVar6[1];
          if (puVar9 == (undefined4 *)piVar6[2]) {
            FUN_0084bc30(puVar9,&local_1490);
          }
          else {
            *puVar9 = local_1490;
            FUN_0040c550(&local_148c);
            piVar6[1] = piVar6[1] + 0xc;
          }
          local_14._0_1_ = 0x10;
          if (((local_1488 != (int *)0x0) &&
              (cVar3 = (**(code **)(*local_1488 + 0xc))(), cVar3 != '\0')) &&
             (DAT_00c7163c != (code *)0x0)) {
            piVar17 = &local_148c;
            goto LAB_008435e3;
          }
          goto LAB_008435e9;
        }
        local_1448 = (uint *)(iVar10 * 7);
        local_1430 = (uint *)local_1444[0x77b];
        piVar17 = (int *)local_1430[iVar10 * 7 + 2];
        if (DAT_00c71678 == 0) {
          if (-1 < (int)piVar17) goto LAB_008432df;
        }
        else {
          if ((int)piVar17 < 0) {
            if (((int)piVar17 < 0) &&
               ((int)~(uint)piVar17 <
                *(int *)(DAT_00c71678 + 0x6775c) - *(int *)(DAT_00c71678 + 0x67758) >> 2)) {
              local_1438 = (int *)**(undefined4 **)
                                    (*(int *)(DAT_00c71678 + 0x67758) + ~(uint)piVar17 * 4);
            }
            else {
              local_1438 = (int *)0x0;
            }
          }
          else {
LAB_008432df:
            if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 <=
                (int)piVar17) goto LAB_008435ed;
            local_1438 = *(int **)(*(int *)(DAT_00c7169c + 0x2a404) + (int)piVar17 * 4);
          }
          if ((local_1438 != (int *)0x0) && (*local_1438 != 3)) {
            local_1434 = piVar17;
            FUN_004288a0(local_14a8,&local_1434);
            if ((*(char *)((int)local_14a0 + 0xd) == '\0') &&
               ((local_14a0[4] <= (int)piVar17 && (local_14a0 != local_1460)))) {
              local_146c = local_14a0[4];
              FUN_0040c550(local_14a0 + 5);
              local_14 = CONCAT31(local_14._1_3_,0x11);
              piVar17 = (int *)piVar6[1];
              if (piVar17 == (int *)piVar6[2]) {
                FUN_0084bc30(piVar17,&local_146c);
              }
              else {
                *piVar17 = local_146c;
                FUN_0040c550(&local_1468);
                piVar6[1] = piVar6[1] + 0xc;
              }
              local_14._0_1_ = 0x12;
              if (((local_1464 != (int *)0x0) &&
                  (cVar3 = (**(code **)(*local_1464 + 0xc))(), cVar3 != '\0')) &&
                 (DAT_00c7163c != (code *)0x0)) {
                (*DAT_00c7163c)(&local_1468);
              }
              iVar10 = FUN_00415d20(local_14a0);
              local_14._0_1_ = 0x13;
              if (((*(int **)(iVar10 + 0x18) != (int *)0x0) &&
                  (cVar3 = (**(code **)(**(int **)(iVar10 + 0x18) + 0xc))(), cVar3 != '\0')) &&
                 (DAT_00c7163c != (code *)0x0)) {
                (*DAT_00c7163c)(iVar10 + 0x14);
              }
              local_14 = CONCAT31(local_14._1_3_,0xe);
              FUN_00aef15c(iVar10,0x1c);
            }
            else {
              if ((int)piVar17 < 0) {
                local_1478 = piVar17;
                FUN_0040c4a0(0);
                local_14 = CONCAT31(local_14._1_3_,0x14);
                puVar9 = (undefined4 *)piVar6[1];
                if (puVar9 == (undefined4 *)piVar6[2]) {
                  FUN_0084bc30(puVar9,&local_1478);
                }
                else {
                  *puVar9 = local_1478;
                  FUN_0040c550(&local_1474);
                  piVar6[1] = piVar6[1] + 0xc;
                }
                local_14._0_1_ = 0x15;
                if (((local_1470 != (int *)0x0) &&
                    (cVar3 = (**(code **)(*local_1470 + 0xc))(), cVar3 != '\0')) &&
                   (DAT_00c7163c != (code *)0x0)) {
                  piVar17 = &local_1474;
LAB_008435e3:
                  (*DAT_00c7163c)(piVar17);
                }
              }
              else {
                piVar17 = local_1438 + 0xe;
                if (0xf < (uint)local_1438[0x13]) {
                  piVar17 = (int *)*piVar17;
                }
                FUN_009588a0(&local_1458,piVar17);
                local_14._0_1_ = 0x16;
                if (local_1458 != 0) {
                  local_149c = local_1430[(int)local_1448 + 2];
                  FUN_0040c550(&local_1458);
                  local_14._0_1_ = 0x17;
                  local_1484 = local_149c;
                  FUN_0040c550(local_1498);
                  local_14 = CONCAT31(local_14._1_3_,0x18);
                  piVar17 = (int *)piVar6[1];
                  if (piVar17 == (int *)piVar6[2]) {
                    FUN_0084bc30(piVar17,&local_1484);
                  }
                  else {
                    *piVar17 = local_1484;
                    FUN_0040c550(local_1480);
                    piVar6[1] = piVar6[1] + 0xc;
                  }
                  local_14._0_1_ = 0x19;
                  if (((local_147c != (int *)0x0) &&
                      (cVar3 = (**(code **)(*local_147c + 0xc))(), cVar3 != '\0')) &&
                     (DAT_00c7163c != (code *)0x0)) {
                    (*DAT_00c7163c)(local_1480);
                  }
                  local_14._0_1_ = 0x1a;
                  if (((local_1494 != (int *)0x0) &&
                      (cVar3 = (**(code **)(*local_1494 + 0xc))(), cVar3 != '\0')) &&
                     (DAT_00c7163c != (code *)0x0)) {
                    (*DAT_00c7163c)(local_1498);
                  }
                }
                local_14._0_1_ = 0x1b;
                if (((local_1454 != (int *)0x0) &&
                    (cVar3 = (**(code **)(*local_1454 + 0xc))(), cVar3 != '\0')) &&
                   (DAT_00c7163c != (code *)0x0)) {
                  piVar17 = &local_1458;
                  goto LAB_008435e3;
                }
              }
LAB_008435e9:
              local_14 = CONCAT31(local_14._1_3_,0xe);
            }
          }
        }
LAB_008435ed:
        local_1450 = (int *)((int)local_1450 + 1);
      } while (local_1450 < (int *)0x10);
      local_1438 = (int *)*local_1460;
      if (local_1438 != local_1460) {
        do {
          FUN_0040c7f0(0);
          std::
          _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
          ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                        *)&local_1438);
        } while (local_1438 != local_1460);
      }
      local_14 = 0xffffffff;
      FUN_00415800(&local_1460,local_1460[1]);
      FUN_00aef15c(local_1460,0x1c);
      puVar14 = (uint *)extraout_ECX_00;
    }
    else if ((*(int *)(DAT_00c71678 + 0x26584) == 0x2b) &&
            (local_1444[0x7ea] - local_1444[0x7e9] >> 2 != 0)) {
      local_144c = (int *)0x0;
      local_1448 = (uint *)0x0;
      local_144c = (int *)FUN_00a0f4c0(0x1c);
      piVar6 = local_1440;
      *local_144c = (int)local_144c;
      local_144c[1] = (int)local_144c;
      local_144c[2] = (int)local_144c;
      *(undefined2 *)(local_144c + 3) = 0x101;
      local_1438 = piVar17 + 0x1a8;
      local_14 = 0x1c;
      iVar10 = *local_1438;
      uVar5 = extraout_ECX_01;
      if (iVar10 != local_1440[0x1a9]) {
        do {
          FUN_0083c320(&local_1458,iVar10);
          iVar10 = iVar10 + 0xc;
          uVar5 = extraout_ECX_02;
        } while (iVar10 != piVar6[0x1a9]);
      }
      piVar6 = local_1438;
      FUN_00709380(uVar5);
      piVar6[1] = *piVar6;
      uVar15 = 0;
      iVar10 = local_1444[0x7ea];
      iVar18 = local_1444[0x7e9];
      if (iVar10 - iVar18 >> 2 != 0) {
        do {
          if ((uVar15 < (uint)(iVar10 - iVar18 >> 2)) &&
             (local_1438 = *(int **)(iVar18 + uVar15 * 4), local_1438 != (int *)0x0)) {
            local_1434 = (int *)FUN_0072fd10(local_1438);
            local_1450 = local_1438;
            FUN_004288a0(local_14a8,&local_1450);
            if (((*(char *)((int)local_14a0 + 0xd) == '\0') && (local_14a0[4] <= (int)local_1438))
               && (local_14a0 != local_144c)) {
              local_1484 = local_14a0[4];
              FUN_0040c550(local_14a0 + 5);
              local_14 = CONCAT31(local_14._1_3_,0x1f);
              piVar17 = (int *)piVar6[1];
              if (piVar17 == (int *)piVar6[2]) {
                FUN_0084bc30(piVar17,&local_1484);
              }
              else {
                *piVar17 = local_1484;
                FUN_0040c550(local_1480);
                piVar6[1] = piVar6[1] + 0xc;
              }
              local_14._0_1_ = 0x20;
              if (((local_147c != (int *)0x0) &&
                  (cVar3 = (**(code **)(*local_147c + 0xc))(), cVar3 != '\0')) &&
                 (DAT_00c7163c != (code *)0x0)) {
                (*DAT_00c7163c)(local_1480);
              }
              local_14 = CONCAT31(local_14._1_3_,0x1c);
              FUN_00415d20(local_14a0);
              FUN_0083c400();
            }
            else {
              if (local_1434[1] < 0) {
                local_1478 = (int *)local_1434[1];
                FUN_0040c4a0(0);
                local_14 = CONCAT31(local_14._1_3_,0x21);
                puVar9 = (undefined4 *)piVar6[1];
                if (puVar9 == (undefined4 *)piVar6[2]) {
                  FUN_0084bc30(puVar9,&local_1478);
                }
                else {
                  *puVar9 = local_1478;
                  FUN_0040c550(&local_1474);
                  piVar6[1] = piVar6[1] + 0xc;
                }
                local_14._0_1_ = 0x22;
                if (((local_1470 != (int *)0x0) &&
                    (cVar3 = (**(code **)(*local_1470 + 0xc))(), cVar3 != '\0')) &&
                   (DAT_00c7163c != (code *)0x0)) {
                  piVar17 = &local_1474;
                  goto LAB_00843a36;
                }
                goto LAB_00843a3c;
              }
              piVar17 = local_1434 + 0xe;
              if (0xf < (uint)local_1434[0x13]) {
                piVar17 = (int *)*piVar17;
              }
              FUN_009588a0(&local_1458,piVar17);
              local_14._0_1_ = 0x23;
              if (local_1458 != 0) {
                if (uVar15 < (uint)(local_1444[0x7ea] - local_1444[0x7e9] >> 2)) {
                  local_1438 = *(int **)(local_1444[0x7e9] + uVar15 * 4);
                }
                else {
                  local_1438 = (int *)0x0;
                }
                FUN_0084bef0(&local_1438,&local_1458);
                local_14._0_1_ = 0x24;
                FUN_0084bc00(&local_1490);
                local_14._0_1_ = 0x25;
                FUN_0084bbc0(&local_149c);
                FUN_007098c0();
                FUN_007098c0();
              }
              local_14 = CONCAT31(local_14._1_3_,0x1c);
              FUN_0040c440();
            }
          }
          else {
            local_146c = 0;
            FUN_0040c4a0(0);
            local_14 = CONCAT31(local_14._1_3_,0x1d);
            piVar17 = (int *)piVar6[1];
            if (piVar17 == (int *)piVar6[2]) {
              FUN_0084bc30(piVar17,&local_146c);
            }
            else {
              *piVar17 = local_146c;
              FUN_0040c550(&local_1468);
              piVar6[1] = piVar6[1] + 0xc;
            }
            local_14._0_1_ = 0x1e;
            if (((local_1464 != (int *)0x0) &&
                (cVar3 = (**(code **)(*local_1464 + 0xc))(), cVar3 != '\0')) &&
               (DAT_00c7163c != (code *)0x0)) {
              piVar17 = &local_1468;
LAB_00843a36:
              (*DAT_00c7163c)(piVar17);
            }
LAB_00843a3c:
            local_14 = CONCAT31(local_14._1_3_,0x1c);
          }
          uVar15 = uVar15 + 1;
          iVar10 = local_1444[0x7ea];
          iVar18 = local_1444[0x7e9];
        } while (uVar15 < (uint)(iVar10 - iVar18 >> 2));
      }
      local_1438 = (int *)*local_144c;
      if (local_1438 != local_144c) {
        do {
          FUN_0040c7f0(0);
          std::
          _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
          ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                        *)&local_1438);
        } while (local_1438 != local_144c);
      }
      local_14 = 0xffffffff;
      FUN_0083b830();
      puVar14 = (uint *)extraout_ECX_03;
    }
    else {
      local_1438 = local_1440 + 0x1a8;
      iVar10 = *local_1438;
      puVar14 = (uint *)local_1444;
      if (iVar10 != local_1440[0x1a9]) {
        do {
          FUN_0040c7f0(0);
          iVar10 = iVar10 + 0xc;
        } while (iVar10 != piVar17[0x1a9]);
        FUN_0084bba0();
        puVar14 = (uint *)extraout_ECX_04;
      }
    }
    *(undefined1 *)(local_1440 + 0x1ab) = 0;
  }
  piVar6 = local_1440;
  if (*(char *)((int)local_1440 + 0x6ad) != '\0') {
    iVar10 = FUN_0072fd10(*(undefined4 *)(*local_1440 + 0x1f4c));
    FUN_0040c7f0(0);
    puVar14 = (uint *)extraout_ECX_05;
    if (iVar10 != 0) {
      uVar15 = FUN_00748490();
      if ((uVar15 & 0x40) == 0) {
        uVar5 = FUN_0040d0c0();
        uVar5 = FUN_009588a0(local_143c,uVar5);
        local_14 = 0x27;
        FUN_0040c3b0(uVar5);
      }
      else {
        uVar5 = FUN_009588a0(&local_1458,"gfx/Items/Collectibles/questionmark.png");
        local_14 = 0x26;
        FUN_0040c3b0(uVar5);
      }
      local_14 = 0xffffffff;
      FUN_0040c440();
      puVar14 = (uint *)extraout_ECX_06;
    }
    *(undefined1 *)((int)local_1440 + 0x6ad) = 0;
    piVar6 = local_1440;
  }
  cVar3 = FUN_00956110(0xb,*(undefined4 *)(*piVar6 + 0x1618),*piVar6,puVar14);
  if (cVar3 == '\0') {
    fVar20 = (float)piVar6[0x1ae] - 0.25;
    if (fVar20 <= 0.0) {
      fVar20 = 0.0;
    }
  }
  else {
    fVar20 = (float)piVar6[0x1ae] + 0.25;
    if (1.0 <= fVar20) {
      fVar20 = 1.0;
    }
  }
  piVar6[0x1ae] = (int)fVar20;
  if ('\0' < (char)piVar6[3]) {
    *(char *)(piVar6 + 3) = (char)piVar6[3] + -1;
  }
  if ('\0' < *(char *)((int)piVar6 + 0xd)) {
    *(char *)((int)piVar6 + 0xd) = *(char *)((int)piVar6 + 0xd) + -1;
  }
  if ('\0' < *(char *)((int)piVar6 + 0xe)) {
    *(char *)((int)piVar6 + 0xe) = *(char *)((int)piVar6 + 0xe) + -1;
  }
  if (local_1429 != '\0') {
    FUN_009a6110(1);
  }
  ExceptionList = local_1c;
  return;
}

