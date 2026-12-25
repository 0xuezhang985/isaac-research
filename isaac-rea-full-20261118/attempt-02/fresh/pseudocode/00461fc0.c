/* Static decompiler output; not original source. Address 0x00461fc0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void FUN_00461fc0(void)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *******pppppppuVar6;
  float *pfVar7;
  int *in_ECX;
  undefined **ppuVar8;
  char *pcVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  int *piVar14;
  int iVar15;
  undefined1 *puVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  undefined4 uVar21;
  TypeDescriptor *pTVar22;
  TypeDescriptor *pTVar23;
  undefined4 uVar24;
  undefined1 local_a8 [4];
  int local_a4;
  char local_a0 [4];
  int local_9c;
  float local_98;
  float local_94;
  float local_90;
  undefined1 local_8c [4];
  int *local_88;
  float local_84;
  int *local_80;
  float local_7c;
  float local_78;
  char local_71;
  float local_70;
  int *local_6c;
  int *local_68;
  undefined4 *******local_64 [4];
  undefined4 local_54;
  uint local_50;
  float local_44 [8];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af26f8;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  piVar14 = (int *)0x0;
  if (in_ECX[0x3c7] != -1) {
    piVar14 = in_ECX;
  }
  local_68 = piVar14;
  if ((piVar14 == (int *)0x0) &&
     ((((local_68 = (int *)in_ECX[0xef], local_68 == (int *)0x0 ||
        (((*(int *)(DAT_00c71678 + 0x26614) < 2 || (local_68[10] != 1)) &&
         (0x3dd < local_68[10] - 10U)))) || (local_68[0x3c7] == -1)) &&
      ((piVar10 = (int *)in_ECX[0x2fb], local_68 = piVar14, piVar10 != (int *)0x0 &&
       ((((1 < *(int *)(DAT_00c71678 + 0x26614) && (piVar10[10] == 1)) ||
         (piVar10[10] - 10U < 0x3de)) && (piVar10[0x3c7] != -1)))))))) {
    local_68 = piVar10;
  }
  local_88 = in_ECX;
  local_24 = uVar3;
  if (in_ECX[0x2d9] == 0) {
    puStack_20 = &stack0xfffffffc;
    if ((in_ECX[0x5b] & 0x10000000U) == 0) {
      puStack_20 = &stack0xfffffffc;
      FUN_0041af60(local_a0,0x62,0xffffffff,0xffffffff,0,0);
      fVar13 = 0.0;
      local_14 = 0;
      if (local_94 != 0.0) {
        do {
          local_6c = (int *)__RTDynamicCast(*(undefined4 *)(local_9c + (int)fVar13 * 4),0,
                                            &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                            &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0
                                           );
          if ((local_6c != (int *)0x0) && (local_6c[0xf0] == 0)) {
            local_6c[0xf0] = (int)in_ECX;
            FUN_004cdcf0(local_6c + 0xf0);
            if (in_ECX[0xef] != 0) {
              local_88 = in_ECX + 0xef;
              FUN_004cf210(&local_88);
            }
            piVar14 = local_6c;
            in_ECX[0xef] = (int)local_6c;
            FUN_004cdcf0(in_ECX + 0xef);
            goto LAB_0046211e;
          }
          fVar13 = (float)((int)fVar13 + 1);
        } while ((uint)fVar13 < (uint)local_94);
      }
      piVar14 = (int *)0x0;
LAB_0046211e:
      if (local_a0[0] == '\0') {
        local_14 = 1;
        FUN_00a648b0(0,0);
      }
      if (piVar14 != (int *)0x0) goto LAB_004622d3;
    }
    local_14 = 0xffffffff;
    FUN_00813520(&local_98,in_ECX + 0xcf,0x42200000,0,0,0);
    iVar5 = *(int *)(DAT_00c71678 + 0x18300);
    iVar15 = (int)((local_98 - 40.0) / 40.0 + 0.5);
    iVar11 = (int)((local_94 - 120.0) / 40.0 + 0.5);
    if (((((-1 < iVar15) && (iVar15 < *(int *)(iVar5 + 0xc))) && (-1 < iVar11)) &&
        ((iVar11 < *(int *)(iVar5 + 0x10) &&
         (uVar3 = *(int *)(iVar5 + 0xc) * iVar11 + iVar15, uVar3 < 0x1c0)))) &&
       (*(int *)(iVar5 + 0x76c + uVar3 * 4) < 0x3b7)) {
      *(undefined4 *)(iVar5 + 0x76c + uVar3 * 4) = 900;
    }
    uVar4 = FUN_006eef60();
    uVar24 = 0;
    pTVar23 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
    pTVar22 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar21 = 0;
    uVar4 = FUN_00428b20(0x62,0,&local_98,&DAT_00c7b640,in_ECX,0,uVar4);
    piVar14 = (int *)__RTDynamicCast(uVar4,uVar21,pTVar22,pTVar23,uVar24);
    if (piVar14[0xf0] != 0) {
      local_88 = piVar14 + 0xf0;
      FUN_004cf210(&local_88);
    }
    piVar14[0xf0] = (int)in_ECX;
    FUN_004cdcf0(piVar14 + 0xf0);
    if (in_ECX[0xef] != 0) {
      local_88 = in_ECX + 0xef;
      FUN_004cf210(&local_88);
    }
    in_ECX[0xef] = (int)piVar14;
    FUN_004cdcf0(in_ECX + 0xef);
    if ((in_ECX[0x5b] & 0x10000000U) != 0) {
      piVar14[0xe0] = 0x42480000;
      piVar14[0xe1] = 0x42480000;
    }
LAB_004622d3:
    in_ECX[0x2ee] = piVar14[0xe0];
    in_ECX[0x2f0] = 0;
    in_ECX[0x106] = (int)DAT_00c7b640;
    in_ECX[0x107] = (int)DAT_00c7b644;
    in_ECX[0x108] = (int)DAT_00c7b640;
    in_ECX[0x109] = (int)DAT_00c7b644;
    in_ECX[0x5a] = in_ECX[0x5a] | 1;
    in_ECX[0x2d9] = 4;
    *(undefined1 *)(in_ECX + 0xec) = 1;
    in_ECX[0x5b] = in_ECX[0x5b];
    in_ECX[0x2ec] = in_ECX[0xd8];
    in_ECX[0x2ed] = in_ECX[0xd9];
    ExceptionList = local_1c;
    return;
  }
  puVar16 = &stack0xfffffffc;
  if (in_ECX[0xb] == 1) {
    piVar14 = in_ECX + 0x2fb;
    puVar16 = &stack0xfffffffc;
    if (in_ECX[0x2fb] == 0) {
LAB_00462435:
      puStack_20 = puVar16;
      in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffe;
      in_ECX[0x5b] = in_ECX[0x5b];
      in_ECX[0x2d9] = 9;
      puVar16 = puStack_20;
      goto LAB_00462452;
    }
    puVar16 = &stack0xfffffffc;
    if (in_ECX[0xef] == 0) {
      in_ECX[0xef] = in_ECX[0x2fb];
      FUN_004cdcf0(in_ECX + 0xef);
      local_80 = (int *)(*piVar14 + 0x3c0);
      if (*local_80 != 0) {
        local_6c = local_80;
        FUN_004cf210(&local_6c);
      }
      *local_80 = (int)in_ECX;
      FUN_004cdcf0(local_80);
      if (*piVar14 != 0) {
        local_6c = piVar14;
        FUN_004cf210(&local_6c);
      }
      *piVar14 = 0;
      puVar16 = puStack_20;
      goto LAB_00462435;
    }
  }
  else {
LAB_00462452:
    puStack_20 = puVar16;
    puVar16 = puStack_20;
    if (in_ECX[0xef] == 0) {
      if (in_ECX[10] == 0x61) {
        if ((char)in_ECX[0xec] != '\0') {
          in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffe;
          *(undefined1 *)(in_ECX + 0xec) = 0;
          in_ECX[0x5b] = in_ECX[0x5b];
          local_7c = 1.33684e-42;
          FUN_00956780();
          FUN_0092dc30(local_7c,0x3f800000,2,0,0x3f800000,0);
        }
        in_ECX[0x2d9] = 9;
        puVar16 = puStack_20;
      }
      else {
        uVar20 = FUN_00435c70(uVar3);
        (*(code *)((ulonglong)uVar20 >> 0x20))((int)uVar20);
        puVar16 = puStack_20;
      }
    }
  }
  puStack_20 = puVar16;
  if (((in_ECX[10] == 0x61) && (in_ECX[0x2d9] != 9)) &&
     ((in_ECX[0xef] != 0 &&
      (fVar13 = *(float *)(in_ECX[0xef] + 0x380), (float)in_ECX[0x2ee] != fVar13)))) {
    in_ECX[0x2ee] = (int)fVar13;
    uVar3 = FUN_006eef60();
    iVar5 = DAT_00c71678;
    if (((uVar3 & 1) == 0) && (local_68 == (int *)0x0)) {
      in_ECX[0xcd] = (int)DAT_00c7b640;
      in_ECX[0xce] = (int)DAT_00c7b644;
      iVar5 = *(int *)(iVar5 + 0x18300);
      iVar11 = FUN_00812de0(in_ECX + 0xcf);
      iVar5 = *(int *)(iVar5 + 0xc);
      local_70 = (float)(iVar11 % iVar5) * 40.0 + 40.0;
      local_78 = (float)(iVar11 / iVar5) * 40.0 + 120.0;
      iVar5 = FUN_006be840();
      local_7c = *(float *)(iVar5 + 0x33c);
      local_90 = *(float *)(iVar5 + 0x340);
      iVar5 = FUN_006be840();
      local_6c = *(int **)(iVar5 + 0x360);
      local_80 = *(int **)(iVar5 + 0x364);
      iVar5 = FUN_006eef60();
      fVar13 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) * 2.3283064e-10 *
               16.0;
      fVar18 = local_78 - (fVar13 * (float)local_80 + local_90);
      fVar13 = local_70 - (fVar13 * (float)local_6c + local_7c);
      if (ABS(fVar13) <= ABS(fVar18)) {
        if (0.0 <= fVar18) {
          in_ECX[0xce] = (int)&DAT_bf800000;
        }
        else {
          in_ECX[0xce] = 0x3f800000;
        }
      }
      else if (0.0 <= fVar13) {
        in_ECX[0xcd] = (int)&DAT_bf800000;
      }
      else {
        in_ECX[0xcd] = 0x3f800000;
      }
      in_ECX[0xcd] = (int)((float)in_ECX[0xcd] * 1.6);
      in_ECX[0xce] = (int)((float)in_ECX[0xce] * 1.6);
      in_ECX[0x2f0] = 2;
    }
  }
  local_54 = 0;
  local_50 = 0xf;
  local_64[0] = (undefined4 *******)0x0;
  local_14 = 2;
  ppuVar8 = &PTR_DAT_00c5c2d0;
  if (in_ECX[10] == 0x61) {
    ppuVar8 = &PTR_s_AngryMaskLeft_00c5c2c0;
    if (in_ECX[0x2d9] != 9) {
      ppuVar8 = &PTR_s_SadMaskLeft_00c5c2b0;
    }
  }
  else if ((in_ECX[0xb] == 1) && (ppuVar8 = &PTR_s_AngryMaskLeft_00c5c2c0, in_ECX[0x2d9] != 9)) {
    ppuVar8 = &PTR_DAT_00c5c2d0;
  }
  if (ABS((float)in_ECX[0x2ec]) <= ABS((float)in_ECX[0x2ed])) {
    iVar5 = (uint)(0.0 <= (float)in_ECX[0x2ed]) * 8 + 4;
  }
  else {
    iVar5 = 8;
    if ((float)in_ECX[0x2ec] < 0.0) {
      iVar5 = 0;
    }
  }
  pcVar1 = *(char **)(iVar5 + (int)ppuVar8);
  pcVar9 = pcVar1;
  do {
    cVar2 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar2 != '\0');
  FUN_0040ccd0(pcVar1,(int)pcVar9 - (int)(pcVar1 + 1));
  pppppppuVar6 = local_64;
  if (0xf < local_50) {
    pppppppuVar6 = local_64[0];
  }
  cVar2 = FUN_0040a5d0(pppppppuVar6,1);
  if (((cVar2 != '\0') && (in_ECX[0x1f] != 0)) && (FUN_00408e00(), in_ECX[0x1f] != 0)) {
    *(undefined1 *)(in_ECX + 0x23) = 0;
  }
  piVar14 = local_88;
  iVar5 = DAT_00c71678;
  fVar13 = (float)in_ECX[0x2ec];
  in_ECX[0x2ec] = (int)(fVar13 + (float)in_ECX[0xd8]);
  in_ECX[0x2ec] = (int)((fVar13 + (float)in_ECX[0xd8]) * 0.35);
  in_ECX[0x2ed] = (int)(((float)in_ECX[0xd9] + (float)in_ECX[0x2ed]) * 0.35);
  local_70 = *(float *)(iVar5 + 0x18300);
  local_6c = *(int **)((int)local_70 + 0xc);
  iVar11 = (int)(((float)in_ECX[0xcf] - 40.0) / 40.0 + 0.5);
  iVar5 = 0;
  if (0 < iVar11) {
    iVar5 = iVar11;
  }
  iVar11 = *(int *)((int)local_70 + 0x10) + -1;
  iVar12 = (int)(((float)in_ECX[0xd0] - 120.0) / 40.0 + 0.5);
  iVar15 = 0;
  if (0 < iVar12) {
    iVar15 = iVar12;
  }
  if (iVar15 < iVar11) {
    iVar11 = iVar15;
  }
  iVar15 = (int)local_6c + -1;
  if (iVar5 < (int)local_6c + -1) {
    iVar15 = iVar5;
  }
  iVar15 = iVar11 * (int)local_6c + iVar15;
  local_90 = (float)(iVar15 % (int)local_6c) * 40.0 + 40.0;
  local_7c = (float)(iVar15 / (int)local_6c) * 40.0 + 120.0;
  if (((local_88[0x2f0] == 0) || (local_88[0x2f0] == 2)) && ((local_88[0x5a] & 0x1000a00U) == 0)) {
    if (((local_88[0x5b] & 0x10000000U) == 0) ||
       (local_71 = '\0', (*(byte *)(*(int *)((int)local_70 + 4) + 0x44) & 1) == 0)) {
      local_71 = '\x01';
    }
    if (local_68 == (int *)0x0) {
      cVar2 = FUN_006ac710(4,local_88[8]);
      if ((cVar2 != '\0') && (local_71 != '\0')) {
        iVar5 = FUN_006be840();
        local_80 = *(int **)(iVar5 + 0x33c);
        local_78 = *(float *)(iVar5 + 0x340);
        iVar5 = FUN_006be840();
        local_6c = *(int **)(iVar5 + 0x360);
        local_70 = *(float *)(iVar5 + 0x364);
        iVar5 = FUN_006eef60();
        fVar13 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) * 2.3283064e-10
                 * 16.0;
        local_70 = local_7c - (fVar13 * local_70 + local_78);
        local_84 = local_90 - (fVar13 * (float)local_6c + (float)local_80);
        if ((ABS(local_84) < 20.0) || (ABS(local_70) < 20.0)) {
          fVar13 = local_70 * local_70 + local_84 * local_84;
          FUN_00435a50();
          local_94 = fVar13;
          if (fVar13 < 200.0) {
            puVar16 = (undefined1 *)0x3f800000;
            if (0.0 < fVar13) {
              fVar19 = 0.0;
              local_a4 = *(int *)(DAT_00c71678 + 0x18300);
              local_78 = *(float *)(local_a4 + 0xc);
              local_6c = *(int **)(local_a4 + 0x10);
              local_84 = (local_84 / fVar13) * 10.0;
              local_70 = (local_70 / fVar13) * 10.0;
              fVar18 = local_90;
              fVar17 = local_7c;
              do {
                fVar18 = fVar18 - local_84;
                uVar3 = 0;
                local_80 = (int *)((int)local_78 + -1);
                local_44[0] = -5.0;
                local_44[1] = -5.0;
                local_44[2] = -5.0;
                local_44[3] = 5.0;
                fVar17 = fVar17 - local_70;
                local_44[4] = 5.0;
                local_44[5] = 5.0;
                local_44[6] = 5.0;
                local_44[7] = -5.0;
                do {
                  piVar10 = (int *)(int)(((fVar18 + local_44[uVar3 * 2]) - 40.0) / 40.0 + 0.5);
                  piVar14 = (int *)0x0;
                  if (0 < (int)piVar10) {
                    piVar14 = piVar10;
                  }
                  piVar10 = local_80;
                  if ((int)piVar14 < (int)local_80) {
                    piVar10 = piVar14;
                  }
                  iVar11 = (int)(((fVar17 + local_44[uVar3 * 2 + 1]) - 120.0) / 40.0 + 0.5);
                  iVar5 = 0;
                  if (0 < iVar11) {
                    iVar5 = iVar11;
                  }
                  iVar11 = (int)local_6c + -1;
                  if (iVar5 < (int)local_6c + -1) {
                    iVar11 = iVar5;
                  }
                  piVar10 = (int *)(iVar11 * (int)local_78 + (int)piVar10);
                  if ((piVar10 < (int *)0x1c0) &&
                     (iVar5 = *(int *)(local_a4 + 0x76c + (int)piVar10 * 4), iVar5 != 0x3de)) {
                    if (iVar5 < 1000) {
                      if (0 < iVar5) {
                        puVar16 = (undefined1 *)((float)puVar16 - 0.3);
                      }
                    }
                    else {
                      puVar16 = &DAT_bf800000;
                    }
                  }
                  uVar3 = uVar3 + 1;
                } while (uVar3 < 4);
                fVar19 = fVar19 + 10.0;
              } while (fVar19 < fVar13);
              piVar14 = local_88;
              if ((float)puVar16 <= 0.0) goto LAB_00462f23;
            }
            cVar2 = FUN_00417430(0x1000a00,0);
            if (cVar2 == '\0') {
              piVar14[0xcd] = (int)DAT_00c7b640;
              piVar14[0xce] = (int)DAT_00c7b644;
              if (ABS(local_84) <= ABS(local_70)) {
                if (0.0 <= local_70) {
                  piVar14[0xce] = (int)&DAT_bf800000;
                }
                else {
                  piVar14[0xce] = 0x3f800000;
                }
              }
              else if (0.0 <= local_84) {
                piVar14[0xcd] = (int)&DAT_bf800000;
              }
              else {
                piVar14[0xcd] = 0x3f800000;
              }
              local_88 = (int *)0x3bb;
              piVar14[0xcd] = (int)((float)piVar14[0xcd] + (float)piVar14[0xcd]);
              piVar14[0xce] = (int)((float)piVar14[0xce] + (float)piVar14[0xce]);
              piVar14[0x2f0] = 1;
              FUN_00956780();
              FUN_0092dc30(local_88,0x3f800000,2,0,0x3f800000,0);
            }
          }
        }
      }
      goto LAB_00462f23;
    }
    local_88[0xcd] = (int)DAT_00c7b640;
    local_88[0xce] = (int)DAT_00c7b644;
    if ((local_68[0x3c7] == -1) ||
       (cVar2 = FUN_00956110(9,local_68[0x3c7],local_68,local_68), cVar2 == '\0'))
    goto LAB_00462f23;
    if (local_68 == piVar14) {
      pfVar7 = (float *)FUN_006d82d0(local_a8);
    }
    else {
      pfVar7 = (float *)FUN_006d85a0(local_8c);
    }
    local_98 = *pfVar7;
    local_94 = pfVar7[1];
    if ((local_98 == DAT_00c7b640) && (local_94 == DAT_00c7b644)) {
      local_98 = (float)piVar14[0xd8];
      local_94 = (float)piVar14[0xd9];
    }
    if ((local_98 == DAT_00c7b640) && (local_94 == DAT_00c7b644)) goto LAB_00462f23;
    pfVar7 = (float *)FUN_0067f170();
    fVar13 = pfVar7[1];
    piVar14[0xcd] = (int)(*pfVar7 + *pfVar7);
    piVar14[0xce] = (int)(fVar13 + fVar13);
    piVar14[0x2f0] = 1;
  }
  else {
LAB_00462f23:
    if (piVar14[0x2f0] == 0) {
      iVar5 = piVar14[0x3c7];
      if (local_68 != (int *)0x0) {
        piVar14[0x3c7] = local_68[0x3c7];
        *(bool *)(piVar14 + 0x3cb) = local_68 != piVar14;
      }
      if (piVar14[0x2d9] == 9) {
        uVar4 = 0x3fc00000;
      }
      else {
        uVar4 = 0x3f59999a;
      }
      FUN_007e5340(uVar4,0);
      if (local_68 != (int *)0x0) {
        piVar14[0x3c7] = iVar5;
        *(undefined1 *)(piVar14 + 0x3cb) = 0;
      }
      fVar13 = (float)piVar14[0xe7];
      fVar18 = 0.85;
      if (fVar13 != 1.0) {
        fVar18 = 0.85 / ((fVar13 + 0.85) - fVar13 * 0.85);
      }
      fVar17 = 0.78;
      piVar14[0xd8] = (int)(fVar18 * (float)piVar14[0xd8]);
      if (fVar13 != 1.0) {
        fVar17 = 0.78 / ((fVar13 + 0.78) - fVar13 * 0.78);
      }
      piVar14[0xd9] = (int)(fVar17 * (float)piVar14[0xd9]);
      goto LAB_004630a2;
    }
  }
  if (((char)piVar14[100] == '\0') && ((piVar14[0x5a] & 0x1000a00U) == 0)) {
    fVar13 = (float)piVar14[0xdb] * 0.82;
    piVar14[0xdb] = (int)fVar13;
    if (fVar13 != 0.0) {
      piVar14[0xd8] =
           (int)(((float)piVar14[0xe7] * (float)piVar14[0xcd]) / fVar13 + (float)piVar14[0xd8]);
      piVar14[0xd9] =
           (int)(((float)piVar14[0xe7] * (float)piVar14[0xce]) / fVar13 + (float)piVar14[0xd9]);
    }
    piVar14[0x2ed] = (int)((float)piVar14[0xce] * 3.0 + (float)piVar14[0x2ed]);
    piVar14[0x2ec] = (int)((float)piVar14[0xcd] * 3.0 + (float)piVar14[0x2ec]);
    if (ABS(local_90) <= ABS(local_7c)) {
      piVar14[0xcf] = (int)(local_90 * 0.1 + (float)piVar14[0xcf] * 0.9);
    }
    else {
      piVar14[0xd0] = (int)(local_7c * 0.1 + (float)piVar14[0xd0] * 0.9);
    }
  }
  else {
    piVar14[0x2f0] = 0;
    piVar14[0x106] = (int)DAT_00c7b640;
    piVar14[0x107] = (int)DAT_00c7b644;
    piVar14[0x108] = (int)DAT_00c7b640;
    piVar14[0x109] = (int)DAT_00c7b644;
    piVar14[0xcd] = (int)DAT_00c7b640;
    piVar14[0xce] = (int)DAT_00c7b644;
  }
LAB_004630a2:
  if (local_50 < 0x10) {
    ExceptionList = local_1c;
    return;
  }
  uVar3 = local_50 + 1;
  pppppppuVar6 = local_64[0];
  if (0xfff < uVar3) {
    pppppppuVar6 = (undefined4 *******)local_64[0][-1];
    uVar3 = local_50 + 0x24;
    if (0x1f < (uint)((int)local_64[0] + (-4 - (int)pppppppuVar6))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
  }
  FUN_00aef15c(pppppppuVar6,uVar3);
  ExceptionList = local_1c;
  return;
}

