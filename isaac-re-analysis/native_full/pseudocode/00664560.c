/* Static decompiler output; not original source. Address 0x00664560 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00664560(undefined4 param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint *puVar1;
  byte bVar2;
  byte *pbVar3;
  code *pcVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  char cVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 *puVar12;
  int *piVar13;
  byte *pbVar14;
  int *in_ECX;
  undefined4 extraout_ECX;
  int unaff_EBX;
  float *pfVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  bool bVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  ulonglong uVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  char *pcVar26;
  int *piVar27;
  undefined4 *puVar28;
  int local_bc;
  int *piStack_b8;
  float local_b4;
  float local_b0;
  float fStack_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  undefined4 uStack_9c;
  int local_98;
  float local_94;
  undefined4 local_90;
  float local_8c;
  int iStack_84;
  undefined4 local_80 [2];
  undefined4 *local_78;
  int *local_74;
  float fStack_70;
  undefined1 auStack_6c [4];
  int local_68;
  int iStack_64;
  int iStack_60;
  int aiStack_5c [2];
  float *local_54;
  undefined8 local_50;
  undefined4 uStack_48;
  undefined1 auStack_44 [8];
  int iStack_3c;
  uint auStack_38 [8];
  undefined8 local_18;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&local_bc;
  iVar9 = in_ECX[0xb];
  if (iVar9 == 0xe) {
    if (in_ECX[0x104] != 1) {
      return 0;
    }
    in_ECX[0x104] = 2;
    *(undefined2 *)(in_ECX + 0x107) = 0x1e;
    pcVar26 = "PayPrize";
LAB_006645b4:
    FUN_0040a380(pcVar26,0);
    return 0;
  }
  if ((param_2 & 4) == 0) {
    return 0;
  }
  local_74 = in_ECX;
  if (iVar9 == 8) {
    if (in_ECX[0x104] != 3) {
      FUN_0040a380("Death",0);
      puVar1 = (uint *)(in_ECX + 0xf7);
      in_ECX[0x104] = 3;
      uVar17 = *(uint *)(in_ECX[0x152] + 0x30c) % 1000;
      iVar9 = FUN_007e9020(9);
      if ((int)(iVar9 + 7U) <= (int)uVar17) {
        uVar17 = iVar9 + 7U;
      }
      FUN_00929b40(0x14,-uVar17);
      local_b0 = (float)(uVar17 - 1);
      if (0 < (int)local_b0) {
        do {
          iVar9 = 0;
          do {
            uVar17 = *puVar1;
            if (uVar17 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              uVar17 = *puVar1;
              if (uVar17 == 0) {
                pcVar4 = (code *)swi(3);
                uVar10 = (*pcVar4)();
                return uVar10;
              }
            }
            uVar17 = uVar17 >> ((byte)in_ECX[0xf8] & 0x1f) ^ uVar17;
            local_18 = 0x100000003;
            uVar17 = uVar17 << ((byte)in_ECX[0xf9] & 0x1f) ^ uVar17;
            uVar11 = uVar17 >> ((byte)in_ECX[0xfa] & 0x1f);
            uVar18 = uVar11 ^ uVar17;
            local_a8 = 1.96182e-44;
            *puVar1 = uVar18;
            if (uVar11 == uVar17) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              pcVar4 = (code *)swi(3);
              uVar10 = (*pcVar4)();
              return uVar10;
            }
            uVar18 = uVar18 >> 3 ^ uVar18;
            uVar18 = uVar18 << 1 ^ uVar18;
            uVar18 = uVar18 >> 0xe ^ uVar18;
            fVar20 = (float)((double)(int)uVar18 + (double)(&DAT_00bacb00)[-((int)uVar18 >> 0x1f)])
                     * 2.3283062e-10 * 3.14;
            fVar20 = fVar20 + fVar20;
            local_a8 = fVar20;
            FUN_0041d540();
            local_94 = fVar20 * 5.0;
            local_50 = CONCAT44(local_50._4_4_,local_94);
            fVar20 = local_a8;
            FUN_0041d520();
            pfVar15 = (float *)(local_74 + 0xcf);
            local_a4 = local_94 * 7.0 + *pfVar15;
            fVar20 = fVar20 * 5.0 * 0.2 + 3.0;
            local_50 = CONCAT44(fVar20,(undefined4)local_50);
            local_a0 = fVar20 * 7.0 + (float)local_74[0xd0];
            cVar8 = FUN_007f0df0(pfVar15,&local_a4,1,0,0,0,0);
          } while ((cVar8 == '\0') && (iVar9 = iVar9 + 1, iVar9 < 10));
          uVar17 = *puVar1;
          if (uVar17 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            uVar17 = *puVar1;
            if (uVar17 == 0) {
              pcVar4 = (code *)swi(3);
              uVar10 = (*pcVar4)();
              return uVar10;
            }
          }
          uVar17 = uVar17 >> ((byte)in_ECX[0xf8] & 0x1f) ^ uVar17;
          uVar17 = uVar17 << ((byte)in_ECX[0xf9] & 0x1f) ^ uVar17;
          uVar17 = uVar17 >> ((byte)in_ECX[0xfa] & 0x1f) ^ uVar17;
          *puVar1 = uVar17;
          FUN_006fe410(5,0x14,pfVar15,&local_50,0,1,uVar17,0);
          local_b0 = (float)((int)local_b0 + -1);
        } while (local_b0 != 0.0);
      }
      iVar9 = DAT_00c71678;
      puVar28 = (undefined4 *)(DAT_00c71678 + 0x2654c);
      *(uint *)(DAT_00c71678 + 0x26548) = *(uint *)(DAT_00c71678 + 0x26548) | 0x40020000;
      *(undefined4 *)(iVar9 + 0x2654c) = *puVar28;
      return 0;
    }
  }
  else {
    if (iVar9 == 0xb) {
      cVar8 = FUN_009bf990();
      if (cVar8 == '\0') {
        return 0;
      }
      uVar17 = FUN_009b9480();
      if (uVar17 < 2) {
        return 0;
      }
      FUN_0040a380("Death",0);
      in_ECX[0x104] = 3;
      return 1;
    }
    if ((iVar9 == 10) && (in_ECX[0x104] != 3)) {
      FUN_00815ae0();
      in_ECX[0x109] = 0;
      uVar10 = FUN_006eef60();
      FUN_006fe410(1000,1,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar10,0);
      FUN_00663aa0();
      in_ECX[0x104] = 3;
      pcVar26 = "Death";
      goto LAB_006645b4;
    }
  }
  if (in_ECX[0x104] == 3) {
    return 0;
  }
  if (iVar9 == 9) {
    if ((param_2 & 0x1000000) == 0) {
      if (in_ECX[0x104] != 1) {
        return 0;
      }
      if (*(int *)(param_4 + 8) == 6) {
        return 0;
      }
      cVar8 = FUN_0040a5d0("Bombed",1);
      if (cVar8 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x23) = 1;
      }
      in_ECX[0x104] = 5;
      return 0;
    }
    in_ECX[0x104] = 3;
  }
  else {
    in_ECX[0x104] = 3;
    if (iVar9 == 1) {
      FUN_00929b40(0x12,1);
      iVar9 = in_ECX[0xb];
    }
  }
  if (iVar9 == 2) {
    uVar10 = FUN_006eef60();
    pfVar15 = (float *)(in_ECX + 0xcf);
    local_54 = pfVar15;
    iVar9 = FUN_006fe410(1000,2,pfVar15,&DAT_00c7b640,0,4,uVar10,0);
    local_a8 = 7.00649e-45;
    *(undefined4 *)(iVar9 + 0xdc) = 0;
    *(undefined4 *)(iVar9 + 0xe0) = 0xc1200000;
    *(undefined4 *)(iVar9 + 0x358) = 0x40a00000;
    do {
      iVar9 = FUN_006eef60();
      local_b0 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10
                 * 3.14;
      local_b0 = local_b0 + local_b0;
      iVar9 = FUN_006eef60();
      local_b4 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10
                 * 20.0 + 30.0;
      fVar20 = local_b0;
      FUN_0041d540();
      local_8c = fVar20 * local_b4;
      fVar20 = local_b0;
      FUN_0041d520();
      local_78 = (undefined4 *)(fVar20 * local_b4 * 0.65);
      local_a4 = local_8c * 0.2 + *pfVar15;
      local_a0 = (float)local_78 * 0.2 + pfVar15[1];
      iVar9 = FUN_006eef60();
      local_94 = 5.60519e-45;
      fVar20 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10;
      local_b0 = fVar20 + fVar20 + 2.0;
      do {
        local_80[0] = FUN_006eef60();
        puVar28 = local_80;
        local_68 = DAT_00c71678;
        puVar25 = &DAT_00c7b640;
        pfVar15 = &local_a4;
        local_bc = 0;
        puVar24 = &local_90;
        local_90 = 7;
        local_98 = 1000;
        FUN_008646e0(&local_98,puVar24,pfVar15,&DAT_00c7b640,0,&local_bc);
        fVar20 = fStack_ac;
        puVar12 = puVar25;
        if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
          piVar13 = *(int **)(DAT_00c71678 + 0x26620);
          piVar27 = piVar13;
          uVar17 = FUN_006eef60();
          local_50 = 0x900000005;
          piStack_b8 = (int *)&DAT_00000007;
          uStack_48 = 7;
          puVar12 = puVar25;
          if (local_b4 == 7.00649e-45) {
            if ((uint)fVar20 < 0x12d) {
              if (fVar20 == 4.2039e-43) {
                while ((puVar25 == (undefined4 *)0x0 ||
                       (puVar12 = puVar25, cVar8 = (**(code **)(*piVar13 + 0x24))(puVar25),
                       cVar8 != '\0'))) {
                  if (uVar17 == 0) {
                    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                    pcVar4 = (code *)swi(3);
                    uVar10 = (*pcVar4)(puVar24,pfVar15,puVar25);
                    return uVar10;
                  }
                  uVar17 = uVar17 >> ((byte)local_50 & 0x1f) ^ uVar17;
                  uVar17 = uVar17 << ((byte)((ulonglong)local_50 >> 0x20) & 0x1f) ^ uVar17;
                  uVar17 = uVar17 >> ((byte)piStack_b8 & 0x1f) ^ uVar17;
                  uVar10 = FUN_00734180(uVar17,0x19,10,10,1);
                  auStack_38[1] = 5;
                  auStack_38[2] = 9;
                  auStack_38[3] = 7;
                  auStack_38[0] = uVar17;
                  puVar25 = (undefined4 *)FUN_00865340(auStack_38,uVar10,1,1,0);
                }
              }
              else {
                if (fVar20 == 9.80909e-44) {
                  local_a4 = (float)((uint)puVar25 >> 0xb);
                  do {
                    if (puVar25 != (undefined4 *)0x0) {
                      pcVar4 = *(code **)(*piVar13 + 0x28);
                      puVar12 = puVar25;
                      uVar10 = FUN_00734a80(puVar25,0);
                      piVar13 = piVar27;
                      cVar8 = (*pcVar4)(uVar10);
                      piVar27 = piVar13;
                      if (cVar8 == '\0') goto LAB_00664de2;
                    }
                    if (uVar17 == 0) {
                      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                      pcVar4 = (code *)swi(3);
                      uVar10 = (*pcVar4)(puVar24,pfVar15,puVar25);
                      return uVar10;
                    }
                    uVar17 = uVar17 >> ((byte)local_50 & 0x1f) ^ uVar17;
                    uVar17 = uVar17 << ((byte)((ulonglong)local_50 >> 0x20) & 0x1f) ^ uVar17;
                    uVar17 = uVar17 >> ((byte)piStack_b8 & 0x1f) ^ uVar17;
                    uVar11 = FUN_00734900(uVar17);
                    puVar25 = (undefined4 *)(uVar11 | ((uint)local_a4 & 1) << 0xb);
                  } while( true );
                }
                if (fVar20 == 1.4013e-43) {
                  if ((puVar25 == (undefined4 *)0x19) ||
                     (((local_78 = puVar25, FUN_004288a0(auStack_44,&local_78),
                       *(char *)(iStack_3c + 0xd) == '\0' &&
                       (*(int *)(iStack_3c + 0x10) <= (int)puVar25)) && (iStack_3c != piVar13[8]))))
                  {
                    bVar19 = false;
                  }
                  else {
                    bVar19 = true;
                  }
                  if ((puVar25 == (undefined4 *)0x0) || (bVar19)) {
                    puVar12 = (undefined4 *)(**(code **)(*piVar13 + 0x84))(0);
                  }
                }
              }
            }
            else if (fVar20 == 4.90454e-43) {
              while ((puVar25 == (undefined4 *)0x0 ||
                     (cVar8 = (**(code **)(*piVar13 + 0x2c))(puVar25), puVar12 = puVar25,
                     cVar8 != '\0'))) {
                puVar25 = (undefined4 *)FUN_00733ca0(0);
              }
            }
          }
        }
LAB_00664de2:
        piStack_b8 = (int *)FUN_006f0090(local_b4,0);
        if (piStack_b8 == (int *)0x0) {
LAB_006650d5:
          piVar13 = (int *)0x0;
        }
        else {
          uVar23 = FUN_00a68490();
          piVar27 = piStack_b8;
          local_a4 = (float)(uVar23 >> 0x20);
          lVar5 = (uVar23 & 0xffffffff) * 0x431bde82;
          lVar6 = (ulonglong)(uint)local_a4 * 0xd7b634db +
                  ((uVar23 & 0xffffffff) * 0xd7b634db >> 0x20);
          uVar11 = (uint)((ulonglong)lVar6 >> 0x20);
          uVar17 = (int)((ulonglong)lVar5 >> 0x20) + (uint)CARRY4((uint)lVar5,(uint)lVar6);
          lVar5 = (ulonglong)(uint)local_a4 * 0x431bde82 +
                  (ulonglong)CONCAT14(CARRY4(uVar11,uVar17),uVar11 + uVar17);
          uVar11 = (uint)((ulonglong)lVar5 >> 0x20);
          piVar13 = piStack_b8 + 0xf2;
          uVar17 = (uint)lVar5 >> 0x12 | uVar11 * 0x4000;
          local_8c = (float)(uVar11 >> 0x12);
          piStack_b8[0xd] = 0;
          piStack_b8[0xe] = 0;
          if (*piVar13 != 0) {
            local_74 = piVar13;
            FUN_004cf210(&local_74);
          }
          iVar9 = *piVar27;
          *piVar13 = 0;
          piVar27[0xcf] = unaff_EBX;
          piVar27[0xd0] = local_bc;
          piVar27[0xd8] = DAT_00c7b640;
          piVar27[0xd9] = DAT_00c7b644;
          (**(code **)(iVar9 + 4))(local_b4,fStack_ac,puVar12,uStack_9c);
          iVar7 = iStack_84;
          iVar9 = *(int *)(*(int *)(iStack_84 + 0x18300) + 0x1214);
          *(int *)(*(int *)(iStack_84 + 0x18300) + 0x1214) = iVar9 + 1;
          piVar27[8] = iVar9;
          FUN_00418500(piVar27);
          cVar8 = FUN_007078f0(piVar27);
          if (cVar8 != '\0') {
            FUN_007079c0(piVar27,extraout_ECX);
          }
          if ((*(char *)((int)piVar27 + 0x172) != '\0') &&
             (*(int *)(iVar7 + 0x67758) != *(int *)(iVar7 + 0x6775c))) {
            iStack_60 = piVar27[0xb];
            iVar9 = piVar27[10];
            iStack_64 = iVar9;
            FUN_009e24a0(&local_98,&iStack_64);
            if (local_98 == *(int *)(iVar7 + 0x67780)) {
              aiStack_5c[1] = 0xffffffff;
              aiStack_5c[0] = iVar9;
              piVar13 = (int *)FUN_009e24a0(auStack_6c,aiStack_5c);
              local_98 = *piVar13;
              if (local_98 == *(int *)(iVar7 + 0x67780)) goto LAB_00665048;
            }
            uVar11 = 0;
            piVar13 = (int *)(DAT_00c71678 + 0x1baa8);
            if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar13 >> 2 != 0) {
              do {
                if (piVar13[1] - *piVar13 >> 2 == 0) {
                  FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
                }
                FUN_009e0680(6,piVar27,&stack0xffffff40,&DAT_00c7b640);
                uVar11 = uVar11 + 1;
                piVar13 = (int *)(DAT_00c71678 + 0x1baa8);
              } while (uVar11 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar13 >> 2));
            }
          }
LAB_00665048:
          uVar23 = FUN_00a68490();
          uVar18 = (uint)(uVar23 >> 0x20);
          lVar5 = (uVar23 & 0xffffffff) * 0x431bde82;
          local_a4 = (float)((ulonglong)lVar5 >> 0x20);
          uVar23 = (ulonglong)uVar18 * 0xd7b634db + ((uVar23 & 0xffffffff) * 0xd7b634db >> 0x20);
          uVar16 = (uint)(uVar23 >> 0x20);
          lVar5 = lVar5 + (uVar23 & 0xffffffff);
          iStack_84 = (int)lVar5;
          uVar11 = (uint)((ulonglong)lVar5 >> 0x20);
          lVar5 = (ulonglong)uVar18 * 0x431bde82 +
                  (ulonglong)CONCAT14(CARRY4(uVar16,uVar11),uVar16 + uVar11);
          uVar16 = (uint)((ulonglong)lVar5 >> 0x20);
          uVar11 = (uint)lVar5 >> 0x12 | uVar16 * 0x4000;
          uVar18 = uVar11 - uVar17;
          bVar19 = CARRY4(DAT_00c7b630,uVar18);
          DAT_00c7b630 = DAT_00c7b630 + uVar18;
          DAT_00c7b634 = DAT_00c7b634 +
                         (((uVar16 >> 0x12) - (int)local_8c) - (uint)(uVar11 < uVar17)) +
                         (uint)bVar19;
          piVar13 = piStack_b8;
          if (piStack_b8[10] != 1000) goto LAB_006650d5;
        }
        piVar13[0x39] = (int)puVar28;
        piVar13[0x3a] = (int)puVar28;
        (**(code **)(*piVar13 + 0xc))();
        iVar9 = FUN_006eef60();
        fVar21 = ((float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10
                  * 40.0 - 20.0) * 0.017453292;
        fStack_70 = fVar21;
        FUN_0041d540();
        fVar20 = fStack_70;
        fStack_ac = fVar21;
        FUN_0041d520();
        local_94 = (float)((int)local_94 + -1);
        fVar22 = local_8c * 0.9;
        fVar21 = (float)local_78 * fStack_ac;
        local_a4 = (local_8c * fStack_ac - (float)local_78 * fVar20) + local_a4;
        local_78 = (undefined4 *)((float)local_78 * 0.9);
        local_b0 = local_b0 * 0.6;
        local_a0 = local_8c * fVar20 + fVar21 + local_a0;
        local_8c = fVar22;
      } while (local_94 != 0.0);
      local_a8 = (float)((int)local_a8 + -1);
      local_94 = 0.0;
      pfVar15 = local_54;
    } while (local_a8 != 0.0);
    local_94 = 0.0;
    local_a8 = 0.0;
    in_ECX = local_74;
  }
  iVar9 = in_ECX[0xb];
  if (((((iVar9 == 4) || (iVar9 == 5)) || (iVar9 == 7)) || ((iVar9 == 6 || (iVar9 == 9)))) ||
     ((iVar9 == 0xf || ((iVar9 == 0xd || (iVar9 == 0x12)))))) {
    uVar10 = FUN_006eef60();
    uVar10 = FUN_006fe410(1000,2,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar10,0);
    iVar9 = __RTDynamicCast(uVar10,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                            &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor,0);
    *(undefined4 *)(iVar9 + 0xdc) = 0;
    *(undefined4 *)(iVar9 + 0xe0) = 0xc1200000;
    FUN_006b45c0();
    (**(code **)(*in_ECX + 0x28))();
    iVar9 = in_ECX[0xb];
    if ((iVar9 == 4) || ((((iVar9 == 5 || (iVar9 == 0x12)) || (iVar9 == 7)) || (iVar9 == 9)))) {
      *(uint *)(DAT_00c71678 + 0x1839c) = *(uint *)(DAT_00c71678 + 0x1839c) | 1;
    }
    else if (iVar9 == 0xd) {
      *(uint *)(DAT_00c71678 + 0x1839c) = *(uint *)(DAT_00c71678 + 0x1839c) | 1;
      FUN_00929b40(0x1ee,1);
    }
  }
  if (in_ECX[0xb] != 0xc) goto LAB_00665342;
  pbVar3 = (byte *)in_ECX[0x1f];
  if (pbVar3 == (byte *)0x0) {
LAB_00665316:
    cVar8 = FUN_0040a5d0("Broken",1);
    if (cVar8 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x23) = 1;
    }
  }
  else {
    pbVar14 = pbVar3;
    if (0xf < *(uint *)(pbVar3 + 0x14)) {
      pbVar14 = *(byte **)pbVar3;
    }
    pcVar26 = "Broken";
    do {
      bVar2 = *pbVar14;
      bVar19 = bVar2 < (byte)*pcVar26;
      if (bVar2 != *pcVar26) {
LAB_00665300:
        uVar17 = -(uint)bVar19 | 1;
        goto LAB_00665305;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar14[1];
      bVar19 = bVar2 < (byte)pcVar26[1];
      if (bVar2 != pcVar26[1]) goto LAB_00665300;
      pbVar14 = pbVar14 + 2;
      pcVar26 = pcVar26 + 2;
    } while (bVar2 != 0);
    uVar17 = 0;
LAB_00665305:
    if ((uVar17 != 0) || ((pbVar3[0x34] != 0 && ((char)in_ECX[0x23] == '\0')))) goto LAB_00665316;
  }
  in_ECX[0x104] = 3;
LAB_00665342:
  FUN_00663aa0();
  return 1;
}

