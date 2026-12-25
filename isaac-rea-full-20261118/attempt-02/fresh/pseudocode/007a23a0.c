/* Static decompiler output; not original source. Address 0x007a23a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_007a23a0(int param_1,char param_2)

{
  bool bVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int in_ECX;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  float fVar12;
  TypeDescriptor *pTVar13;
  TypeDescriptor *pTVar14;
  undefined4 uVar15;
  int local_ac [28];
  int local_3c [2];
  int local_34 [3];
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00aff8fd;
  local_1c = ExceptionList;
  puStack_20 = &stack0xfffffffc;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_ac[0] = in_ECX;
  if (-1 < *(int *)(in_ECX + 0x161c)) {
    FUN_007a2220(DAT_00bf93b4 ^ (uint)&stack0xfffffff0);
  }
  piVar5 = *(int **)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x10);
  if (((piVar5 == (int *)0x0) || (piVar5[2] != 0x10)) || (bVar1 = true, *piVar5 != 0x23)) {
    bVar1 = false;
  }
  if (param_1 < 0x138) {
    if (param_1 == 0x137) {
      FUN_007c3620();
      *(undefined4 *)(in_ECX + 0x1340) = 0;
      *(undefined4 *)(in_ECX + 0x1344) = 0;
      *(undefined4 *)(in_ECX + 0x1d8c) = 0;
      *(undefined4 *)(in_ECX + 0x1d88) = 0;
      *(undefined4 *)(in_ECX + 0x1da4) = 0;
      *(undefined4 *)(in_ECX + 0x1348) = 0;
      if (*(int *)(in_ECX + 0x13c0) != 0x18) {
        *(undefined4 *)(in_ECX + 0x13c0) = 0xc;
      }
      *(undefined4 *)(in_ECX + 0x134c) = 4;
      *(undefined4 *)(in_ECX + 0x1350) = 0xffffffff;
      FUN_007592a0();
      *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | 0xffff;
      FUN_00763570();
      FUN_007bebb0();
      if (param_2 != '\0') {
        if (*(int *)(in_ECX + 0x3bc) == 0) {
          if (!bVar1) {
            uVar8 = 9;
            goto LAB_007a29c3;
          }
        }
        else {
          *(undefined1 *)(in_ECX + 0x171) = 1;
          *(undefined4 *)(in_ECX + 0x13bc) = 0x78;
          FUN_007ab380(0x137,"Pickup","PlayerPickupSparkle");
        }
      }
    }
    else {
      switch(param_1) {
      case 0xb:
        *(undefined4 *)(in_ECX + 0x134c) = 0;
        *(undefined4 *)(in_ECX + 0x1350) = 0;
        *(undefined4 *)(in_ECX + 0x1348) = 0;
        *(undefined4 *)(in_ECX + 0x1d8c) = 0;
        *(undefined4 *)(in_ECX + 0x1d88) = 0;
        *(undefined4 *)(in_ECX + 0x1da4) = 0;
        iVar11 = FUN_007cafe0();
        if (iVar11 == 1) {
          *(undefined4 *)(in_ECX + 0x1340) = 0;
          uVar8 = *(undefined4 *)(in_ECX + 0x13c0);
          iVar11 = FUN_0069bd10(uVar8);
          *(undefined4 *)(local_ac[0] + 0x134c) = *(undefined4 *)(iVar11 + 0xb4);
          iVar11 = FUN_0069bd10(uVar8);
          in_ECX = local_ac[0];
          FUN_00758f90(*(undefined4 *)(iVar11 + 0xb8));
        }
        else if (iVar11 == 4) {
          *(undefined4 *)(in_ECX + 0x1344) = 0;
          iVar11 = FUN_0069bd10(*(undefined4 *)(in_ECX + 0x13c0));
          FUN_007ca840(*(int *)(iVar11 + 0xb0) / 2);
        }
        else if (*(int *)(in_ECX + 0x1340) == 0) {
          if (iVar11 == 3) {
            *(undefined4 *)(in_ECX + 0x1344) = 2;
            *(undefined4 *)(in_ECX + 0x1340) = 2;
          }
          else if (*(int *)(in_ECX + 0x13c0) == 0x12) {
            *(undefined4 *)(in_ECX + 0x1340) = 2;
            *(undefined4 *)(in_ECX + 0x1344) = 1;
          }
          else {
            *(undefined4 *)(in_ECX + 0x1344) = 0;
            *(undefined4 *)(in_ECX + 0x134c) = 1;
          }
        }
        FUN_007791f0();
        if (param_2 != '\0') {
          if (*(int *)(in_ECX + 0x3bc) == 0) {
            if (!bVar1) {
              uVar8 = 7;
LAB_007a29c3:
              iVar11 = DAT_00c71678;
              uVar9 = *(uint *)(DAT_00c71678 + 0x1831c);
              if ((int)uVar9 < 0) {
                uVar10 = 0xffffffff;
              }
              else {
                uVar10 = uVar9;
                if (6 < (int)uVar9) {
                  uVar10 = 7;
                }
              }
              *(uint *)(DAT_00c71678 + 0x18318) = uVar10;
              uVar9 = uVar9 & 0x80000003;
              if ((int)uVar9 < 0) {
                uVar9 = (uVar9 - 1 | 0xfffffffc) + 1;
              }
              FUN_006fd7c0(*(undefined4 *)(iVar11 + 0x18308),uVar9,uVar8,in_ECX,0xffffffff);
              goto LAB_007a32b9;
            }
          }
          else {
            *(undefined1 *)(in_ECX + 0x171) = 1;
            *(undefined4 *)(in_ECX + 0x13bc) = 0x78;
            FUN_007ab380(0xb,"Pickup","PlayerPickupSparkle");
          }
        }
        break;
      default:
switchD_007a244f_caseD_c:
        FUN_0072fd10(param_1);
        puVar3 = (undefined4 *)FUN_0072ff10(local_3c,0);
        local_14 = 0;
        if (0xf < (uint)puVar3[5]) {
          puVar3 = (undefined4 *)*puVar3;
        }
        FUN_00a112c0(4,"No revival effect associated with collectible %d (%s)\n",param_1,puVar3);
        local_14 = 0xffffffff;
        if (0xf < local_28) {
          uVar9 = local_28 + 1;
          iVar11 = local_3c[0];
          if (0xfff < uVar9) {
            iVar11 = *(int *)(local_3c[0] + -4);
            uVar9 = local_28 + 0x24;
            if (0x1f < (local_3c[0] - iVar11) - 4U) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(iVar11,uVar9);
        }
        break;
      case 0x51:
        *(undefined4 *)(in_ECX + 0x1350) = 0;
        *(undefined4 *)(in_ECX + 0x1348) = 0;
        *(undefined4 *)(in_ECX + 0x1d8c) = 0;
        *(undefined4 *)(in_ECX + 0x1d88) = 0;
        *(undefined4 *)(in_ECX + 0x1da4) = 0;
        iVar11 = FUN_007cafe0();
        if (iVar11 == 1) {
          *(undefined4 *)(in_ECX + 0x1340) = 0;
          *(undefined4 *)(in_ECX + 0x134c) = 2;
        }
        else {
          if (iVar11 == 4) {
            *(undefined4 *)(in_ECX + 0x134c) = 0;
            FUN_007ca840(1);
          }
          else {
            if (iVar11 == 2) {
              *(undefined4 *)(in_ECX + 0x134c) = 1;
              goto LAB_007a267e;
            }
            *(undefined4 *)(in_ECX + 0x1340) = 2;
            *(undefined4 *)(in_ECX + 0x134c) = 0;
          }
          *(undefined4 *)(in_ECX + 0x1344) = 2;
        }
LAB_007a267e:
        if (*(int *)(in_ECX + 0x1d98) != 0) {
          FUN_007a23a0(0x51,0);
        }
        if (param_2 != '\0') {
          if (*(int *)(in_ECX + 0x3bc) == 0) {
            if (!bVar1) {
              uVar8 = 6;
              goto LAB_007a29c3;
            }
          }
          else {
            *(undefined1 *)(in_ECX + 0x171) = 1;
            *(undefined4 *)(in_ECX + 0x13bc) = 0x78;
            FUN_007ab380(0x51,"Pickup","PlayerPickupSparkle");
          }
        }
        break;
      case 0xa1:
        FUN_007c3620();
        *(undefined4 *)(in_ECX + 0x134c) = 6;
        *(undefined4 *)(in_ECX + 0x1350) = 0;
        *(undefined4 *)(in_ECX + 0x1348) = 0;
        *(undefined4 *)(in_ECX + 0x1d8c) = 0;
        *(undefined4 *)(in_ECX + 0x1d88) = 0;
        *(undefined4 *)(in_ECX + 0x1da4) = 0;
        *(undefined4 *)(in_ECX + 0x1340) = 0;
        *(undefined4 *)(in_ECX + 0x1344) = 0;
        if (*(int *)(in_ECX + 0x13c0) != 0x19) {
          *(undefined4 *)(in_ECX + 0x13c0) = 4;
        }
        *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | 0xffff;
        FUN_00763570();
        FUN_007bebb0();
        if (param_2 != '\0') {
          if (*(int *)(in_ECX + 0x3bc) == 0) {
            if (!bVar1) {
              uVar8 = 5;
              goto LAB_007a29c3;
            }
          }
          else {
            *(undefined1 *)(in_ECX + 0x171) = 1;
            *(undefined4 *)(in_ECX + 0x13bc) = 0x78;
            FUN_007ab380(0xa1,"Pickup","PlayerPickupSparkle");
          }
        }
        break;
      case 0xd4:
        *(undefined4 *)(in_ECX + 0x134c) = 0;
        *(undefined4 *)(in_ECX + 0x1350) = 0;
        *(undefined4 *)(in_ECX + 0x1348) = 0;
        *(undefined4 *)(in_ECX + 0x1d8c) = 0;
        *(undefined4 *)(in_ECX + 0x1d88) = 0;
        *(undefined4 *)(in_ECX + 0x1da4) = 0;
        if (*(int *)(in_ECX + 0x1340) < 1) {
          iVar11 = FUN_007cafe0();
          if (iVar11 == 4) {
            *(undefined4 *)(in_ECX + 0x1344) = 0;
            FUN_007ca840(1);
          }
          else {
            iVar11 = FUN_007cafe0();
            if (iVar11 == 3) {
              *(undefined4 *)(in_ECX + 0x1344) = 2;
              *(undefined4 *)(in_ECX + 0x1340) = 2;
            }
            else if (*(int *)(in_ECX + 0x13c0) == 0x12) {
              *(undefined4 *)(in_ECX + 0x1340) = 2;
              *(undefined4 *)(in_ECX + 0x1344) = 1;
            }
            else {
              *(undefined4 *)(in_ECX + 0x1344) = 0;
              *(undefined4 *)(in_ECX + 0x134c) = 1;
            }
          }
        }
        else {
          *(undefined4 *)(in_ECX + 0x1344) = 1;
          iVar11 = FUN_007cafe0();
          if (iVar11 == 3) {
            *(undefined4 *)(in_ECX + 0x1344) = 2;
          }
        }
        if (param_2 != '\0') {
          if (*(int *)(in_ECX + 0x3bc) == 0) {
            if (!bVar1) {
              uVar8 = 8;
              goto LAB_007a29c3;
            }
          }
          else {
            *(undefined1 *)(in_ECX + 0x171) = 1;
            *(undefined4 *)(in_ECX + 0x13bc) = 0x78;
            FUN_007ab380(0xd4,"Pickup","PlayerPickupSparkle");
          }
        }
      }
    }
  }
  else if (param_1 == 0x14c) {
    if (*(int *)(in_ECX + 0x13c0) != 8) {
      if (*(int *)(in_ECX + 0x13c0) != 0x23) {
        FUN_007c3620();
      }
      if ((int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) & 0xfffffffcU) <
          0x531) {
        uVar8 = 0;
      }
      else {
        uVar8 = *(undefined4 *)(*(int *)(DAT_00c7169c + 0x2a404) + 0x530);
      }
      FUN_0075d1d0(uVar8,0);
    }
    iVar6 = *(int *)(in_ECX + 0x1340) + -2;
    *(undefined4 *)(in_ECX + 0x134c) = 0;
    *(undefined4 *)(in_ECX + 0x1350) = 0;
    *(undefined4 *)(in_ECX + 0x1348) = 0;
    iVar11 = 2;
    if (2 < iVar6) {
      iVar11 = iVar6;
    }
    *(undefined4 *)(in_ECX + 0x1d8c) = 0;
    *(int *)(in_ECX + 0x1340) = iVar11;
    *(undefined4 *)(in_ECX + 0x1d88) = 0;
    piVar5 = local_ac;
    if (iVar11 < 3) {
      piVar5 = (int *)(in_ECX + 0x1340);
    }
    *(undefined4 *)(in_ECX + 0x1da4) = 0;
    local_ac[0] = 2;
    *(int *)(in_ECX + 0x1344) = *piVar5;
    cVar2 = FUN_007706e0(0x26b,0);
    if ((cVar2 != '\0') && (*(int *)(in_ECX + 0x13c0) == 8)) {
      *(undefined4 *)(in_ECX + 0x1e74) = 0x708;
    }
    if ((*(int *)(in_ECX + 0x13c0) != 0x1d) && (*(int *)(in_ECX + 0x13c0) != 0x26)) {
      *(undefined4 *)(in_ECX + 0x13c0) = 0xb;
    }
    iVar6 = DAT_00c7169c;
    *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | 0xffff;
    iVar11 = *(int *)(iVar6 + 0x2a41c);
    if ((0xc4 < (int)(*(int *)(iVar6 + 0x2a420) - iVar11 & 0xfffffffcU)) &&
       (iVar11 = *(int *)(iVar11 + 0xc4), iVar11 != 0)) {
      local_34[2] = *(undefined4 *)(iVar11 + 0x78);
      local_34[1] = 0;
      local_28 = 0;
      local_34[0] = iVar11;
      FUN_00930220(local_34,1,1);
    }
    FUN_007bebb0();
    FUN_00763570();
    iVar11 = *(int *)(in_ECX + 0x1d9c);
    *(undefined1 *)(in_ECX + 0x171) = 1;
    if (iVar11 != 0) {
      uVar8 = *(undefined4 *)(iVar11 + 0x340);
      *(undefined4 *)(in_ECX + 0x33c) = *(undefined4 *)(iVar11 + 0x33c);
      *(undefined4 *)(in_ECX + 0x340) = uVar8;
    }
    uVar8 = FUN_006eef60();
    uVar15 = 0;
    pTVar14 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
    pTVar13 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar8 = FUN_00428b20(1000,0xf,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,3,uVar8);
    iVar11 = __RTDynamicCast(uVar8,uVar4,pTVar13,pTVar14,uVar15);
    *(float *)(iVar11 + 0x358) = *(float *)(in_ECX + 0x350) + 1.0;
  }
  else if (param_1 == 0x26b) {
    *(undefined4 *)(in_ECX + 0x134c) = 1;
    *(undefined4 *)(in_ECX + 0x1350) = 0;
    *(undefined4 *)(in_ECX + 0x1348) = 0;
    *(undefined4 *)(in_ECX + 0x1d8c) = 0;
    *(undefined4 *)(in_ECX + 0x1d88) = 0;
    *(undefined4 *)(in_ECX + 0x1da4) = 0;
    *(undefined4 *)(in_ECX + 0x1340) = 0;
    *(undefined1 *)(in_ECX + 0x171) = 1;
    *(undefined4 *)(in_ECX + 0x13bc) = 0x5a;
    FUN_007ab380(0x26b,"Pickup","PlayerPickupSparkle");
    uVar8 = FUN_006eef60();
    piVar5 = (int *)FUN_00428b20(1000,0x90,in_ECX + 0x33c,&DAT_00c7b640,0,2,uVar8);
    iVar11 = FUN_006eef60();
    piVar5[0x3b] = (int)((float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                         2.3283064e-10 * 360.0);
    fVar12 = DAT_00c3793c * 1.5;
    piVar5[0x3a] = (int)(DAT_00c37940 * 1.5);
    piVar5[0x39] = (int)fVar12;
    (**(code **)(*piVar5 + 0x40))(0x43480000);
    (**(code **)(*piVar5 + 0xc))();
    local_ac[0] = 0x50;
    FUN_00956780();
    FUN_0092dc30(local_ac[0],0x3f800000,2,0,0x3f800000,0);
    local_ac[0] = 0x10a;
    FUN_00956780();
    FUN_0092dc30(local_ac[0],0x3f800000,2,0,0x3f800000,0);
    FUN_00703670(0xe);
  }
  else {
    if (param_1 != 0x2b0) goto switchD_007a244f_caseD_c;
    FUN_009302e0(0x2b0,1,1);
    *(undefined4 *)(in_ECX + 0x134c) = 0;
    *(undefined4 *)(in_ECX + 0x1350) = 0;
    *(undefined4 *)(in_ECX + 0x1348) = 0;
    *(undefined4 *)(in_ECX + 0x1d8c) = 0;
    *(undefined4 *)(in_ECX + 0x1d88) = 0;
    *(undefined4 *)(in_ECX + 0x1da4) = 0;
    if (*(int *)(in_ECX + 0x1340) < 1) {
      iVar11 = FUN_007cafe0();
      if (iVar11 == 4) {
        *(undefined4 *)(in_ECX + 0x1344) = 0;
        FUN_007ca840(1);
      }
      else {
        iVar11 = FUN_007cafe0();
        if (iVar11 == 3) {
          *(undefined4 *)(in_ECX + 0x1344) = 2;
          *(undefined4 *)(in_ECX + 0x1340) = 2;
        }
        else if (*(int *)(in_ECX + 0x13c0) == 0x12) {
          *(undefined4 *)(in_ECX + 0x1340) = 2;
          *(undefined4 *)(in_ECX + 0x1344) = 1;
        }
        else {
          *(undefined4 *)(in_ECX + 0x1344) = 0;
          *(undefined4 *)(in_ECX + 0x134c) = 1;
        }
      }
    }
    else {
      *(undefined4 *)(in_ECX + 0x1344) = 1;
      iVar11 = FUN_007cafe0();
      if (iVar11 == 3) {
        *(undefined4 *)(in_ECX + 0x1344) = 2;
      }
    }
    iVar11 = *(int *)(in_ECX + 0x1d9c);
    *(undefined1 *)(in_ECX + 0x171) = 1;
    *(undefined4 *)(in_ECX + 0x13bc) = 0x5a;
    if (iVar11 != 0) {
      uVar8 = *(undefined4 *)(iVar11 + 0x340);
      *(undefined4 *)(in_ECX + 0x33c) = *(undefined4 *)(iVar11 + 0x33c);
      *(undefined4 *)(in_ECX + 0x340) = uVar8;
    }
    iVar11 = *(int *)(in_ECX + 0x13c0);
    if ((iVar11 == 0x10) || (iVar11 == 0x23)) {
      local_ac[0] = 0x1b;
      FUN_00956780();
      FUN_0092dc30(local_ac[0],0x3fa00000,2,0,0x3f800000,0);
      local_ac[0] = 0x50;
      FUN_00956780();
      FUN_0092dc30(local_ac[0],0x3f800000,2,0,0x3f800000,0);
      FUN_00407170();
      local_ac[0] = 0xf;
      uVar8 = 0x7a2e79;
      FUN_006b31b0(local_ac);
LAB_007a2e82:
      uVar4 = FUN_00407170();
      FUN_006b6550(in_ECX + 0x33c,uVar4);
    }
    else {
      if (((iVar11 == 10) || (iVar11 == 0x1f)) || (iVar11 == 0x27)) {
        local_ac[0] = 0x50;
        FUN_00956780();
        FUN_0092dc30(local_ac[0],0x3f800000,2,0,0x3f800000,0);
        uVar4 = FUN_006eef60();
        uVar8 = 0xf;
        FUN_00428b20(1000,0xf,in_ECX + 0x33c,&DAT_00c7b640,0,0,uVar4);
        goto LAB_007a2e82;
      }
      local_ac[0] = 0x1c;
      FUN_00956780();
      FUN_0092dc30(local_ac[0],0x3fa00000,2,0,0x3f800000,0);
      local_ac[0] = 0x50;
      FUN_00956780();
      FUN_0092dc30(local_ac[0],0x3f800000,2,0,0x3f800000,0);
      uVar8 = FUN_006eef60();
      FUN_00428b20(1000,2,in_ECX + 0x33c,&DAT_00c7b640,0,3,uVar8);
      FUN_00407170();
      local_ac[0] = 7;
      uVar8 = 0x7a2d08;
      FUN_006b31b0(local_ac);
      uVar4 = FUN_00407170();
      FUN_006b66c0(in_ECX + 0x33c,uVar4);
    }
    *(undefined4 *)(in_ECX + 0x1efc) = 0x40c00000;
    FUN_00703670(6);
    FUN_006fed60(in_ECX + 0x33c,in_ECX,0,0,0,uVar8,0x42480000,DAT_00c79100,DAT_00c79104,DAT_00c79108
                 ,DAT_00c7910c);
  }
  piVar5 = (int *)(in_ECX + 0x13bc);
  *(undefined1 *)(in_ECX + 0x171) = 1;
  local_ac[0] = 0x5a;
  piVar7 = local_ac;
  if (0x59 < *piVar5) {
    piVar7 = piVar5;
  }
  *piVar5 = *piVar7;
LAB_007a32b9:
  FUN_007c9ea0();
  if (((*(int *)(DAT_00c71678 + 0x26614) < 2) && (*(char *)(in_ECX + 0x173) == '\0')) &&
     (0 < *(int *)(in_ECX + 0x194c))) {
    iVar11 = *(int *)(in_ECX + 0x1344);
    if (*(int *)(in_ECX + 0x1340) < *(int *)(in_ECX + 0x1344)) {
      iVar11 = *(int *)(in_ECX + 0x1340);
    }
    iVar11 = (iVar11 + 1) / 2 + (*(int *)(in_ECX + 0x134c) + 1) / 2 + *(int *)(in_ECX + 0x1d88);
    if (iVar11 < *(int *)(in_ECX + 0x194c)) {
      FUN_007ca2d0(*(int *)(in_ECX + 0x194c) - iVar11);
      *(int *)(in_ECX + 0x194c) = iVar11;
    }
  }
  ExceptionList = local_1c;
  return;
}

