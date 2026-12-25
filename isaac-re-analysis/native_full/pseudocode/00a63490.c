/* Static decompiler output; not original source. Address 0x00a63490 */

void FUN_00a63490(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  code *pcVar6;
  byte bVar7;
  undefined4 uVar8;
  int in_ECX;
  uint uVar9;
  int in_EDX;
  byte *pbVar10;
  int iVar11;
  undefined4 local_10;
  byte local_c [6];
  byte local_6;
  byte local_5;
  
  if (*(code **)(in_ECX + 0x4c) != (code *)0x0) {
    (**(code **)(in_ECX + 0x4c))();
    FUN_00a911e0(*(undefined4 *)(in_EDX + 4),*(undefined1 *)(in_EDX + 0x18),
                 *(undefined1 *)(in_EDX + 0x19),*(undefined1 *)(in_EDX + 0x1a),
                 *(undefined1 *)(in_EDX + 0x1b),*(undefined1 *)(in_EDX + 0x1c));
    uVar9 = *(uint *)(in_EDX + 8);
    if ((uVar9 & 1) == 0) {
LAB_00a635e5:
      if ((uVar9 & 0x800) == 0) {
LAB_00a636d6:
        if ((uVar9 & 2) != 0) {
          bVar1 = *(byte *)(in_EDX + 0x19);
          if ((bVar1 & 2) == 0) {
            bVar7 = *(byte *)(in_EDX + 0x47);
            if ((bVar7 == 0) || (*(byte *)(in_ECX + 0x120) < bVar7)) goto LAB_00a63784;
            local_10 = CONCAT31(local_10._1_3_,bVar7);
            iVar11 = 1;
          }
          else {
            bVar7 = 8;
            if (bVar1 != 3) {
              bVar7 = *(byte *)(in_ECX + 0x120);
            }
            bVar2 = *(byte *)(in_EDX + 0x44);
            if ((((bVar2 == 0) || (bVar7 < bVar2)) || (bVar3 = *(byte *)(in_EDX + 0x45), bVar3 == 0)
                ) || (((bVar7 < bVar3 || (bVar4 = *(byte *)(in_EDX + 0x46), bVar4 == 0)) ||
                      (bVar7 < bVar4)))) {
LAB_00a63784:
              if (*(code **)(in_ECX + 0x44) == (code *)0x0) {
                __acrt_iob_func();
                FUN_008c5d50();
              }
              else {
                (**(code **)(in_ECX + 0x44))();
              }
              goto LAB_00a637ad;
            }
            iVar11 = 3;
            local_10._0_2_ = CONCAT11(bVar3,bVar2);
            local_10 = CONCAT22(CONCAT11(local_10._3_1_,bVar4),(undefined2)local_10);
          }
          if ((bVar1 & 4) != 0) {
            bVar1 = *(byte *)(in_EDX + 0x48);
            if ((bVar1 == 0) || (*(byte *)(in_ECX + 0x120) < bVar1)) {
              FUN_00a64630();
              goto LAB_00a637ad;
            }
            local_c[iVar11 + -4] = bVar1;
            iVar11 = iVar11 + 1;
          }
          FUN_00a91030(&local_10,iVar11);
        }
LAB_00a637ad:
        uVar9 = *(uint *)(in_EDX + 8);
        if ((uVar9 & 4) != 0) {
          FUN_00a91790((double)*(float *)(in_EDX + 0x8c),(double)*(float *)(in_EDX + 0x90),
                       (double)*(float *)(in_EDX + 0x94),(double)*(float *)(in_EDX + 0x98),
                       (double)*(float *)(in_EDX + 0x9c));
          uVar9 = *(uint *)(in_EDX + 8);
        }
        if ((uVar9 & 8) != 0) {
          FUN_00a91610();
          uVar9 = *(uint *)(in_EDX + 8);
LAB_00a6385a:
          if ((uVar9 & 0x10) != 0) {
            if ((((*(uint *)(in_ECX + 0x68) & 0x80000) != 0) && (*(char *)(in_EDX + 0x19) == '\x03')
                ) && (iVar11 = 0, *(short *)(in_EDX + 0x16) != 0)) {
              do {
                pbVar10 = (byte *)(iVar11 + *(int *)(in_EDX + 0x4c));
                *pbVar10 = ~*pbVar10;
                iVar11 = iVar11 + 1;
              } while (iVar11 < (int)(uint)*(ushort *)(in_EDX + 0x16));
            }
            FUN_00a91b50();
          }
          uVar9 = *(uint *)(in_EDX + 8);
          if ((uVar9 & 0x20) != 0) {
            FUN_00a91dd0();
            uVar9 = *(uint *)(in_EDX + 8);
          }
          if ((uVar9 & 0x40) != 0) {
            FUN_00a92070();
            uVar9 = *(uint *)(in_EDX + 8);
          }
          if ((uVar9 & 0x100) != 0) {
            FUN_00a92b70(*(undefined4 *)(in_EDX + 0x68),*(undefined1 *)(in_EDX + 0x6c));
            uVar9 = *(uint *)(in_EDX + 8);
          }
          if ((uVar9 & 0x400) != 0) {
            FUN_00a92cb0(*(undefined4 *)(in_EDX + 0xa4),*(undefined4 *)(in_EDX + 0xa8),
                         *(undefined1 *)(in_EDX + 0xb4),*(undefined1 *)(in_EDX + 0xb5),
                         *(undefined4 *)(in_EDX + 0xac),*(undefined4 *)(in_EDX + 0xb0));
            uVar9 = *(uint *)(in_EDX + 8);
          }
          if ((char)uVar9 < '\0') {
            FUN_00a930b0(*(undefined4 *)(in_EDX + 0x74),*(undefined1 *)(in_EDX + 0x78));
            uVar9 = *(uint *)(in_EDX + 8);
          }
          if ((uVar9 & 0x200) != 0) {
            FUN_00a931f0();
            *(uint *)(in_ECX + 100) = *(uint *)(in_ECX + 100) | 0x10000;
          }
          local_10 = 0;
          if (0 < *(int *)(in_EDX + 0x30)) {
            iVar11 = 0;
            do {
              iVar5 = *(int *)(in_EDX + 0x38);
              if (*(int *)(iVar11 + iVar5) < 0) {
                if (*(int *)(iVar11 + iVar5) == -1) {
                  FUN_00a92520(*(undefined4 *)(iVar11 + 8 + iVar5),
                               *(undefined4 *)(iVar11 + 0xc + iVar5));
                  *(undefined4 *)(iVar11 + *(int *)(in_EDX + 0x38)) = 0xfffffffd;
                }
              }
              else {
                FUN_00a92640();
                *(undefined4 *)(iVar11 + *(int *)(in_EDX + 0x38)) = 0xfffffffe;
              }
              iVar11 = iVar11 + 0x10;
              local_10 = local_10 + 1;
            } while (local_10 < *(int *)(in_EDX + 0x30));
          }
          return;
        }
        if (*(char *)(in_EDX + 0x19) != '\x03') goto LAB_00a6385a;
        goto LAB_00a639ff;
      }
      local_5 = *(byte *)(in_EDX + 0x2c);
      if (3 < local_5) {
        if (*(code **)(in_ECX + 0x44) == (code *)0x0) {
          __acrt_iob_func();
          FUN_008c5d50();
        }
        else {
          (**(code **)(in_ECX + 0x44))();
        }
      }
      local_6 = local_5;
      FUN_00a910c0();
      if ((*(byte *)(in_ECX + 0x114) & 0x20) == 0) {
        if ((*(uint *)(in_ECX + 100) & 0x800) == 0) goto LAB_00a63661;
      }
      else if ((*(uint *)(in_ECX + 100) & 0x300) != 0x300) {
LAB_00a63661:
        *(uint *)(in_ECX + 0x108) =
             ~(~*(uint *)(in_ECX + 0x108) >> 8 ^
              *(uint *)(&DAT_00b4e460 + (((uint)local_6 ^ ~*(uint *)(in_ECX + 0x108)) & 0xff) * 4));
      }
      if (*(code **)(in_ECX + 0x4c) != (code *)0x0) {
        (**(code **)(in_ECX + 0x4c))();
        uVar8 = *(undefined4 *)(in_ECX + 0x108);
        local_10._0_2_ = CONCAT11((char)((uint)uVar8 >> 0x10),(char)((uint)uVar8 >> 0x18));
        local_10._3_1_ = (undefined1)uVar8;
        local_10._0_3_ = CONCAT12((char)((uint)uVar8 >> 8),(undefined2)local_10);
        if (*(code **)(in_ECX + 0x4c) != (code *)0x0) {
          (**(code **)(in_ECX + 0x4c))();
          uVar9 = *(uint *)(in_EDX + 8);
          goto LAB_00a636d6;
        }
      }
    }
    else {
      uVar8 = FUN_00aefcf0();
      local_c[3] = (byte)uVar8;
      local_c[0] = (byte)((uint)uVar8 >> 0x18);
      local_c[1] = (byte)((uint)uVar8 >> 0x10);
      local_c[2] = (byte)((uint)uVar8 >> 8);
      FUN_00a910c0();
      if ((*(byte *)(in_ECX + 0x114) & 0x20) == 0) {
        if ((*(uint *)(in_ECX + 100) & 0x800) == 0) goto LAB_00a63561;
      }
      else if ((*(uint *)(in_ECX + 100) & 0x300) != 0x300) {
LAB_00a63561:
        pbVar10 = local_c;
        iVar11 = 4;
        uVar9 = ~*(uint *)(in_ECX + 0x108);
        do {
          bVar1 = *pbVar10;
          pbVar10 = pbVar10 + 1;
          uVar9 = uVar9 >> 8 ^ *(uint *)(&DAT_00b4e460 + ((bVar1 ^ uVar9) & 0xff) * 4);
          iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
        *(uint *)(in_ECX + 0x108) = ~uVar9;
      }
      if (*(code **)(in_ECX + 0x4c) != (code *)0x0) {
        (**(code **)(in_ECX + 0x4c))();
        uVar8 = *(undefined4 *)(in_ECX + 0x108);
        local_10._0_2_ = CONCAT11((char)((uint)uVar8 >> 0x10),(char)((uint)uVar8 >> 0x18));
        local_10._3_1_ = (undefined1)uVar8;
        local_10._0_3_ = CONCAT12((char)((uint)uVar8 >> 8),(undefined2)local_10);
        if (*(code **)(in_ECX + 0x4c) != (code *)0x0) {
          (**(code **)(in_ECX + 0x4c))();
          uVar9 = *(uint *)(in_EDX + 8);
          goto LAB_00a635e5;
        }
      }
    }
  }
  FUN_00a64610();
LAB_00a639ff:
  FUN_00a64610();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

