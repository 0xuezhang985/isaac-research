/* Static decompiler output; not original source. Address 0x008318a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008318a0(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  undefined4 ***pppuVar9;
  int *piVar10;
  bool bVar11;
  char cVar12;
  byte bVar13;
  int iVar14;
  float *pfVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 *puVar18;
  undefined4 ****ppppuVar19;
  void *pvVar20;
  int *piVar21;
  int *in_ECX;
  byte *extraout_ECX;
  char *pcVar22;
  uint uVar23;
  uint _Size;
  uint uVar24;
  byte bVar25;
  float fVar26;
  undefined8 uVar27;
  double dVar28;
  int *local_6c;
  int local_60;
  int *local_50;
  void *local_4c;
  undefined4 ***local_44 [4];
  uint local_34;
  uint local_30;
  void *local_2c [4];
  uint local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b02165;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  bVar6 = false;
  local_4c = (void *)0x0;
  iVar3 = *(int *)(DAT_00c71678 + 0x1bb74);
  iVar16 = in_ECX[0x8d];
  if (((iVar16 != 0) && (*(int *)(iVar16 + 0x28) == 0x3c5)) &&
     (local_4c = (void *)0, *(int *)(iVar16 + 0x2c) == 10)) {
    local_4c = (void *)iVar16;
  }
  switch(*in_ECX) {
  case 1:
    bVar6 = true;
    local_6c = (int *)0x0;
    local_50 = (int *)0x0;
    local_60 = 1000;
    FUN_004186c0();
    FUN_00800500();
    iVar16 = in_ECX[7];
    if (iVar16 == 0x13) {
      uVar23 = 0;
      uVar24 = 0x724;
      do {
        uVar23 = uVar23 + 1;
        if ((uVar23 < 9) &&
           (piVar21 = *(int **)(uVar24 + *(int *)(DAT_00c71678 + 0x18300)), piVar21 != (int *)0x0))
        {
          (**(code **)(*piVar21 + 8))();
        }
        uVar24 = uVar24 + 4;
      } while (uVar24 < 0x744);
      iVar16 = in_ECX[7];
    }
    piVar21 = *(int **)(DAT_00c71678 + 0x1baa8);
    if (piVar21 != *(int **)(DAT_00c71678 + 0x1baac)) {
      do {
        piVar4 = (int *)*piVar21;
        iVar16 = local_60;
        piVar10 = local_50;
        if (piVar4 != (int *)0x0) {
          if (*(char *)((int)piVar4 + 0x173) == '\0') {
            if ((((char)piVar4[0x4e6] == '\0') && (*(char *)((int)piVar4 + 0x139a) == '\0')) ||
               ((piVar4[0x1f] != 0 && (*(char *)(piVar4[0x1f] + 0x34) != '\0')))) {
              if ((local_6c == (int *)0x0) && (*(char *)((int)piVar4 + 0x171) != '\0')) {
                local_6c = piVar4;
              }
              if (in_ECX[7] == 0x13) {
                (**(code **)(*piVar4 + 0xc))();
              }
            }
            else {
              if (in_ECX[7] == 0) {
                *(undefined1 *)(piVar4 + 0x4e6) = 0;
                *(undefined1 *)((int)piVar4 + 0x139a) = 0;
              }
              (**(code **)(*piVar4 + 0xc))();
              if ((piVar4[0x580] != 0) && (piVar4[0x580] != 0x25c)) {
                FUN_007c36b0();
              }
              iVar14 = in_ECX[7];
              if (iVar14 == 0) {
                *(undefined1 *)(piVar4 + 0x4e6) = 0;
                *(undefined1 *)((int)piVar4 + 0x139a) = 0;
                iVar14 = in_ECX[7];
              }
              if ((((iVar14 == 0x13) && (local_4c != (void *)0x0)) && (piVar4[0x1f] != 0)) &&
                 (cVar12 = FUN_0040add0(), cVar12 != '\0')) {
                FUN_007d9180();
                *(undefined1 *)((int)piVar4 + 0x171) = 0;
              }
              if ((((char)piVar4[0x4e6] == '\0') && (*(char *)((int)piVar4 + 0x139a) == '\0')) ||
                 (piVar4[0xff] == 4)) {
                *(undefined1 *)((int)piVar4 + 0x171) = 0;
              }
              else {
                if (piVar4[0x1f] == 0) {
                  iVar16 = -1;
                }
                else {
                  dVar28 = floor((double)(float)piVar4[0x22]);
                  iVar16 = (int)dVar28;
                }
                bVar6 = false;
                piVar10 = piVar4;
                if (local_60 <= iVar16) {
                  iVar16 = local_60;
                  piVar10 = local_50;
                }
              }
            }
          }
          else {
            (**(code **)(*piVar4 + 0xc))();
          }
        }
        local_50 = piVar10;
        local_60 = iVar16;
        piVar21 = piVar21 + 1;
      } while (piVar21 != *(int **)(DAT_00c71678 + 0x1baac));
      iVar16 = in_ECX[7];
    }
    if ((((iVar16 == 0xb) || (iVar16 == 0x10)) || (iVar16 == 0x13)) &&
       (((local_50 != (int *)0x0 && (local_6c != (int *)0x0)) && (5 < local_60)))) {
      FUN_00452bf0();
      local_8 = 0;
      FUN_007abe20();
      local_8 = 0xffffffff;
      if (0xf < local_30) {
        uVar24 = local_30 + 1;
        ppppuVar19 = (undefined4 ****)local_44[0];
        if (0xfff < uVar24) {
          ppppuVar19 = (undefined4 ****)local_44[0][-1];
          uVar24 = local_30 + 0x24;
          if (0x1f < (uint)((int)local_44[0] + (-4 - (int)ppppuVar19))) {
LAB_00831b99:
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(ppppuVar19,uVar24);
      }
      iVar16 = local_50[0x6c8];
      local_6c[0x6c7] = local_50[0x6c7];
      local_6c[0x6c8] = iVar16;
      iVar16 = in_ECX[7];
      local_34 = 0;
      local_30 = 0xf;
      local_44[0] = (undefined4 ***)((uint)local_44[0] & 0xffffff00);
      if ((iVar16 == 0x13) && (local_4c != (void *)0x0)) {
        pfVar15 = (float *)FUN_0067f070();
        iVar16 = FUN_006eef60();
        fVar26 = (float)((double)iVar16 + (double)(&DAT_00bacb00)[-(iVar16 >> 0x1f)]) *
                 2.3283064e-10;
        fVar1 = *pfVar15;
        fVar2 = *(float *)((int)local_4c + 0x334);
        local_6c[0x6c8] = (int)(fVar26 * pfVar15[1] * 8.0 + *(float *)((int)local_4c + 0x338));
        local_6c[0x6c7] = (int)(fVar26 * fVar1 * 8.0 + fVar2);
        iVar16 = in_ECX[7];
      }
LAB_00831c6a:
      if (iVar16 != 0x15) break;
    }
    else if (!bVar6) goto LAB_00831c6a;
    iVar14 = DAT_00c71678;
    if (iVar16 == 0x13) {
      iVar14 = in_ECX[0x8d];
      if (((iVar14 == 0) || (*(int *)(iVar14 + 0x28) != 0x3c5)) || (*(int *)(iVar14 + 0x2c) != 10))
      {
LAB_00831dc6:
        in_ECX[1] = 0;
        iVar14 = DAT_00c71678;
        if ((((in_ECX[4] != -1) || (iVar16 == 3)) ||
            (((iVar16 == 0xc || ((iVar16 == 0xd || (iVar16 == 0xb)))) || (iVar16 == 0x10)))) &&
           (piVar21 = *(int **)(DAT_00c71678 + 0x1baa8),
           piVar21 != *(int **)(DAT_00c71678 + 0x1baac))) {
          do {
            iVar16 = *piVar21;
            if ((iVar16 != 0) &&
               ((((in_ECX[7] != 0 && (in_ECX[7] != 2)) || (in_ECX[4] == -1)) || (iVar16 == iVar3))))
            {
              *(undefined1 *)(iVar16 + 0x171) = 0;
            }
            piVar21 = piVar21 + 1;
          } while (piVar21 != *(int **)(iVar14 + 0x1baac));
        }
        FUN_0080ea80();
        FUN_006856c0();
        puVar18 = (undefined4 *)FUN_00684f30();
        if ((byte *)(puVar18 + 1) != (byte *)0x0) {
          *(byte *)(puVar18 + 1) = (byte)(DAT_00c798e4 >> 5) & 1;
        }
        *puVar18 = DAT_00c79948;
        FUN_00a18300(in_ECX[10],1);
        FUN_00a18230();
        DAT_00c79904 = 1;
        DAT_00c79900 = 0;
        if ((DAT_00c798e4 & 4) == 0) {
          DAT_00c79904 = 6;
        }
        DAT_00c79908 = 7;
        DAT_00c7990c = 1;
        DAT_00c79910 = 7;
        FUN_0080f200();
        FUN_00a19180();
        if (DAT_00c79790 == 0) {
          FUN_00a112c0(0x10,"PopRenderTarget: stack is empty!\n");
        }
        puVar18 = (undefined4 *)FUN_00684f30();
        FUN_00a18300(*puVar18,*(undefined1 *)(puVar18 + 1));
        DAT_00c79790 = DAT_00c79790 + -1;
        if (DAT_00c79790 == 0) {
          DAT_00c7978c = 0;
        }
        iVar3 = in_ECX[7];
        if ((((iVar3 == 1) || (iVar3 == 2)) ||
            ((in_ECX[4] == -1 || ((iVar3 == 0xb || (iVar3 == 0xf)))))) ||
           ((iVar3 == 0x10 ||
            ((((iVar3 == 0x11 || (iVar3 == 0x14)) || (iVar3 == 0x12)) ||
             ((iVar3 == 0x13 || (iVar3 == 0x15)))))))) {
          *in_ECX = 2;
          if ((iVar3 == 0xf) || (iVar3 == 0x15)) {
            FUN_00830950();
          }
        }
        else {
          *in_ECX = 3;
          FUN_00830950();
        }
      }
      else if (*(int *)((int)local_4c + 0xb64) != 4) {
        *(uint *)((int)local_4c + 0x16c) = *(uint *)((int)local_4c + 0x16c) | 0x1000;
        *(undefined4 *)((int)local_4c + 0x168) = *(undefined4 *)((int)local_4c + 0x168);
        FUN_00812c90();
        uVar17 = FUN_004ce0f0();
        switch(uVar17) {
        case 7:
          break;
        case 8:
          break;
        case 9:
        }
        pfVar15 = (float *)FUN_0067f1d0();
        fVar1 = pfVar15[1];
        fVar2 = *pfVar15;
        *(undefined4 *)((int)local_4c + 0xb64) = 4;
        *(float *)((int)local_4c + 0x364) = fVar1 * 0.1;
        *(float *)((int)local_4c + 0x360) = fVar2 * 0.1;
        uVar17 = DAT_00c7b644;
        *(undefined4 *)((int)local_4c + 0x334) = DAT_00c7b640;
        *(undefined4 *)((int)local_4c + 0x338) = uVar17;
      }
    }
    else {
      if (((iVar16 != 0xb) && (iVar16 != 0x10)) || (in_ECX[5] != *(int *)(DAT_00c71678 + 0x18304)))
      goto LAB_00831dc6;
      piVar21 = *(int **)(DAT_00c71678 + 0x1baa8);
      if (piVar21 != *(int **)(DAT_00c71678 + 0x1baac)) {
        do {
          iVar3 = *piVar21;
          if (iVar3 != 0) {
            *(undefined1 *)(iVar3 + 0x171) = 0;
            *(undefined1 *)(iVar3 + 0x410) = 1;
          }
          piVar21 = piVar21 + 1;
        } while (piVar21 != *(int **)(iVar14 + 0x1baac));
      }
LAB_00831db4:
      in_ECX[1] = 0;
      *in_ECX = 0;
    }
    break;
  case 2:
    if (in_ECX[0x8e] == 0) {
      iVar16 = in_ECX[1];
      if (iVar16 < in_ECX[2]) goto LAB_008320bd;
      in_ECX[1] = 0;
      *in_ECX = 3;
      FUN_00830950();
    }
    else {
      FUN_00409100();
      piVar21 = *(int **)in_ECX[0x89];
      if (piVar21 != (int *)in_ECX[0x89]) {
        do {
          if (*(char *)((int)piVar21 + 0x11d) != '\0') {
            FUN_00409030();
            FUN_00409030();
          }
          piVar4 = (int *)piVar21[2];
          if (*(char *)((int)piVar4 + 0xd) == '\0') {
            cVar12 = *(char *)(*piVar4 + 0xd);
            piVar21 = piVar4;
            piVar4 = (int *)*piVar4;
            while (cVar12 == '\0') {
              cVar12 = *(char *)(*piVar4 + 0xd);
              piVar21 = piVar4;
              piVar4 = (int *)*piVar4;
            }
          }
          else {
            cVar12 = *(char *)(piVar21[1] + 0xd);
            piVar10 = (int *)piVar21[1];
            piVar4 = piVar21;
            while ((piVar21 = piVar10, cVar12 == '\0' && (piVar4 == (int *)piVar21[2]))) {
              cVar12 = *(char *)(piVar21[1] + 0xd);
              piVar10 = (int *)piVar21[1];
              piVar4 = piVar21;
            }
          }
        } while (piVar21 != (int *)in_ECX[0x89]);
      }
      if ((in_ECX[0x1b] == 0) || ((char)in_ECX[0x1f] == '\0')) {
        FUN_007eb1b0();
        iVar3 = DAT_00c71678;
        *(undefined1 *)(DAT_00c71678 + 0x22ed0) = 1;
        in_ECX[1] = in_ECX[2];
        *in_ECX = 3;
        piVar21 = *(int **)(iVar3 + 0x1baa8);
        if (piVar21 != *(int **)(iVar3 + 0x1baac)) {
          do {
            iVar16 = *piVar21;
            if (iVar16 != 0) {
              iVar14 = 10;
              if (10 < *(int *)(iVar16 + 0x418)) {
                iVar14 = *(int *)(iVar16 + 0x418);
              }
              *(int *)(iVar16 + 0x418) = iVar14;
            }
            piVar21 = piVar21 + 1;
          } while (piVar21 != *(int **)(iVar3 + 0x1baac));
        }
      }
    }
    break;
  case 3:
    iVar16 = in_ECX[1];
    if (iVar16 < in_ECX[2]) {
LAB_008320bd:
      in_ECX[1] = iVar16 + 1;
    }
    else {
      FUN_00421260();
      in_ECX[1] = 0;
      cVar12 = FUN_0082eb90();
      if (cVar12 == '\0') {
        iVar16 = in_ECX[7];
        if (iVar16 == 5) {
          if (iVar3 != 0) {
            FUN_007ab380(0xa1,"Pickup","PlayerPickupSparkle");
          }
LAB_008321d0:
          *in_ECX = 4;
          break;
        }
        if (iVar16 == 6) {
          if (iVar3 != 0) {
            FUN_007ab380(0x51,"Pickup","PlayerPickupSparkle");
            *in_ECX = 4;
            break;
          }
          goto LAB_008321d0;
        }
        if (iVar16 == 7) {
          FUN_00956780();
          FUN_0092dc30(1,0x3f800000,2,0,0x3f800000,0);
          if (iVar3 != 0) {
            FUN_007ab380(0xb,"Pickup","PlayerPickupSparkle");
            *in_ECX = 4;
            break;
          }
          goto LAB_008321d0;
        }
        if (iVar16 == 8) {
          if (iVar3 != 0) {
            FUN_007ab380(0xd4,"Pickup","PlayerPickupSparkle");
            *in_ECX = 4;
            break;
          }
          goto LAB_008321d0;
        }
        if (iVar16 == 9) {
          if (iVar3 != 0) {
            FUN_007ab380(0x137,"Pickup","PlayerPickupSparkle");
            *in_ECX = 4;
            break;
          }
          goto LAB_008321d0;
        }
        if (iVar16 == 10) {
          if (iVar3 != 0) {
            FUN_007ab380(0x14c,"Pickup","PlayerPickupSparkle");
            *in_ECX = 4;
            break;
          }
          goto LAB_008321d0;
        }
        if (iVar16 == 0xe) {
          if (iVar3 != 0) {
            FUN_007ab550(0x17,"Pickup","PlayerPickupSparkle");
            *in_ECX = 4;
            break;
          }
          goto LAB_008321d0;
        }
        if (((iVar16 == 1) || (iVar16 == 2)) || (iVar16 == 0x12)) goto LAB_008321d0;
        if (((iVar16 != 0xb) && (iVar16 != 0x10)) && ((iVar16 != 0x11 && (iVar16 != 0x13)))) {
          if (iVar16 == 0x14) goto LAB_008321d0;
          FUN_004186c0();
          piVar21 = *(int **)(DAT_00c71678 + 0x1baa8);
          if (piVar21 == *(int **)(DAT_00c71678 + 0x1baac)) goto LAB_00831db4;
          do {
            piVar4 = (int *)*piVar21;
            if (piVar4 != (int *)0x0) {
              if (*(int *)(DAT_00c71678 + 0x26614) < 2) {
                *(undefined1 *)(piVar4 + 0x104) = 1;
              }
              (**(code **)(*piVar4 + 0xc))();
            }
            piVar21 = piVar21 + 1;
          } while (piVar21 != *(int **)(DAT_00c71678 + 0x1baac));
          in_ECX[1] = 0;
          *in_ECX = 0;
          break;
        }
        FUN_004186c0();
        piVar21 = *(int **)(DAT_00c71678 + 0x1baa8);
        if (piVar21 != *(int **)(DAT_00c71678 + 0x1baac)) {
          do {
            piVar4 = (int *)*piVar21;
            if (piVar4 != (int *)0x0) {
              (**(code **)(*piVar4 + 0xc))();
              *(undefined1 *)(piVar4 + 0x104) = 1;
            }
            piVar21 = piVar21 + 1;
          } while (piVar21 != *(int **)(DAT_00c71678 + 0x1baac));
          in_ECX[1] = 0;
          *in_ECX = 0;
          break;
        }
        goto LAB_00831db4;
      }
      piVar21 = *(int **)(DAT_00c71678 + 0x1baa8);
      if (piVar21 != *(int **)(DAT_00c71678 + 0x1baac)) {
        do {
          iVar16 = *piVar21;
          if (iVar16 != 0) {
            if (in_ECX[7] == 3) {
              FUN_007abe20();
            }
            if ((*(uint *)(iVar16 + 0x16c) & 0x2000000) == 0) {
              *(undefined1 *)(iVar16 + 0x171) = 1;
            }
          }
          piVar21 = piVar21 + 1;
        } while (piVar21 != *(int **)(DAT_00c71678 + 0x1baac));
      }
      if (in_ECX[7] == 0xc) {
        if (iVar3 == 0) goto LAB_008321d0;
        FUN_007ab380(0x1a6,"Pickup","PlayerPickupSparkle");
        *in_ECX = 4;
      }
      else {
        if ((in_ECX[7] != 0xd) || (iVar3 == 0)) goto LAB_008321d0;
        FUN_007ab380(0x1b5,"Pickup","PlayerPickupSparkle");
        *in_ECX = 4;
      }
    }
    break;
  case 4:
    if ((in_ECX[7] == 3) && (in_ECX[1] == 8)) {
      FUN_00956780(local_14);
      FUN_0092dc30(0xd6,0x3f800000,2,0,0x3f800000,0);
    }
    in_ECX[1] = in_ECX[1] + 1;
    bVar8 = true;
    FUN_004186c0();
    piVar21 = *(int **)(DAT_00c71678 + 0x1baa8);
    if (piVar21 != *(int **)(DAT_00c71678 + 0x1baac)) {
      do {
        piVar4 = (int *)*piVar21;
        if ((piVar4 != (int *)0x0) &&
           (((char)piVar4[0x4e6] != '\0' || (*(char *)((int)piVar4 + 0x139a) != '\0')))) {
          if (piVar4[0x1f] == 0) {
            cVar12 = '\0';
          }
          else {
            cVar12 = *(char *)(piVar4[0x1f] + 0x34);
          }
          if (cVar12 == '\0') {
            (**(code **)(*piVar4 + 0xc))();
            if (piVar4[0x1f] == 0) {
              local_30 = 0xf;
              local_34 = 0;
              local_44[0] = (undefined4 ****)0x0;
            }
            else {
              FUN_0040cf50();
            }
            pppuVar9 = local_44[0];
            local_8 = 1;
            if ((((char)piVar4[0x4e6] == '\0') && (*(char *)((int)piVar4 + 0x139a) == '\0')) ||
               (local_34 < 5)) {
              local_4c = local_2c[0];
              uVar24 = local_18;
LAB_00832568:
              bVar7 = false;
            }
            else {
              uVar23 = local_34 - 5;
              local_2c[0] = (void *)0x0;
              local_18 = 0xf;
              bVar25 = local_34 < uVar23;
              if ((bool)bVar25) {
                FUN_00499950();
LAB_008327b6:
                uVar27 = FUN_0040ccc0();
                pcVar22 = (char *)((ulonglong)uVar27 >> 0x20);
                piVar21 = (int *)((int)uVar27 + -0x5eff7ce7 + (uint)bVar25);
                *piVar21 = *piVar21 + -0x3a;
                bVar13 = (byte)piVar21;
                *(byte *)(in_ECX + -0x1f36f140) = *(byte *)(in_ECX + -0x1f36f140) & bVar13;
                bVar25 = *extraout_ECX;
                *extraout_ECX = *extraout_ECX + bVar13;
                piVar21 = (int *)((int)piVar21 + (-0x1d080083 - (uint)CARRY1(bVar25,bVar13)));
                *piVar21 = *piVar21 + -6;
                *pcVar22 = *pcVar22 + (char)extraout_ECX;
                pcVar5 = (code *)swi(3);
                (*pcVar5)();
                return;
              }
              _Size = 0xffffffff;
              if (local_34 - uVar23 != 0xffffffff) {
                _Size = local_34 - uVar23;
              }
              ppppuVar19 = local_44;
              if (0xf < local_30) {
                ppppuVar19 = (undefined4 ****)local_44[0];
              }
              if (_Size < 0x10) {
                local_1c = _Size;
                memmove(local_2c,(void *)((int)ppppuVar19 + uVar23),_Size);
                *(undefined1 *)((int)local_2c + _Size) = 0;
                uVar24 = local_18;
              }
              else {
                bVar25 = _Size < 0x7fffffff;
                if (0x7fffffff < _Size) goto LAB_008327b6;
                uVar24 = _Size | 0xf;
                if (uVar24 < 0x80000000) {
                  if (uVar24 < 0x16) {
                    uVar24 = 0x16;
                  }
                }
                else {
                  uVar24 = 0x7fffffff;
                }
                pvVar20 = (void *)FUN_0040cf00();
                local_1c = _Size;
                local_18 = uVar24;
                memcpy(pvVar20,(void *)((int)ppppuVar19 + uVar23),_Size);
                *(undefined1 *)((int)pvVar20 + _Size) = 0;
                local_2c[0] = pvVar20;
              }
              local_4c = local_2c[0];
              bVar6 = true;
              cVar12 = FUN_0040cae0("Death");
              if (cVar12 != '\0') goto LAB_00832568;
              bVar7 = true;
            }
            if ((bVar6) && (bVar6 = false, 0xf < uVar24)) {
              pvVar20 = local_4c;
              if ((0xfff < uVar24 + 1) &&
                 (pvVar20 = *(void **)((int)local_4c + -4),
                 0x1f < (uint)((int)local_4c + (-4 - (int)pvVar20)))) goto LAB_00831b99;
              FUN_00aef15c(pvVar20);
            }
            local_8 = 0xffffffff;
            bVar11 = false;
            if (!bVar7) {
              bVar11 = bVar8;
            }
            bVar8 = bVar11;
            if (0xf < local_30) {
              ppppuVar19 = (undefined4 ****)pppuVar9;
              if ((0xfff < local_30 + 1) &&
                 (ppppuVar19 = (undefined4 ****)pppuVar9[-1],
                 0x1f < (uint)((int)pppuVar9 + (-4 - (int)ppppuVar19)))) goto LAB_00831b99;
              FUN_00aef15c(ppppuVar19);
            }
          }
        }
        piVar21 = piVar21 + 1;
      } while (piVar21 != *(int **)(DAT_00c71678 + 0x1baac));
      if (!bVar8) break;
    }
    iVar3 = DAT_00c71678;
    *in_ECX = 0;
    in_ECX[1] = 0;
    piVar21 = *(int **)(iVar3 + 0x1baa8);
    if (piVar21 != *(int **)(iVar3 + 0x1baac)) {
      do {
        iVar16 = *piVar21;
        if ((iVar16 != 0) &&
           (*(undefined1 *)(iVar16 + 0x410) = 1, (*(uint *)(iVar16 + 0x16c) & 0x2000000) == 0)) {
          *(undefined1 *)(iVar16 + 0x171) = 1;
        }
        piVar21 = piVar21 + 1;
      } while (piVar21 != *(int **)(iVar3 + 0x1baac));
    }
    break;
  default:
    goto switchD_0083190e_default;
  }
  in_ECX[3] = (int)((float)in_ECX[1] / (float)in_ECX[2]);
  iVar3 = DAT_00c71678;
  if ((*in_ECX == 2) || (*in_ECX == 3)) {
    *(undefined4 *)(DAT_00c71678 + 0x22ed4) = 2;
    *(undefined4 *)(iVar3 + 0x22edc) = 2;
  }
switchD_0083190e_default:
  ExceptionList = local_10;
  return;
}

