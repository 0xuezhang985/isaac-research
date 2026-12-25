/* Static decompiler output; not original source. Address 0x00475110 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00475110(void)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float in_ECX;
  uint uVar8;
  uint uVar9;
  float *pfVar10;
  undefined1 *puVar11;
  float fVar12;
  float fVar13;
  undefined4 local_a0 [11];
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  int local_54;
  char local_50 [12];
  undefined4 local_44;
  uint local_40;
  uint local_3c;
  char local_38 [12];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af2a25;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  iVar3 = *(int *)((int)in_ECX + 0xb64);
  if (iVar3 == 0) {
    *(undefined4 *)((int)in_ECX + 0xb64) = 4;
    if ((*(int *)((int)in_ECX + 0x2c) == 1) && ((undefined4 *)((int)in_ECX + 0x1e4) != local_a0)) {
      *(undefined8 *)((int)in_ECX + 0x204) = 0x3e4ccccd3e4ccccd;
      *(undefined4 *)((int)in_ECX + 0x1e4) = 0x3d4ccccd;
      *(undefined4 *)((int)in_ECX + 0x1e8) = 0;
      *(undefined4 *)((int)in_ECX + 0x1ec) = 0;
      *(undefined4 *)((int)in_ECX + 0x1f0) = 0x3f800000;
      *(undefined4 *)((int)in_ECX + 0x20c) = 0x3e4ccccd;
      *(undefined4 *)((int)in_ECX + 500) = 0;
      *(undefined4 *)((int)in_ECX + 0x1f8) = 0;
      *(undefined4 *)((int)in_ECX + 0x1fc) = 0;
      *(undefined4 *)((int)in_ECX + 0x200) = 0;
    }
  }
  else {
    puVar2 = *(undefined4 **)((int)in_ECX + 8);
    if (puVar2 != *(undefined4 **)((int)in_ECX + 0xc)) {
      do {
        if ((puVar2[2] & 4) != 0) {
          if (puVar2[6] == *(int *)((int)in_ECX + 0x28)) {
            *puVar2 = 0x41a00000;
          }
          else if (puVar2[6] == 1) {
            *puVar2 = 0x43480000;
          }
        }
        puVar2 = puVar2 + 0xe;
      } while (puVar2 != *(undefined4 **)((int)in_ECX + 0xc));
      iVar3 = *(int *)((int)in_ECX + 0xb64);
    }
    fVar12 = *(float *)((int)in_ECX + 0x36c) * 0.85;
    *(float *)((int)in_ECX + 0x36c) = fVar12;
    local_58 = in_ECX;
    if (iVar3 == 8) {
      if ((*(char *)((int)in_ECX + 400) == '\0') && (*(char *)((int)in_ECX + 0x18c) == '\0')) {
        fVar12 = fVar12 * 0.8;
        *(float *)((int)in_ECX + 0x36c) = fVar12;
        if (fVar12 == 0.0) {
          fVar13 = *(float *)((int)in_ECX + 0x360);
        }
        else {
          fVar13 = (*(float *)((int)in_ECX + 3000) * 1.5 * *(float *)((int)in_ECX + 0x39c)) / fVar12
                   + *(float *)((int)in_ECX + 0x360);
          *(float *)((int)in_ECX + 0x360) = fVar13;
          *(float *)((int)in_ECX + 0x364) =
               (*(float *)((int)in_ECX + 0xbbc) * 1.5 * *(float *)((int)in_ECX + 0x39c)) / fVar12 +
               *(float *)((int)in_ECX + 0x364);
        }
        iVar3 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
        if (ABS(fVar13) <= ABS(*(float *)((int)in_ECX + 0x364))) {
          *(float *)((int)in_ECX + 0x33c) =
               *(float *)((int)in_ECX + 0x33c) * 0.9 +
               ((float)(*(int *)((int)in_ECX + 0x434) % iVar3) * 40.0 + 40.0) * 0.1;
          puVar11 = &stack0xfffffffc;
        }
        else {
          *(float *)((int)in_ECX + 0x340) =
               ((float)(*(int *)((int)in_ECX + 0x434) / iVar3) * 40.0 + 120.0) * 0.1 +
               *(float *)((int)in_ECX + 0x340) * 0.9;
          puVar11 = &stack0xfffffffc;
        }
      }
      else {
        *(undefined4 *)((int)in_ECX + 0xb64) = 4;
        puVar11 = &stack0xfffffffc;
      }
    }
    else if (iVar3 == 4) {
      if (((*(float *)((int)in_ECX + 0xbb0) == DAT_00c7b640) &&
          (*(float *)((int)in_ECX + 0xbb4) == DAT_00c7b644)) || (*(int *)((int)in_ECX + 0x410) < 1))
      {
        puStack_20 = &stack0xfffffffc;
        FUN_007e5340(0x3f800000,0);
        FUN_006bec40(&local_64,0);
        fVar12 = local_60 - *(float *)((int)in_ECX + 0x340);
        fVar13 = local_64 - *(float *)((int)in_ECX + 0x33c);
        fVar12 = fVar12 * fVar12 + fVar13 * fVar13;
        FUN_00435a50();
        uVar9 = 0x3c;
        if (0x3c < (int)fVar12) {
          uVar9 = (int)fVar12;
        }
        if ((uVar9 == 0) || (uVar8 = FUN_006eef60(), uVar8 % uVar9 == 0)) {
          *(undefined4 *)((int)in_ECX + 0xb64) = 9;
          cVar1 = FUN_0040a5d0("Attack",1);
          if (cVar1 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)((int)in_ECX + 0x8c) = 1;
          }
          *(float *)((int)in_ECX + 3000) = DAT_00c7b640;
          *(float *)((int)in_ECX + 0xbbc) = DAT_00c7b644;
          puVar11 = puStack_20;
        }
        else {
          FUN_007e6ff0();
          iVar3 = FUN_006be840();
          local_58 = *(float *)(iVar3 + 0x360);
          local_5c = *(float *)(iVar3 + 0x364);
          iVar4 = FUN_006eef60();
          iVar3 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
          fVar12 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                   2.3283064e-10;
          local_70 = local_60 + fVar12 * local_5c * 16.0;
          local_74 = local_64 + fVar12 * local_58 * 16.0;
          local_6c = (float)(*(int *)((int)in_ECX + 0x434) % iVar3) * 40.0 + 40.0;
          local_68 = (float)(*(int *)((int)in_ECX + 0x434) / iVar3) * 40.0 + 120.0;
          local_60 = local_74 - local_6c;
          local_5c = local_70 - local_68;
          local_58 = ABS(local_60);
          if ((local_58 < 20.0) || (puVar11 = puStack_20, ABS(local_5c) < 20.0)) {
            fVar12 = local_5c * local_5c + local_60 * local_60;
            FUN_00435a50();
            puVar11 = puStack_20;
            if ((fVar12 < 200.0) &&
               (cVar1 = FUN_007f0df0(&local_6c,&local_74,0,0,0,0,0), puVar11 = puStack_20,
               cVar1 != '\0')) {
              if (local_58 <= ABS(local_5c)) {
                *(undefined4 *)((int)in_ECX + 3000) = 0;
                if (0.0 <= local_5c) {
                  puVar11 = (undefined1 *)0x3f800000;
                }
                else {
                  puVar11 = &DAT_bf800000;
                }
                *(undefined1 **)((int)in_ECX + 0xbbc) = puVar11;
              }
              else {
                *(undefined4 *)((int)in_ECX + 0xbbc) = 0;
                if (0.0 <= local_60) {
                  *(undefined4 *)((int)in_ECX + 3000) = 0x3f800000;
                }
                else {
                  *(undefined1 **)((int)in_ECX + 3000) = &DAT_bf800000;
                }
              }
              *(undefined4 *)((int)in_ECX + 0x410) = 0;
              uVar9 = FUN_006eef60();
              if ((uVar9 & 1) == 0) {
                *(undefined4 *)((int)in_ECX + 0xb64) = 9;
                cVar1 = FUN_0040a5d0("Attack",1);
                puVar11 = puStack_20;
                if (cVar1 != '\0') {
                  FUN_0040a1b0();
                  *(undefined1 *)((int)in_ECX + 0x8c) = 1;
                  puVar11 = puStack_20;
                }
              }
              else {
                *(undefined4 *)((int)in_ECX + 0xb64) = 8;
                puVar11 = puStack_20;
              }
            }
          }
        }
      }
      else {
        *(int *)((int)in_ECX + 0x410) = *(int *)((int)in_ECX + 0x410) + -1;
        fVar13 = *(float *)((int)in_ECX + 0xbb0) - *(float *)((int)in_ECX + 0x33c);
        fVar12 = *(float *)((int)in_ECX + 0xbb4) - *(float *)((int)in_ECX + 0x340);
        fVar12 = fVar13 * fVar13 + fVar12 * fVar12;
        puStack_20 = &stack0xfffffffc;
        FUN_00435a50(local_24);
        puVar11 = puStack_20;
        if (fVar12 < 130.0) {
          FUN_007e5340(0x3f800000,0);
          puVar11 = puStack_20;
          if (((*(float *)((int)in_ECX + 0x334) != DAT_00c7b640) ||
              (*(float *)((int)in_ECX + 0x338) != DAT_00c7b644)) &&
             ((50.0 < (*(float *)((int)in_ECX + 0x334) - *(float *)((int)in_ECX + 0x33c)) *
                      (*(float *)((int)in_ECX + 0xbb0) - *(float *)((int)in_ECX + 0x33c)) ||
              (50.0 < (*(float *)((int)in_ECX + 0xbb4) - *(float *)((int)in_ECX + 0x340)) *
                      (*(float *)((int)in_ECX + 0x338) - *(float *)((int)in_ECX + 0x340)))))) {
            FUN_00a112c0(1,"Wrath: Evade own bomb.\n");
            *(float *)((int)in_ECX + 0x36c) = *(float *)((int)in_ECX + 0x36c) * 0.5;
            *(float *)((int)in_ECX + 0x334) = DAT_00c7b640;
            *(float *)((int)in_ECX + 0x338) = DAT_00c7b644;
            puVar11 = puStack_20;
          }
        }
      }
    }
    else {
      puVar11 = &stack0xfffffffc;
      if (iVar3 == 9) {
        iVar3 = *(int *)((int)in_ECX + 0x410);
        puVar11 = &stack0xfffffffc;
        if (4 < iVar3) {
          iVar3 = *(int *)((int)in_ECX + 0x2c);
          iVar4 = *(int *)(DAT_00c71678 + 0x18300);
          iVar5 = FUN_00812c90((int)in_ECX + 0x33c);
          iVar4 = *(int *)(iVar4 + 0xc);
          pfVar10 = (float *)((int)local_58 + 0xbb0);
          *pfVar10 = (float)(iVar5 % iVar4) * 40.0 + 40.0;
          *(float *)((int)local_58 + 0xbb4) = (float)(iVar5 / iVar4) * 40.0 + 120.0;
          uVar6 = FUN_006eef60();
          local_6c = *(float *)((int)local_58 + 3000) * 10.0;
          local_68 = *(float *)((int)local_58 + 0xbbc) * 10.0;
          uVar7 = 4;
          if (iVar3 != 1) {
            uVar7 = 0;
          }
          iVar3 = FUN_00428b20(4,uVar7,pfVar10,&local_6c,local_58,0,uVar6);
          if ((*(float *)((int)local_58 + 3000) == DAT_00c7b640) &&
             (*(float *)((int)local_58 + 0xbbc) == DAT_00c7b644)) {
            uVar6 = 0;
          }
          else {
            uVar6 = 1;
          }
          *(undefined4 *)(iVar3 + 0x188) = uVar6;
          iVar3 = 0x3c;
          *(undefined4 *)((int)local_58 + 0xb64) = 4;
          puVar11 = puStack_20;
        }
        puStack_20 = puVar11;
        *(int *)((int)local_58 + 0x410) = iVar3 + 1;
        in_ECX = local_58;
        puVar11 = puStack_20;
      }
    }
    puStack_20 = puVar11;
    if ((*(int *)((int)in_ECX + 0xb64) != 4) && (*(int *)((int)in_ECX + 0xb64) != 8)) {
      ExceptionList = local_1c;
      return;
    }
    local_40 = 0xf;
    local_44 = 8;
    local_54._0_1_ = 'W';
    local_54._1_1_ = 'a';
    local_54._2_1_ = 'l';
    local_54._3_1_ = 'k';
    builtin_strncpy(local_50,"Vert",5);
    local_28 = 0xf;
    local_2c = 8;
    local_3c._0_1_ = 'W';
    local_3c._1_1_ = 'a';
    local_3c._2_1_ = 'l';
    local_3c._3_1_ = 'k';
    builtin_strncpy(local_38,"Hori",5);
    local_14 = 1;
    FUN_006c1330(&local_3c,&local_54,0x3dcccccd);
    if (0xf < local_28) {
      uVar8 = local_28 + 1;
      uVar9 = local_3c;
      if (0xfff < uVar8) {
        uVar9 = *(uint *)(local_3c - 4);
        uVar8 = local_28 + 0x24;
        if (0x1f < (local_3c - uVar9) - 4) goto LAB_004759e9;
      }
      FUN_00aef15c(uVar9,uVar8);
    }
    local_2c = 0;
    local_28 = 0xf;
    local_3c = local_3c & 0xffffff00;
    if (0xf < local_40) {
      uVar9 = local_40 + 1;
      iVar3 = local_54;
      if (0xfff < uVar9) {
        iVar3 = *(int *)(local_54 + -4);
        uVar9 = local_40 + 0x24;
        if (0x1f < (local_54 - iVar3) - 4U) {
LAB_004759e9:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar3,uVar9);
    }
  }
  ExceptionList = local_1c;
  return;
}

