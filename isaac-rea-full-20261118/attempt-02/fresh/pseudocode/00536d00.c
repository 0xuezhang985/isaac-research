/* Static decompiler output; not original source. Address 0x00536d00 */

void FUN_00536d00(void)

{
  float fVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *in_ECX;
  double dVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int *local_40;
  int *piStack_3c;
  int *local_38;
  int local_34;
  
  iVar5 = in_ECX[0xb];
  if (in_ECX[0x2d9] == 0) {
    if ((iVar5 == 1) && (in_ECX[0xef] == 0)) {
      FUN_006c0f30(in_ECX[10],0,in_ECX[0xc],in_ECX[0x319]);
      iVar5 = in_ECX[0xb];
      in_ECX[0xe0] = in_ECX[0xe1];
    }
    in_ECX[0x5a] = in_ECX[0x5a] | 0x40000;
    in_ECX[0x2d9] = 4;
    in_ECX[0x5b] = in_ECX[0x5b];
    if (iVar5 == 0) {
      FUN_0040a380(&DAT_00b1d734,0);
      uVar3 = FUN_006eef60();
      piVar4 = (int *)FUN_006fe410(in_ECX[10],1,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar3,0);
      local_38 = piVar4;
      if (piVar4[0xef] != 0) {
        local_40 = piVar4 + 0xef;
        FUN_004cf210(&local_40);
      }
      piVar4[0xef] = (int)in_ECX;
      FUN_004cdcf0(piVar4 + 0xef);
      if (in_ECX[0xf0] != 0) {
        local_40 = in_ECX + 0xf0;
        FUN_004cf210(&local_40);
      }
      in_ECX[0xf0] = (int)piVar4;
      FUN_004cdcf0(in_ECX + 0xf0);
      (**(code **)(*piVar4 + 0xc))();
      local_40 = (int *)0x0;
      do {
        uVar3 = FUN_006eef60();
        uVar3 = FUN_006fe410(in_ECX[10],10,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar3,0);
        piVar4 = (int *)__RTDynamicCast(uVar3,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                        &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
        if (piVar4[0xef] != 0) {
          piStack_3c = piVar4 + 0xef;
          FUN_004cf210(&piStack_3c);
        }
        piVar4[0xef] = (int)in_ECX;
        FUN_004cdcf0(piVar4 + 0xef);
        if (piVar4[0xf0] != 0) {
          piStack_3c = piVar4 + 0xf0;
          FUN_004cf210(&piStack_3c);
        }
        piVar4[0xf0] = (int)local_38;
        FUN_004cdcf0(piVar4 + 0xf0);
        piVar4[0x5a] = piVar4[0x5a] & 0xfffffffb;
        piVar4[0x5b] = piVar4[0x5b];
        piVar4[0x2ed] = (int)((float)(int)local_40 / 11.0);
        (**(code **)(*piVar4 + 0xc))();
        piVar4[0x5a] = piVar4[0x5a] | 0x40000;
        piVar4[0x5b] = piVar4[0x5b];
        local_40 = (int *)((int)local_40 + 1);
      } while ((int)local_40 < 0xc);
      return;
    }
    if (iVar5 == 1) {
      FUN_0040a380(&DAT_00b5fed4,0);
      in_ECX[0x2ec] = 0;
      in_ECX[0x61] = 0;
      return;
    }
    if (iVar5 == 10) {
      FUN_0040a380(&DAT_00b1d20c,0);
      in_ECX[0xd5] = -500;
      in_ECX[0x62] = 0;
      in_ECX[0x61] = 0;
      return;
    }
  }
  else if (iVar5 == 0) {
    local_34 = in_ECX[0x5b];
    if (in_ECX[0xf0] == 0) {
      in_ECX[0x5a] = in_ECX[0x5a] & 0xfffbffff;
      in_ECX[0x5b] = local_34;
      uVar3 = FUN_00435c70();
      (**(code **)(*in_ECX + 0x24))(uVar3);
      uVar3 = FUN_006eef60();
      piVar4 = (int *)FUN_006fe410(0x18,0,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar3,0);
      (**(code **)(*piVar4 + 0xc))();
      FUN_006d88b0(piVar4);
      return;
    }
    in_ECX[0xdb] = 0x3f333333;
    if (((in_ECX[0x5a] & 0x1000800U) == 0) || (in_ECX[0x3c7] != -1)) {
      if (((in_ECX[0x5a] & 0x200U) == 0) || (in_ECX[0x3c7] != -1)) {
        iVar5 = FUN_006be840();
        local_38 = *(int **)(iVar5 + 0x33c);
        local_34 = *(int *)(iVar5 + 0x340);
        FUN_007e33c0(&local_38,0x3e800000,100,1);
      }
      else {
        FUN_007e6300(0);
      }
    }
    else {
      iVar5 = FUN_006be840();
      local_38 = *(int **)(iVar5 + 0x33c);
      local_34 = *(int *)(iVar5 + 0x340);
      FUN_007e4940(&local_38,0);
      if (0 < in_ECX[0x2d4]) {
        in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
      }
    }
    uVar6 = FUN_006eef60();
    if (uVar6 % 10 == 0) {
      iVar5 = FUN_006eef60();
      FUN_006b64d0((float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                   2.3283064e-10 * 0.5 + 0.2);
      return;
    }
  }
  else {
    if (iVar5 == 1) {
      iVar5 = in_ECX[0xef];
      if (iVar5 == 0) {
        in_ECX[0x5a] = in_ECX[0x5a] & 0xfffbffff;
        in_ECX[0x5b] = in_ECX[0x5b];
        uVar3 = FUN_00435c70();
        (**(code **)(*in_ECX + 0x24))(uVar3);
        uVar3 = FUN_006eef60();
        piVar4 = (int *)FUN_006fe410(0x1a,0,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar3,0);
        (**(code **)(*piVar4 + 0xc))();
        FUN_006d88b0(piVar4);
      }
      else {
        local_40 = (int *)(((float)in_ECX[0xe7] * 100.0) / 60.0 + (float)in_ECX[0x2ef]);
        if (100.0 <= (float)local_40) {
          local_40 = (int *)0x42c80000;
        }
        in_ECX[0x2ef] = (int)local_40;
        dVar8 = (double)(float)in_ECX[0x2ec];
        libm_sse2_cos_precise();
        local_38 = (int *)(((float)dVar8 * (float)local_40 + *(float *)(iVar5 + 0x33c)) -
                          (float)in_ECX[0xcf]);
        dVar8 = (double)(float)in_ECX[0x2ec];
        libm_sse2_sin_precise();
        fVar9 = *(float *)(iVar5 + 0x340);
        in_ECX[0xd8] = (int)local_38;
        in_ECX[0xd9] = (int)(((float)dVar8 * (float)local_40 + fVar9) - (float)in_ECX[0xd0]);
        iVar5 = FUN_00447770();
        if (iVar5 == 0) {
          fVar9 = 0.0;
        }
        else {
          FUN_006d85a0(&local_38);
          fVar9 = (float)local_38 * 0.5;
          if (fVar9 <= -0.5) {
            fVar9 = -0.5;
          }
          if (0.5 <= fVar9) {
            fVar9 = 0.5;
          }
        }
        fVar1 = (float)in_ECX[0x2ee];
        fVar10 = (float)in_ECX[0xe7] * 0.05;
        if (fVar10 < ABS(fVar1 - fVar9)) {
          if (fVar9 <= fVar1) {
            fVar9 = fVar1 - fVar10;
          }
          else {
            fVar9 = fVar10 + fVar1;
          }
        }
        in_ECX[0x2ee] = (int)fVar9;
        fVar9 = ((fVar9 + 1.0) * (float)in_ECX[0xe7] * 3.1415927) / 50.0 + (float)in_ECX[0x2ec];
        in_ECX[0x2ec] = (int)fVar9;
        while (6.2831855 < fVar9) {
          fVar9 = (float)in_ECX[0x2ec] - 6.2831855;
          in_ECX[0x2ec] = (int)fVar9;
        }
        cVar2 = FUN_00417430(0x200,0);
        if (cVar2 != '\0') {
          iVar5 = in_ECX[0xef];
          *(uint *)(iVar5 + 0x168) = *(uint *)(iVar5 + 0x168) | 0x200;
          *(undefined4 *)(iVar5 + 0x16c) = *(undefined4 *)(iVar5 + 0x16c);
          iVar5 = in_ECX[0x8a];
          iVar7 = FUN_00447770();
          *(int *)(iVar7 + 0x228) = iVar5;
          in_ECX[0xdb] = 0x3f333333;
          return;
        }
      }
      in_ECX[0xdb] = 0x3f333333;
      return;
    }
    if (iVar5 == 10) {
      iVar5 = in_ECX[0xef];
      if ((iVar5 != 0) && (iVar7 = in_ECX[0xf0], iVar7 != 0)) {
        fVar9 = (float)in_ECX[0x2ed];
        fVar1 = *(float *)(iVar5 + 0x340);
        fVar10 = *(float *)(iVar7 + 0x340);
        fVar11 = ABS(fVar9 - 0.5) + ABS(fVar9 - 0.5);
        in_ECX[0xd8] = (int)((((*(float *)(iVar5 + 0x33c) - (float)in_ECX[0x37]) -
                              *(float *)(iVar7 + 0x33c)) * fVar9 + *(float *)(iVar7 + 0x33c) + 0.0)
                            - (float)in_ECX[0xcf]);
        in_ECX[0xd9] = (int)((((fVar1 - (float)in_ECX[0x38]) - fVar10) * fVar9 +
                              (1.0 - fVar11 * fVar11) * 10.0 + fVar10 + 7.0) - (float)in_ECX[0xd0]);
        return;
      }
      (**(code **)(*in_ECX + 0x28))();
    }
  }
  return;
}

