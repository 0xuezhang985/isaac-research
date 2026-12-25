/* Static decompiler output; not original source. Address 0x007d9d00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint * FUN_007d9d00(uint *param_1,byte *param_2)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  code *pcVar9;
  char cVar10;
  int iVar11;
  uint *puVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  undefined4 *puVar19;
  float fVar20;
  float fVar21;
  int iStack_90;
  int local_84;
  uint local_80;
  uint local_7c;
  int local_78;
  int local_74;
  int local_70;
  float local_6c;
  int *local_68;
  byte *local_64;
  undefined8 *local_60;
  undefined4 *local_5c;
  int local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  uint local_4c;
  float local_48;
  uint local_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  undefined8 local_34;
  uint local_2c;
  undefined2 local_28;
  undefined1 local_26;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b00518;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_64 = param_2;
  FUN_00753660(&local_4c,param_2);
  iVar11 = FUN_0072fd10(local_4c);
  if ((iVar11 == 0) || (cVar10 = FUN_007300d0(0xffffffff), cVar10 == '\0')) {
    local_4c = 0;
    local_48 = -NAN;
  }
  if (local_4c == 0) {
    local_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    local_2c = 0;
    local_34 = 0;
    bVar2 = *local_64;
    bVar3 = local_64[3];
    bVar4 = local_64[4];
    bVar5 = local_64[5];
    local_28 = 0;
    local_26 = 0;
    pcVar1 = (char *)((int)&local_44 + (uint)bVar2);
    *pcVar1 = *pcVar1 + '\x01';
    local_68 = (int *)(uint)local_64[1];
    local_58 = 0;
    local_54 = (undefined4 *)0x0;
    *(char *)((int)&local_44 + (int)local_68) = *(char *)((int)&local_44 + (int)local_68) + '\x01';
    bVar6 = local_64[2];
    bVar7 = local_64[6];
    local_50 = (undefined4 *)0x0;
    pcVar1 = (char *)((int)&local_44 + (uint)bVar6);
    *pcVar1 = *pcVar1 + '\x01';
    pcVar1 = (char *)((int)&local_44 + (uint)bVar3);
    *pcVar1 = *pcVar1 + '\x01';
    pcVar1 = (char *)((int)&local_44 + (uint)bVar4);
    *pcVar1 = *pcVar1 + '\x01';
    pcVar1 = (char *)((int)&local_44 + (uint)bVar5);
    *pcVar1 = *pcVar1 + '\x01';
    bVar8 = local_64[7];
    pcVar1 = (char *)((int)&local_44 + (uint)bVar7);
    *pcVar1 = *pcVar1 + '\x01';
    pcVar1 = (char *)((int)&local_44 + (uint)bVar8);
    *pcVar1 = *pcVar1 + '\x01';
    iVar11 = *(int *)(&DAT_00b6ba30 + (uint)bVar8 * 4) + *(int *)(&DAT_00b6ba30 + (uint)bVar7 * 4) +
             *(int *)(&DAT_00b6ba30 + (uint)bVar5 * 4) + *(int *)(&DAT_00b6ba30 + (uint)bVar4 * 4) +
             *(int *)(&DAT_00b6ba30 + (uint)bVar3 * 4) + *(int *)(&DAT_00b6ba30 + (uint)bVar6 * 4) +
             *(int *)(&DAT_00b6ba30 + (int)local_68 * 4) + *(int *)(&DAT_00b6ba30 + (uint)bVar2 * 4)
    ;
    local_14 = 0;
    local_4c = 0;
    local_48 = 1.0;
    FUN_007dd690(0,&local_4c);
    local_4c = 1;
    local_48 = 2.0;
    if (local_54 == local_50) {
      FUN_007dd690(local_54,&local_4c);
    }
    else {
      *local_54 = 1;
      local_54[1] = 0x40000000;
      local_54 = local_54 + 2;
    }
    local_4c = 2;
    local_48 = 2.0;
    if (local_54 == local_50) {
      FUN_007dd690(local_54,&local_4c);
    }
    else {
      *local_54 = 2;
      local_54[1] = 0x40000000;
      local_54 = local_54 + 2;
    }
    local_4c = 4;
    local_48 = (float)(uStack_40 & 0xff) * 10.0;
    if (local_54 == local_50) {
      FUN_007dd690(local_54,&local_4c);
    }
    else {
      *local_54 = 4;
      local_54[1] = local_48;
      local_54 = local_54 + 2;
    }
    local_4c = 3;
    local_48 = (float)(local_44 >> 0x18) * 10.0;
    if (local_54 == local_50) {
      FUN_007dd690(local_54,&local_4c);
    }
    else {
      *local_54 = 3;
      local_54[1] = local_48;
      local_54 = local_54 + 2;
    }
    local_4c = 5;
    local_48 = (float)(uStack_40 >> 0x10 & 0xff) * 5.0;
    if (local_54 == local_50) {
      FUN_007dd690(local_54,&local_4c);
    }
    else {
      *local_54 = 5;
      local_54[1] = local_48;
      local_54 = local_54 + 2;
    }
    local_4c = 8;
    local_48 = (float)(uStack_40 >> 8 & 0xff) * 10.0;
    if (local_54 == local_50) {
      FUN_007dd690(local_54,&local_4c);
    }
    else {
      *local_54 = 8;
      local_54[1] = local_48;
      local_54 = local_54 + 2;
    }
    local_4c = 0xc;
    local_48 = (float)(uStack_40 >> 0x18) * 10.0;
    if (local_54 == local_50) {
      FUN_007dd690(local_54,&local_4c);
    }
    else {
      *local_54 = 0xc;
      local_54[1] = local_48;
      local_54 = local_54 + 2;
    }
    local_4c = 9;
    local_48 = (float)(local_2c >> 8 & 0xff) * 10.0;
    if (local_54 == local_50) {
      FUN_007dd690(local_54,&local_4c);
    }
    else {
      *local_54 = 9;
      local_54[1] = local_48;
      local_54 = local_54 + 2;
    }
    local_4c = 7;
    local_48 = (float)local_28._1_1_ * 10.0;
    if (local_54 == local_50) {
      FUN_007dd690(local_54,&local_4c);
    }
    else {
      *local_54 = 7;
      local_54[1] = local_48;
      local_54 = local_54 + 2;
    }
    if ((local_44 >> 8 & 0xff) + (uStack_3c & 0xff) + (uStack_38 & 0xff) + (uStack_38 >> 0x18) == 0)
    {
      local_4c = 0x1a;
      local_48 = (float)local_34._7_1_ * 10.0;
      if (local_54 == local_50) {
        local_5c = local_54;
        FUN_007dd690(local_54,&local_4c);
      }
      else {
        *local_54 = 0x1a;
        local_54[1] = local_48;
        local_54 = local_54 + 2;
      }
    }
    iVar16 = DAT_00c71678;
    local_80 = *(uint *)(DAT_00c71678 + 0x1bb88);
    local_5c = local_54;
    if (local_80 == 0) {
      FUN_00a112c0(0x10,"Error: Game Start Seed was not set.\n");
      local_80 = *(uint *)(iVar16 + 0x1bb88);
    }
    local_70 = 0;
    piVar18 = (int *)(1 - (int)&local_44);
    local_60 = &DAT_00b1f4d4;
    local_7c = 0x1f;
    local_68 = piVar18;
    do {
      if (*(char *)((int)&local_44 + local_70) != '\0') {
        if (0x50 < (uint)((int)&local_44 + (int)piVar18 + local_70)) {
          FUN_00a112c0(0x10,"RNG: Invalid ShiftIdx\n");
        }
        local_64 = (byte *)0x0;
        do {
          if (local_80 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            pcVar9 = (code *)swi(3);
            puVar12 = (uint *)(*pcVar9)();
            return puVar12;
          }
          local_80 = local_80 >> ((byte)*local_60 & 0x1f) ^ local_80;
          local_80 = local_80 << ((byte)((ulonglong)*local_60 >> 0x20) & 0x1f) ^ local_80;
          local_80 = local_80 >> ((byte)*(undefined4 *)(local_60 + 1) & 0x1f) ^ local_80;
          local_64 = local_64 + 1;
          piVar18 = local_68;
        } while (local_64 < (byte *)(uint)*(byte *)((int)&local_44 + local_70));
      }
      puVar19 = local_5c;
      local_60 = (undefined8 *)((int)local_60 + 0xc);
      local_70 = local_70 + 1;
      local_7c = local_7c + -1;
    } while (local_7c != 0);
    local_48 = 2.8026e-44;
    local_34 = 0x1500000001;
    local_68 = (int *)0x0;
    local_70 = 0;
    local_64 = (byte *)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2);
    iStack_90 = 0;
    local_84 = 0;
    if (local_64 != (byte *)0x0) {
      if (0x3fffffff < local_64) {
        FUN_00415bc0();
        pcVar9 = (code *)swi(3);
        puVar12 = (uint *)(*pcVar9)();
        return puVar12;
      }
      local_84 = (int)local_64 * 4;
      local_70 = FUN_0040cf00();
      local_84 = local_70 + local_84;
      iStack_90 = FUN_007de420(local_70,local_64,&local_68);
    }
    local_14 = CONCAT31(local_14._1_3_,1);
    local_6c = 0.0;
    puVar19 = (undefined4 *)((int)puVar19 - local_58 >> 3);
    local_64 = (byte *)0x0;
    iVar16 = local_58;
    local_5c = puVar19;
    if (puVar19 != (undefined4 *)0x0) {
      do {
        fVar20 = *(float *)(iVar16 + 4 + (int)local_64 * 8);
        if (0.0 < fVar20) {
          iVar16 = *(int *)(iVar16 + (int)local_64 * 8);
          if (((iVar16 == 4) || (iVar16 == 3)) || (iVar13 = iVar11, iVar16 == 5)) {
            iVar13 = iVar11 + -5;
          }
          local_74 = 0;
          local_78 = 1;
          if (iVar13 < 0x23) {
            if (iVar13 < 0x1f) {
              if (iVar13 < 0x1b) {
                if (iVar13 < 0x17) {
                  if (iVar13 < 0x13) {
                    if (iVar13 < 0xf) {
                      if (iVar13 < 9) goto LAB_007da41c;
                      local_74 = 0;
                    }
                    else {
                      local_74 = 1;
                    }
                    local_78 = 2;
                  }
                  else {
                    local_78 = 3;
                    local_74 = 2;
                  }
                }
                else {
                  local_78 = 4;
                  local_74 = 2;
                }
              }
              else {
                local_78 = 4;
                local_74 = 3;
              }
            }
            else {
              local_78 = 4;
              local_74 = 3;
            }
          }
          else {
            local_78 = 4;
            local_74 = 4;
          }
LAB_007da41c:
          local_7c = 0;
          local_68 = (int *)(DAT_00c71678 + 0x1a748 + iVar16 * 0x34);
          iVar13 = *local_68;
          iVar17 = local_68[1] - iVar13 >> 0x1f;
          iVar16 = local_58;
          if ((local_68[1] - iVar13) / 0x18 + iVar17 != iVar17) {
            local_60 = (undefined8 *)0x0;
            iVar17 = DAT_00c71678;
            do {
              uVar14 = *(uint *)(iVar13 + (int)local_60);
              if (iVar17 == 0) {
                if (-1 < (int)uVar14) goto LAB_007da49b;
              }
              else {
                if ((int)uVar14 < 0) {
                  if (((int)uVar14 < 0) &&
                     ((int)~uVar14 < *(int *)(iVar17 + 0x6775c) - *(int *)(iVar17 + 0x67758) >> 2))
                  {
                    iVar16 = **(int **)(*(int *)(iVar17 + 0x67758) + ~uVar14 * 4);
                  }
                  else {
                    iVar16 = 0;
                  }
                }
                else {
LAB_007da49b:
                  iVar17 = DAT_00c71678;
                  if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 <=
                      (int)uVar14) goto LAB_007da524;
                  iVar16 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + uVar14 * 4);
                }
                iVar17 = DAT_00c71678;
                if (((iVar16 != 0) &&
                    (cVar10 = FUN_007300d0(1), iVar17 = DAT_00c71678, cVar10 != '\0')) &&
                   ((local_74 <= *(int *)(iVar16 + 0xc4) && (*(int *)(iVar16 + 0xc4) <= local_78))))
                {
                  fVar21 = fVar20 * *(float *)((int)local_60 + *local_68 + 4);
                  local_6c = fVar21 + local_6c;
                  *(float *)(local_70 + *(int *)(iVar16 + 4) * 4) =
                       fVar21 + *(float *)(local_70 + *(int *)(iVar16 + 4) * 4);
                  iVar17 = DAT_00c71678;
                }
              }
LAB_007da524:
              local_60 = local_60 + 3;
              local_7c = local_7c + 1;
              iVar13 = *local_68;
              iVar16 = local_58;
              puVar19 = local_5c;
            } while (local_7c < (uint)((local_68[1] - iVar13) / 0x18));
          }
        }
        local_64 = (byte *)((int)local_64 + 1);
      } while (local_64 < puVar19);
    }
    local_5c = (undefined4 *)0x19;
    if (0.0 < local_6c) {
      local_68 = (int *)0x0;
      iVar11 = DAT_00c71678;
      do {
        local_5c = (undefined4 *)0x19;
        if (local_80 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar9 = (code *)swi(3);
          puVar12 = (uint *)(*pcVar9)();
          return puVar12;
        }
        local_80 = local_80 >> ((byte)local_34 & 0x1f) ^ local_80;
        local_80 = local_80 << ((byte)((ulonglong)local_34 >> 0x20) & 0x1f) ^ local_80;
        local_80 = local_80 >> (SUB41(local_48,0) & 0x1f) ^ local_80;
        uVar15 = iStack_90 - local_70 >> 2;
        uVar14 = 0;
        fVar20 = (float)((double)(int)local_80 + (double)(&DAT_00bacb00)[-((int)local_80 >> 0x1f)])
                 * 2.3283062e-10 * local_6c;
        puVar19 = local_5c;
        if (uVar15 != 0) {
          do {
            fVar21 = *(float *)(local_70 + uVar14 * 4);
            puVar19 = (undefined4 *)uVar14;
            if (fVar20 < fVar21) break;
            uVar14 = uVar14 + 1;
            fVar20 = fVar20 - fVar21;
            puVar19 = local_5c;
          } while (uVar14 < uVar15);
        }
        local_5c = puVar19;
        if (iVar11 == 0) {
          if (-1 < (int)local_5c) goto LAB_007da666;
        }
        else {
          if ((int)local_5c < 0) {
            iVar16 = -1 - (int)local_5c;
            if ((iVar16 < 0) ||
               (*(int *)(iVar11 + 0x6775c) - *(int *)(iVar11 + 0x67758) >> 2 <= iVar16)) {
              iVar16 = 0;
            }
            else {
              iVar16 = **(int **)(*(int *)(iVar11 + 0x67758) + iVar16 * 4);
            }
          }
          else {
LAB_007da666:
            if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 <=
                (int)local_5c) goto LAB_007da698;
            iVar16 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + (int)local_5c * 4);
          }
          if ((iVar16 != 0) && (cVar10 = FUN_007300d0(6), iVar11 = DAT_00c71678, cVar10 != '\0'))
          break;
        }
LAB_007da698:
        local_68 = (int *)((int)local_68 + 1);
        local_5c = (undefined4 *)0x19;
      } while ((int)local_68 < 0x14);
    }
    uVar14 = FUN_00732ef0(local_5c);
    *param_1 = (uint)local_5c;
    param_1[1] = uVar14;
    if (local_70 != 0) {
      uVar14 = local_84 - local_70 & 0xfffffffc;
      iVar11 = local_70;
      if (0xfff < uVar14) {
        iVar11 = *(int *)(local_70 + -4);
        uVar14 = uVar14 + 0x23;
        if (0x1f < (local_70 - iVar11) - 4U) goto LAB_007da72b;
      }
      FUN_00aef15c(iVar11,uVar14);
    }
    if (local_58 != 0) {
      uVar14 = (int)local_50 - local_58 & 0xfffffff8;
      iVar11 = local_58;
      if (0xfff < uVar14) {
        iVar11 = *(int *)(local_58 + -4);
        uVar14 = uVar14 + 0x23;
        if (0x1f < (local_58 - iVar11) - 4U) {
LAB_007da72b:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar11,uVar14);
    }
  }
  else {
    param_1[1] = (uint)local_48;
    *param_1 = local_4c;
  }
  ExceptionList = local_1c;
  return param_1;
}

