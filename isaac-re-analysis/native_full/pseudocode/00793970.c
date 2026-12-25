/* Static decompiler output; not original source. Address 0x00793970 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00793970(int *param_1)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int *in_ECX;
  uint uVar8;
  uint uVar9;
  int iVar10;
  float fVar11;
  int in_XMM0_Da;
  float fVar12;
  undefined8 uVar13;
  double dVar14;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  char local_d8 [4];
  undefined8 local_d4;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  char local_a5;
  float local_a4;
  float local_a0;
  float local_9c;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00aff6f0;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  iVar10 = *param_1;
  local_14 = uVar3;
  if (((iVar10 == 1) || (iVar10 == 3)) || (iVar10 == 4)) {
    ExceptionList = &local_10;
    if ((param_1[1] == 0x76) && (iVar10 = FUN_00770ca0(0x76,0), iVar10 < 2)) {
      FUN_0075d850();
    }
    if ((param_1[1] == 0x299) && (iVar10 = FUN_00770ca0(0x299,0), iVar10 < 2)) {
      FUN_0075d850();
    }
    if ((param_1[1] == 0x2da) && (iVar10 = FUN_00770ca0(0x2da,0), iVar10 < 2)) {
      FUN_0075d850();
    }
    if (param_1[1] == 0x271) {
      if (-1 < in_ECX[0x49b]) {
        local_b0 = (float)(in_ECX[0x49b] * 0x130 + in_ECX[0x488]);
        piVar7 = *(int **)((int)local_b0 + 0x114);
        if (((piVar7 != (int *)0x0) && (*piVar7 == 3)) && (piVar7[1] == 0x271)) {
          local_a4 = 1.45735e-42;
          FUN_00956780(uVar3);
          FUN_0092dc30(local_a4,0x3f800000,2,0,0x3f800000,0);
          FUN_00407690(local_b0);
          FUN_00407e90();
          uVar3 = 0;
          if (*(int *)(DAT_00c71678 + 0x1d258) != 0) {
            do {
              iVar10 = FUN_0040b220();
              uVar3 = uVar3 + 1;
              *(int *)(iVar10 + 0x40) = DAT_00c7b640;
              in_XMM0_Da = DAT_00c7b644;
              *(int *)(iVar10 + 0x44) = DAT_00c7b644;
            } while (uVar3 < *(uint *)(DAT_00c71678 + 0x1d258));
          }
          iVar10 = DAT_00c71678;
          cVar2 = FUN_0040a5d0("TransformBack",1);
          if (cVar2 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(iVar10 + 0x1d21c) = 1;
          }
          FUN_009ad210(0x2d,0,in_ECX);
          iVar10 = DAT_00c71678;
          *(undefined1 *)((int)in_ECX + 0x171) = 0;
          FUN_00a112c0(1,"[Frame %d] Mega Mush Ending, starting Shrink Animation \n",
                       *(undefined4 *)(iVar10 + 0x264f8));
        }
      }
      iVar10 = in_ECX[0x4ef];
      if (iVar10 < 0x5a) {
        iVar10 = 0x5a;
      }
      in_ECX[0x4ef] = iVar10;
    }
    FUN_007ad330(param_1[1],1);
    iVar5 = DAT_00c7169c;
    iVar10 = param_1[1];
    if (iVar10 < 300) {
      if (iVar10 == 299) {
switchD_00794b06_caseD_42:
        FUN_007ea2d0();
        *(int *)(iVar5 + 0x2a2d4) = in_XMM0_Da;
        iVar10 = DAT_00c7169c;
        if (param_1[1] == 0x12a) {
          *(undefined4 *)(*(int *)(DAT_00c7169c + 0x29fbc) * 0x184 + 0x2a138 + DAT_00c7169c) =
               *(undefined4 *)(DAT_00c7169c + 0x2a354);
          *(undefined4 *)(*(int *)(iVar10 + 0x29fbc) * 0x184 + 0x2a13c + iVar10) = 0x3da3d70a;
          ExceptionList = local_10;
          return;
        }
        if (param_1[1] != 299) {
          ExceptionList = local_10;
          return;
        }
        FUN_007ad4e0();
        in_ECX[0x55d] = in_ECX[0x55d] | 0x1000;
        FUN_00763570();
        ExceptionList = local_10;
        return;
      }
      switch(iVar10) {
      case 0x42:
      case 0x4d:
      case 0x5d:
      case 0x12a:
        goto switchD_00794b06_caseD_42;
      default:
        ExceptionList = local_10;
        return;
      case 0x75:
        goto switchD_00794b06_caseD_75;
      case 0x11a:
        if (in_ECX[0xb] != 0) {
          ExceptionList = local_10;
          return;
        }
        in_ECX[0x62] = 4;
        goto LAB_00794b21;
      }
    }
    if (0x262 < iVar10) {
      if (iVar10 != 0x2c0) {
        if (iVar10 != 0x2c1) {
          ExceptionList = local_10;
          return;
        }
        if (((in_ECX[0x803] != 0) && (iVar10 = FUN_006a8990(), iVar10 != 0)) &&
           (*(int *)(iVar10 + 0x28) == 1000)) {
          *(undefined4 *)(iVar10 + 0x45c) = 1;
          *(undefined4 *)(iVar10 + 0x460) = 1;
        }
        *(undefined1 *)(in_ECX + 0x801) = 1;
        ExceptionList = local_10;
        return;
      }
      local_a4 = 8.32371e-43;
      FUN_00956780();
      FUN_0092dc30(local_a4,0x3f800000,2,0,0x3f800000,0);
      FUN_007afc20();
      FUN_007eb870();
      if (in_ECX[0x7cb] != 2) {
        ExceptionList = local_10;
        return;
      }
      if (in_ECX[0x7cc] < 1) {
        ExceptionList = local_10;
        return;
      }
      in_ECX[0x7cb] = 5;
      ExceptionList = local_10;
      return;
    }
    if (iVar10 == 0x262) {
switchD_00794b06_caseD_75:
      FUN_0075d1d0(param_1,0);
      ExceptionList = local_10;
      return;
    }
    if (iVar10 == 0x199) {
      if (in_ECX[0xb] != 0) {
        ExceptionList = local_10;
        return;
      }
LAB_00794b21:
      in_ECX[0x55d] = in_ECX[0x55d] | 0x80;
      FUN_00763570();
      ExceptionList = local_10;
      return;
    }
    if (iVar10 != 0x1f1) {
      if (iVar10 != 0x246) {
        ExceptionList = local_10;
        return;
      }
switchD_00793aab_caseD_47:
      FUN_005cb480();
      ExceptionList = local_10;
      return;
    }
  }
  else {
    if (iVar10 != 2) {
      if (iVar10 != 0) {
        return;
      }
      iVar10 = param_1[1];
      if ((iVar10 < 0) ||
         (*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) >> 2 <= iVar10)) {
        local_a0 = 0.0;
      }
      else {
        local_a0 = *(float *)(*(int *)(DAT_00c7169c + 0x2a41c) + iVar10 * 4);
      }
      local_a5 = '\0';
      ExceptionList = &local_10;
      if (iVar10 == 0x3f) {
        if (*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) >> 2 < 0x45) {
          iVar10 = 0;
        }
        else {
          iVar10 = *(int *)(*(int *)(DAT_00c7169c + 0x2a41c) + 0x110);
        }
        uVar3 = 0;
        piVar7 = in_ECX + 0x48b;
        do {
          if ((-1 < *piVar7) && (*(int *)(*piVar7 * 0x130 + in_ECX[0x488] + 0x114) == iVar10)) {
            local_a5 = '\x01';
            goto LAB_00793a80;
          }
          uVar3 = uVar3 + 1;
          piVar7 = piVar7 + 4;
        } while (uVar3 < 0xf);
        local_a5 = '\0';
LAB_00793a80:
        FUN_0075d850();
      }
      FUN_0075d850();
      switch(param_1[1]) {
      case 0x32:
        uVar3 = 0;
        iVar10 = *(int *)(DAT_00c71678 + 0x18300);
        if (*(int *)(iVar10 + 0x1264) != 0) {
          do {
            iVar5 = *(int *)(*(int *)(iVar10 + 0x125c) + uVar3 * 4);
            if ((*(int *)(iVar5 + 0x28) == 3) && (*(int **)(iVar5 + 0x410) == in_ECX)) {
              *(uint *)(iVar5 + 0x16c) = *(uint *)(iVar5 + 0x16c) & 0xfffffdff;
              *(undefined4 *)(iVar5 + 0x168) = *(undefined4 *)(iVar5 + 0x168);
              *(undefined4 *)(iVar5 + 0x370) = *(undefined4 *)(*(int *)(iVar5 + 0x330) + 0x38);
            }
            uVar3 = uVar3 + 1;
          } while (uVar3 < *(uint *)(iVar10 + 0x1264));
        }
        cVar2 = FUN_007706e0(0x248,0);
        if (cVar2 != '\0') {
          FUN_0041af60(local_d8,3,0xce,0x28f,0,0);
          local_8 = 0;
          fVar11 = 0.0;
          fVar12 = local_cc;
          if (local_cc != 0.0) {
            do {
              piVar7 = *(int **)((int)local_d4 + (int)fVar11 * 4);
              if ((int *)piVar7[0x104] == in_ECX) {
                uStack_3c = 0;
                uStack_38 = 0;
                uStack_34 = 0;
                local_30 = 0;
                iStack_2c = DAT_00c7b640;
                iStack_28 = DAT_00c7b644;
                iStack_24 = DAT_00c7b640;
                local_20 = DAT_00c7b644;
                local_1c = 0;
                local_18 = 0;
                (**(code **)(*piVar7 + 0x24))();
                fVar12 = local_cc;
              }
              fVar11 = (float)((int)fVar11 + 1);
            } while ((uint)fVar11 < (uint)fVar12);
          }
          local_8 = 0xffffffff;
          if (local_d8[0] == '\0') {
            local_8 = 1;
            FUN_00a648b0(0,0);
            local_8 = 0xffffffff;
          }
        }
        FUN_00763570();
        ExceptionList = local_10;
        return;
      default:
        ExceptionList = local_10;
        return;
      case 0x3e:
        iVar10 = in_ECX[0x7b3];
        if (0 < iVar10) {
          do {
            if (2 < in_ECX[0x4d3] + in_ECX[0x762] * 2 + in_ECX[0x4d0]) {
              FUN_007588a0(0xfffffffe,0);
            }
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
        in_ECX[0x7b3] = 0;
        ExceptionList = local_10;
        return;
      case 0x3f:
        cVar2 = FUN_00930680();
        if (cVar2 != '\0') {
          ExceptionList = local_10;
          return;
        }
        if (local_a5 == '\0') {
          FUN_00407170(&DAT_00c7b640,0x3f800000);
          FUN_006b31b0(&DAT_00b6bc90);
        }
        else {
          FUN_00407170(&DAT_00c7b640,0x3f800000);
          FUN_006b31b0(&DAT_00b6bc8c);
          iVar10 = 6;
          do {
            iVar5 = FUN_006eef60();
            local_a0 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                       2.3283064e-10 * 3.14;
            local_a0 = local_a0 + local_a0;
            iVar5 = FUN_006eef60();
            local_9c = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                       2.3283064e-10;
            fVar12 = local_a0;
            FUN_0041d540();
            local_c4 = fVar12 * local_9c * 0.5 * (float)in_ECX[0xdc] + (float)in_ECX[0xcf];
            fVar12 = local_a0;
            FUN_0041d520();
            local_c0 = fVar12 * local_9c * 0.5 * (float)in_ECX[0xdc] + (float)in_ECX[0xd0];
            iVar5 = FUN_006eef60();
            local_9c = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                       2.3283064e-10 * 3.14;
            local_9c = local_9c + local_9c;
            iVar5 = FUN_006eef60();
            local_a0 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                       2.3283064e-10 * 4.0 + 2.0;
            fVar12 = local_9c;
            FUN_0041d540();
            local_b4 = fVar12 * local_a0;
            fVar12 = local_9c;
            FUN_0041d520();
            local_b0 = fVar12 * local_a0;
            uVar6 = FUN_006eef60();
            FUN_00428b20(1000,0x23,&local_c4,&local_b4,in_ECX,0,uVar6);
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
        local_9c = 1.91978e-43;
        FUN_00956780();
        FUN_0092dc30(local_9c,0x3f800000,2,0,0x3f800000,0);
        ExceptionList = local_10;
        return;
      case 0x42:
        cVar2 = FUN_00930680();
        if (cVar2 != '\0') {
          ExceptionList = local_10;
          return;
        }
        if (in_ECX[0x7b5] < 1) {
          ExceptionList = local_10;
          return;
        }
        uVar13 = FUN_007cafe0();
        iVar10 = (int)((ulonglong)uVar13 >> 0x20);
        if ((int)uVar13 != 0) {
          ExceptionList = local_10;
          return;
        }
        local_a4 = (float)in_ECX[0x762];
        if (iVar10 < in_ECX[0x762]) {
          local_a4 = (float)iVar10;
        }
        iVar10 = 0;
        do {
          if (in_ECX[0x762] < 1) break;
          uVar3 = in_ECX[0x763];
          in_ECX[0x762] = in_ECX[0x762] + -1;
          uVar9 = 0;
          do {
            uVar8 = 1 << ((byte)uVar9 & 0x1f);
            if ((uVar3 & uVar8) != 0) {
              uVar8 = uVar8 - 1;
              in_ECX[0x763] = uVar3 >> 1 & ~uVar8 | uVar8 & uVar3;
              break;
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 < 0x20);
          iVar10 = iVar10 + 1;
        } while (iVar10 < in_ECX[0x7b5]);
        FUN_007588a0((int)local_a4 * 2,0);
        FUN_007c9ea0();
        in_ECX[0x7b5] = 0;
        ExceptionList = local_10;
        return;
      case 0x43:
        cVar2 = FUN_00930680();
        if (cVar2 != '\0') {
          ExceptionList = local_10;
          return;
        }
        cVar2 = FUN_009305f0();
        if (cVar2 != '\0') {
          ExceptionList = local_10;
          return;
        }
        FUN_009302e0(0x21,1,1);
        ExceptionList = local_10;
        return;
      case 0x46:
        local_9c = 1.12104e-43;
        FUN_00956780();
        FUN_0092dc30(local_9c,0x3f800000,2,0,0x3f800000,0);
        uVar6 = FUN_00407170();
        FUN_006b6550(in_ECX + 0xcf,uVar6);
        FUN_00703670();
        uVar3 = FUN_007e90f0();
        uVar9 = 0;
        local_d4 = 0x700000005;
        local_9c = 3.08286e-44;
        while( true ) {
          local_a4 = *(float *)(DAT_00c71678 + 0x18300);
          if (uVar3 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          uVar3 = uVar3 >> ((byte)local_d4 & 0x1f) ^ uVar3;
          uVar3 = uVar3 << ((byte)((ulonglong)local_d4 >> 0x20) & 0x1f) ^ uVar3;
          uVar3 = uVar3 >> (SUB41(local_9c,0) & 0x1f) ^ uVar3;
          local_a4 = (float)FUN_007ec0a0();
          if (uVar9 == 0) {
            local_bc = (float)in_ECX[0xcf] - 40.0;
            pfVar4 = &local_bc;
            local_b8 = (float)in_ECX[0xd0] - 0.0;
          }
          else {
            local_b4 = (float)in_ECX[0xcf] + 40.0;
            pfVar4 = &local_b4;
            local_b0 = (float)in_ECX[0xd0] + 0.0;
          }
          FUN_00813520(&local_c4,pfVar4,0x42200000,0,0,0);
          if (uVar3 == 0) break;
          uVar3 = uVar3 >> ((byte)local_d4 & 0x1f) ^ uVar3;
          uVar3 = uVar3 << ((byte)((ulonglong)local_d4 >> 0x20) & 0x1f) ^ uVar3;
          uVar3 = uVar3 >> (SUB41(local_9c,0) & 0x1f) ^ uVar3;
          FUN_00428b20(5,100,&local_c4,&DAT_00c7b640,0,local_a4,uVar3);
          uVar6 = FUN_006eef60();
          piVar7 = (int *)FUN_00428b20(1000,0xf,&local_c4,&DAT_00c7b640,0,0,uVar6);
          (**(code **)(*piVar7 + 0xc))();
          uVar9 = uVar9 + 1;
          if (1 < uVar9) {
            cVar2 = FUN_0040a4d0();
            if ((cVar2 == '\0') && (cVar2 = FUN_0040a4d0(), cVar2 == '\0')) {
              ExceptionList = local_10;
              return;
            }
            FUN_00407f10();
            pfVar4 = (float *)FUN_0040b1a0();
            if (pfVar4 == (float *)0x0) {
              ExceptionList = local_10;
              return;
            }
            uVar6 = FUN_006eef60();
            piVar7 = (int *)FUN_00428b20(1000,0xf,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar6);
            fVar12 = (float)in_ECX[0x3a];
            fVar11 = pfVar4[1];
            piVar7[0x37] = (int)((float)in_ECX[0x39] * *pfVar4);
            piVar7[0x38] = (int)(fVar12 * fVar11);
            (**(code **)(*piVar7 + 0xc))();
            ExceptionList = local_10;
            return;
          }
        }
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      case 0x47:
        goto switchD_00793aab_caseD_47;
      case 0x65:
        iVar10 = in_ECX[0x7ab];
        if (iVar10 == 0) {
          ExceptionList = local_10;
          return;
        }
        local_a0 = *(float *)(iVar10 + 0x340) - (float)in_ECX[0xd0];
        local_ac = *(float *)(iVar10 + 0x33c) - (float)in_ECX[0xcf];
        local_b8 = local_a0 * 0.1;
        local_bc = local_ac * 0.1;
        fVar12 = local_b8 * local_b8 + local_bc * local_bc;
        local_a4 = local_bc;
        local_9c = local_b8;
        FUN_00435a50();
        if ((4.0 < fVar12) && (0.0 < fVar12)) {
          local_bc = local_a4 * (4.0 / fVar12);
          local_b8 = local_9c * (4.0 / fVar12);
        }
        fVar12 = local_a0 * local_a0 + local_ac * local_ac;
        FUN_00435a50();
        local_ac = fVar12 / 20.0;
        dVar14 = floor((double)local_ac);
        local_ac = (float)dVar14;
        iVar10 = (int)dVar14;
        if (iVar10 < 4) {
          iVar10 = 4;
        }
        if (0xc < iVar10) {
          iVar10 = 0xc;
        }
        if (0 < iVar10) {
          local_b0 = (float)(iVar10 + 1);
          local_c0 = 0.0;
          do {
            local_c0 = (float)((int)local_c0 + 1);
            local_a0 = (float)(int)local_c0 / local_b0;
            local_dc = *(float *)(in_ECX[0x7ab] + 0x33c);
            local_c8 = *(float *)(in_ECX[0x7ab] + 0x340);
            local_ac = (float)in_ECX[0xcf];
            local_e0 = (float)in_ECX[0xd0];
            iVar5 = FUN_006eef60();
            local_9c = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                       2.3283064e-10 * 3.14;
            local_9c = local_9c + local_9c;
            iVar5 = FUN_006eef60();
            local_a4 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                       2.3283064e-10;
            fVar12 = local_9c;
            FUN_0041d540();
            local_d4 = CONCAT44(fVar12 * local_a4 * 15.0 +
                                (local_dc - local_ac) * local_a0 + local_ac,(int)local_d4);
            fVar12 = local_9c;
            FUN_0041d520();
            local_cc = fVar12 * local_a4 * 15.0 + (local_c8 - local_e0) * local_a0 + local_e0;
            uVar6 = FUN_006eef60();
            iVar5 = FUN_006eef60();
            local_e4 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                       2.3283064e-10 * 0.5 + 0.5;
            local_e8 = local_bc * local_e4;
            local_e4 = local_b8 * local_e4;
            piVar7 = (int *)FUN_00428b20(1000,0x6f,(int)&local_d4 + 4,&local_e8,0,0,uVar6);
            local_20 = 0x3f800000;
            local_1c = 0x3f800000;
            local_30 = 0;
            iStack_2c = 0;
            iStack_28 = 0;
            iStack_24 = 0;
            local_40 = 0x3f800000;
            uStack_3c = 0x3f800000;
            uStack_38 = 0x3f800000;
            uStack_34 = 0x3f800000;
            local_18 = 0x3f800000;
            (**(code **)(*piVar7 + 0x3c))(&local_40,0xffffffff,0xff);
            local_c8 = local_a0 * DAT_00c3793c;
            local_a0 = local_a0 * DAT_00c37940;
            iVar5 = FUN_006eef60();
            fVar12 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                     2.3283064e-10 * 0.3 + 0.3;
            piVar7[0x39] = (int)(local_c8 * fVar12);
            piVar7[0x3a] = (int)(local_a0 * fVar12);
            fVar12 = (float)in_ECX[0xd4];
            fVar11 = (float)in_ECX[0x3a];
            piVar7[0xd3] = (int)((float)in_ECX[0xd3] + 0.0);
            piVar7[0xd4] = (int)(fVar12 - fVar11 * 16.0);
          } while ((int)local_c0 < iVar10);
        }
        uVar6 = FUN_006eef60();
        piVar7 = (int *)FUN_00428b20(1000,0x10,in_ECX + 0xcf,&local_bc,0,10,uVar6);
        local_20 = 0;
        local_40 = 0x3f800000;
        uStack_3c = 0x3f800000;
        uStack_38 = 0x3f800000;
        uStack_34 = 0x3f800000;
        local_30 = 0x3f800000;
        iStack_2c = 0x3f800000;
        iStack_28 = 0x3f800000;
        iStack_24 = 0x3f800000;
        local_1c = 0;
        local_18 = 0;
        (**(code **)(*piVar7 + 0x3c))(&local_40,0xffffffff,0xff,0,1);
        piVar7[0xd3] = in_ECX[0xd3];
        piVar7[0xd4] = in_ECX[0xd4];
        piVar7[0x39] = in_ECX[0x39];
        piVar7[0x3a] = in_ECX[0x3a];
        in_ECX[0xd8] = DAT_00c7b640;
        in_ECX[0xd9] = DAT_00c7b644;
        local_cc = *(float *)(in_ECX[0x7ab] + 0x340);
        local_d4 = CONCAT44(*(undefined4 *)(in_ECX[0x7ab] + 0x33c),(int)local_d4);
        FUN_007cd950((int)&local_d4 + 4,0,0);
        iVar10 = in_ECX[0x4ef];
        if (iVar10 < 0x5a) {
          iVar10 = 0x5a;
        }
        in_ECX[0x4ef] = iVar10;
        (**(code **)(*in_ECX + 0x60))();
        local_20 = 0x3f800000;
        local_30 = 0;
        iStack_2c = 0;
        iStack_28 = 0;
        iStack_24 = 0;
        local_1c = 0x3f800000;
        pcVar1 = *(code **)(*in_ECX + 0x3c);
        local_40 = 0x3f800000;
        uStack_3c = 0x3f800000;
        uStack_38 = 0x3f800000;
        uStack_34 = 0x3f800000;
        local_18 = 0x3f800000;
        FUN_004071c0(in_ECX + 0x3c);
        uVar6 = FUN_004072e0();
        (*pcVar1)(uVar6,8,0xff,1,1);
        (**(code **)(*(int *)in_ECX[0x7ab] + 0x28))();
        ExceptionList = local_10;
        return;
      }
    }
    ExceptionList = &local_10;
    FUN_007ad3a0();
    if (param_1[1] != 0x45) {
      ExceptionList = local_10;
      return;
    }
  }
  (**(code **)(*in_ECX + 0x60))();
  ExceptionList = local_10;
  return;
}

