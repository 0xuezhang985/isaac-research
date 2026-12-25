/* Static decompiler output; not original source. Address 0x006d5400 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006d5400(void)

{
  uint uVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int *in_ECX;
  int iVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint *puVar9;
  int iVar10;
  float fVar11;
  undefined4 in_stack_fffffcdc;
  undefined4 in_stack_fffffce0;
  int *in_stack_fffffce4;
  undefined4 in_stack_fffffce8;
  undefined1 local_2f4 [40];
  undefined1 local_2cc [40];
  undefined1 local_2a4 [40];
  undefined1 local_27c [40];
  undefined1 local_254 [40];
  undefined1 local_22c [40];
  undefined1 local_204 [40];
  undefined1 local_1dc [40];
  undefined1 local_1b4 [40];
  undefined1 local_18c [40];
  undefined1 local_164 [40];
  undefined1 local_13c [40];
  undefined1 local_114 [40];
  undefined1 local_ec [12];
  undefined8 local_e0;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  char local_ac [4];
  int local_a8;
  float local_a0;
  char local_9c [4];
  int local_98;
  uint local_90;
  int local_8c [3];
  undefined4 local_80;
  int *local_7c;
  int local_78;
  int *local_74;
  float local_70;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afac5b;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (*(char *)((int)in_ECX + 0xc3d) == '\0') {
    if (*(char *)((int)in_ECX + 0xc63) != '\0') {
      FUN_006bf120(local_14);
    }
  }
  else {
    FUN_007fec00(in_ECX);
  }
  if ((in_ECX[10] == 0x38f) && (in_ECX[0xb] == 1)) {
    FUN_00581200();
  }
  if ((in_ECX[0x5a] & 0x400000U) != 0) {
    if ((in_ECX[0x2e6] & 4U) == 0) {
      uVar4 = FUN_006eef60();
      iVar10 = uVar4 % 3 + 1;
    }
    else {
      uVar4 = FUN_006eef60();
      iVar10 = uVar4 % 5 + 2;
    }
    if (iVar10 != 0) {
      do {
        iVar5 = FUN_00703950(in_ECX + 0xcf);
        *(int *)(iVar5 + 0x1370) = *(int *)(iVar5 + 0x1370) + 1;
        FUN_00638e30(&DAT_00c7b640);
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
  }
  local_70 = 0.0;
  if ((in_ECX[0x5b] & 0x400U) == 0) {
    if ((in_ECX[0x5a] & 0x800000U) != 0) {
      uVar4 = in_ECX[0xf7];
      if (uVar4 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar4 = in_ECX[0xf7];
        if (uVar4 == 0) {
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      uVar4 = uVar4 >> ((byte)in_ECX[0xf8] & 0x1f) ^ uVar4;
      uVar4 = uVar4 << ((byte)in_ECX[0xf9] & 0x1f) ^ uVar4;
      uVar4 = uVar4 >> ((byte)in_ECX[0xfa] & 0x1f) ^ uVar4;
      in_ECX[0xf7] = uVar4;
      if (uVar4 == (uVar4 / 5) * 5) {
        uVar6 = FUN_006eef60();
        in_stack_fffffce8 = FUN_0081e520(local_ec,in_ECX + 0xcf,0);
        in_stack_fffffce4 = (int *)0xa;
        in_stack_fffffce0 = 5;
        in_stack_fffffcdc = 0x6d55be;
        FUN_00428b20(5,10,in_stack_fffffce8,&DAT_00c7b640,0,6,uVar6);
      }
    }
    uVar4 = in_ECX[0xf7];
    if (uVar4 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar4 = in_ECX[0xf7];
      if (uVar4 == 0) {
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    uVar4 = uVar4 >> ((byte)in_ECX[0xf8] & 0x1f) ^ uVar4;
    uVar4 = uVar4 << ((byte)in_ECX[0xf9] & 0x1f) ^ uVar4;
    uVar4 = uVar4 >> ((byte)in_ECX[0xfa] & 0x1f) ^ uVar4;
    in_ECX[0xf7] = uVar4;
    iVar10 = FUN_009be140(0x1b2,uVar4,0);
    if ((iVar10 != 0) && ((in_ECX[0x5a] & 0x10000020U) != 0 || (in_ECX[0x5b] & 0x20000U) != 0)) {
      iVar8 = *(int *)(iVar10 + 0x1358) + 1;
      iVar5 = 0x14;
      if (iVar8 < 0x14) {
        iVar5 = iVar8;
      }
      *(int *)(iVar10 + 0x1358) = iVar5;
      iVar10 = DAT_00c71678;
      if (*(int *)(DAT_00c71678 + 0x22ed4) != 2) {
        *(undefined4 *)(DAT_00c71678 + 0x22ed4) = 1;
        *(undefined4 *)(iVar10 + 0x22edc) = 2;
      }
    }
  }
  if (in_ECX[10] == 0x197) {
    in_ECX[0x5a] = in_ECX[0x5a] | 8;
    in_ECX[0x5b] = in_ECX[0x5b];
  }
  else {
    (**(code **)(*in_ECX + 0x28))();
  }
  iVar10 = FUN_009be080(0x1d2,DAT_00c71678 + 0x1baa8,0);
  if ((iVar10 != 0) &&
     (((in_ECX[0x5b] & 2U) != 0 || (*(char *)(*(int *)(DAT_00c71678 + 0x18300) + 0x72a0) == '\0'))))
  {
    piVar7 = in_ECX + 0xcf;
    local_40 = 0x3f800000;
    uStack_3c = 0x3f800000;
    uStack_38 = 0x3f800000;
    uStack_34 = 0x3f800000;
    in_stack_fffffce8 = 0x42aa0000;
    local_20 = 0;
    local_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    local_1c = 0;
    local_18 = 0;
    in_stack_fffffce0 = 0x6d573a;
    in_stack_fffffce4 = piVar7;
    FUN_00703be0(piVar7,0x42aa0000,iVar10,0x3f800000,1,&local_40);
    FUN_0041a790(local_9c,piVar7,8);
    uVar4 = 0;
    local_8 = 0;
    if (local_90 != 0) {
      do {
        if ((*(int **)(local_98 + uVar4 * 4) != in_ECX) && (cVar3 = FUN_006ac560(0), cVar3 != '\0'))
        {
          iVar10 = *(int *)(local_98 + uVar4 * 4);
          *(uint *)(iVar10 + 0x16c) = *(uint *)(iVar10 + 0x16c) | 2;
          *(undefined4 *)(iVar10 + 0x168) = *(undefined4 *)(iVar10 + 0x168);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < local_90);
    }
    local_8 = 0xffffffff;
    if (local_9c[0] == '\0') {
      if (DAT_00c7de78 == 0) {
        puVar9 = &DAT_00c7f618;
      }
      else {
        puVar9 = (uint *)(DAT_00c7de78 + 0x30);
      }
      if (local_98 != 0) {
        uVar1 = *(uint *)(local_98 + -4);
        uVar4 = *puVar9;
        *puVar9 = *puVar9 - uVar1;
        puVar9[1] = puVar9[1] - (uint)(uVar4 < uVar1);
        free((void *)(local_98 + -4));
      }
      local_8 = 0xffffffff;
    }
  }
  local_74 = (int *)FUN_009be080(0x198,DAT_00c71678 + 0x1baa8,0);
  if (local_74 != (int *)0x0) {
    uVar4 = in_ECX[0xfb];
    local_e0 = 0x70000000b;
    local_d8 = 0xc;
    if (uVar4 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    uVar4 = uVar4 >> 0xb ^ uVar4;
    uVar4 = uVar4 << 7 ^ uVar4;
    uVar4 = uVar4 >> 0xc ^ uVar4;
    for (piVar7 = *(int **)(DAT_00c71678 + 0x1baa8); piVar7 != *(int **)(DAT_00c71678 + 0x1baac);
        piVar7 = piVar7 + 1) {
      iVar10 = *piVar7;
      if ((*(int *)(iVar10 + 0x2c) == 0) && (*(char *)(iVar10 + 0x20a9) == '\0')) {
        local_70 = local_70 + *(float *)(iVar10 + 0x156c);
      }
    }
    if ((float)((double)(int)uVar4 + (double)(&DAT_00bacb00)[-((int)uVar4 >> 0x1f)]) * 2.3283062e-10
        < local_70 * 0.025 + 0.25) {
      piVar7 = (int *)FUN_007c8dc0(0x3c);
      piVar7[0xcf] = in_ECX[0xcf];
      piVar7[0xd0] = in_ECX[0xd0];
      *(undefined1 *)(piVar7 + 0x139) = 1;
      (**(code **)(*piVar7 + 0xc))();
    }
  }
  if (((((in_ECX[0x5a] & 0x20000000U) != 0) && (*(int *)(DAT_00c71678 + 0x26584) == 0x21)) &&
      (iVar10 = FUN_009be080(0x17e,DAT_00c71678 + 0x1baa8,1), iVar10 != 0)) &&
     (((in_ECX[0xd] == 1 || (in_ECX[0xd] == 3)) &&
      ((iVar10 = in_ECX[0xf2], iVar10 != 0 && (*(int *)(iVar10 + 0x28) == 1)))))) {
    uVar4 = 0;
    piVar7 = (int *)(iVar10 + 0x1580);
    do {
      if (*piVar7 == 0x17e) {
        if (-1 < (int)uVar4) {
          FUN_007c38c0(uVar4,0,0);
        }
        break;
      }
      uVar4 = uVar4 + 1;
      piVar7 = piVar7 + 8;
    } while (uVar4 < 4);
  }
  if ((in_ECX[0x5b] & 0x8000000U) != 0) {
    uVar4 = in_ECX[0xf7];
    if (uVar4 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar4 = in_ECX[0xf7];
      if (uVar4 == 0) {
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    uVar4 = uVar4 >> ((byte)in_ECX[0xf8] & 0x1f) ^ uVar4;
    uVar4 = uVar4 << ((byte)in_ECX[0xf9] & 0x1f) ^ uVar4;
    uVar4 = uVar4 >> ((byte)in_ECX[0xfa] & 0x1f) ^ uVar4;
    in_ECX[0xf7] = uVar4;
    iVar10 = FUN_009be140(0x248,uVar4,0);
    if (((iVar10 != 0) && (*(int *)(iVar10 + 0x28) == 1)) &&
       (iVar10 = FUN_00694fb0(in_ECX[10],in_ECX[0xb],0), iVar10 != 0)) {
      uVar4 = *(uint *)(iVar10 + 0xd8);
      local_80 = *(undefined4 *)(iVar10 + 0xdc);
      if ((uVar4 & 0x80) == 0) {
        if ((uVar4 & 0x40) == 0) {
          if ((uVar4 & 0x100) == 0) {
            uVar6 = 0x1000a;
          }
          else {
            uVar6 = 0x1000d;
          }
        }
        else {
          uVar6 = 0x1000b;
        }
      }
      else {
        uVar6 = 0x1000c;
      }
      in_stack_fffffce8 = 0x6d5aab;
      FUN_005c93b0(uVar6,in_ECX + 0xcf,0,0);
    }
  }
  *(undefined1 *)(*(int *)(DAT_00c71678 + 0x18300) + 0x72a0) = 1;
  if (in_ECX[10] == 0x3c3) {
    in_ECX[10] = in_ECX[0x104];
    FUN_00820d30(in_ECX);
    in_ECX[10] = 0x3c3;
  }
  else {
    FUN_00820d30(in_ECX);
  }
  if (in_ECX[0x2fb] != 0) {
    local_74 = in_ECX + 0x2fb;
    FUN_004cf210(&local_74);
  }
  in_ECX[0x2fb] = 0;
  piVar7 = in_ECX + 0x3ca;
  if (*piVar7 != 0) {
    local_7c = piVar7;
    FUN_004cf210(&local_7c);
  }
  *piVar7 = 0;
  local_8c[2] = in_ECX[0x5a];
  if (((in_ECX[0x5b] & 0x1000000U) != 0) && ((in_ECX[0x5b] & 0x800000U) != 0)) {
    FUN_0041a790(local_ac,in_ECX + 0xcf,8);
    local_8 = 2;
    local_70 = 0.0;
    if (local_a0 != 0.0) {
      do {
        fVar11 = local_70;
        if ((*(int **)(local_a8 + (int)local_70 * 4) != in_ECX) &&
           (cVar3 = FUN_006ac560(0), cVar3 != '\0')) {
          FUN_00431310(0);
          FUN_006b78d0(local_114,0x96);
          cVar3 = FUN_00417430(0x80,0);
          if (cVar3 != '\0') {
            local_78 = in_ECX[0xeb];
            FUN_00431310(0);
            uVar6 = 0;
            FUN_00682ed0();
            FUN_006ad750(local_13c,0x5a,local_78,0x3f800000,0x3f800000,0x3fa66666,0x3f800000,
                         in_stack_fffffcdc,in_stack_fffffce0,in_stack_fffffce4,in_stack_fffffce8,
                         0x3e20a0a1,0x3e20a0a1,0x3e20a0a1,uVar6);
            fVar11 = local_70;
          }
          cVar3 = FUN_00417430(0x40,0);
          if (cVar3 != '\0') {
            iVar10 = in_ECX[200];
            FUN_00431310(0);
            FUN_006ad500(local_164,0x5a,iVar10,0);
          }
          cVar3 = FUN_00417430(0x400,0);
          if (cVar3 == '\0') {
            cVar3 = FUN_00417430(0x20,0);
            if (cVar3 != '\0') {
              FUN_00431310(0);
              FUN_006ad3c0(local_1b4,0x5a,0);
            }
          }
          else {
            FUN_00431310(0);
            FUN_006adf40(local_18c,0x5a,0);
          }
          cVar3 = FUN_00417430(0x1000000,0);
          if (cVar3 == '\0') {
            cVar3 = FUN_00417430(0x800,0);
            if (cVar3 != '\0') {
              FUN_00431310(0);
              FUN_006ae0a0(local_204,0x5a,0);
            }
          }
          else {
            FUN_00431310(0);
            FUN_006b5c10(local_1dc,0x5a,0,0);
          }
          cVar3 = FUN_00417430(0x100,0);
          if (cVar3 != '\0') {
            FUN_00431310(0);
            FUN_006ad870(local_22c,0x5a,0,0);
          }
          cVar3 = FUN_00417430(0x200,0);
          if (cVar3 != '\0') {
            FUN_00431310(0);
            FUN_006add70(local_254,0x5a,0);
          }
          cVar3 = FUN_00417430(0x1000,0);
          if (cVar3 != '\0') {
            FUN_00431310(0);
            FUN_006ae280(local_27c,0x5a,0,0);
          }
          cVar3 = FUN_00417430(0,0x80000);
          if (cVar3 != '\0') {
            FUN_00431310(0);
            FUN_006b7280(local_2a4,0x5a,extraout_ECX);
          }
          cVar3 = FUN_00417430(0,0x40000);
          if (cVar3 != '\0') {
            FUN_00431310(0);
            FUN_006b79d0(local_2cc,0x5a);
          }
          cVar3 = FUN_00417430(0,0x100000);
          if (cVar3 != '\0') {
            FUN_00431310(0);
            FUN_006b7560(local_2f4,0x5a,extraout_ECX_00);
          }
          local_c4 = DAT_00c7b640;
          local_bc = DAT_00c7b640;
          local_d4 = 0;
          local_c0 = DAT_00c7b644;
          local_b8 = DAT_00c7b644;
          local_d0 = 0;
          local_cc = 0;
          local_c8 = 0;
          local_b4 = 0;
          local_b0 = 0;
          in_stack_fffffce8 = 0x41200000;
          in_stack_fffffce4 = (int *)0x6d5f2e;
          (**(code **)(**(int **)(local_a8 + (int)fVar11 * 4) + 0x20))
                    (0x41200000,0,0,&local_d4,0x1e);
          fVar11 = local_70;
        }
        local_70 = (float)((int)fVar11 + 1);
      } while ((uint)local_70 < (uint)local_a0);
    }
    uVar6 = FUN_00407170();
    FUN_006b66c0(in_ECX + 0xcf,uVar6);
    uVar4 = 0;
    piVar7 = (int *)(DAT_00c71678 + 0x1baa8);
    if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar7 >> 2 != 0) {
      do {
        iVar10 = piVar7[1];
        if (iVar10 - *piVar7 >> 2 == 0) {
          FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
          iVar10 = piVar7[1];
        }
        piVar7 = (int *)*piVar7;
        if (uVar4 < (uint)(iVar10 - (int)piVar7 >> 2)) {
          piVar7 = piVar7 + uVar4;
        }
        iVar10 = *(int *)(*piVar7 + 0x13dc);
        if (((iVar10 != 0) || (iVar10 = *(int *)(*piVar7 + 0x13e0), iVar10 != 0)) &&
           (*(int *)(iVar10 + 0x30) == 2)) {
          FUN_00930550(0x7f,0xffffffff);
          if ((0x7f < *(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) >> 2) &&
             (iVar10 = *(int *)(*(int *)(DAT_00c7169c + 0x2a41c) + 0x1fc), iVar10 != 0)) {
            local_8c[2] = *(int *)(iVar10 + 0x78);
            local_8c[1] = 0;
            local_80 = 0;
            local_8c[0] = iVar10;
            FUN_00930220(local_8c,1,1);
          }
        }
        uVar4 = uVar4 + 1;
        piVar7 = (int *)(DAT_00c71678 + 0x1baa8);
      } while (uVar4 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar7 >> 2));
    }
    local_8 = 0xffffffff;
    if (local_ac[0] == '\0') {
      local_8 = 3;
      FUN_00a648b0(0,0);
      local_8 = 0xffffffff;
    }
  }
  FUN_00860c90(in_ECX);
  ExceptionList = local_10;
  return;
}

