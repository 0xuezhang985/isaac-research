/* Static decompiler output; not original source. Address 0x009efdb0 */

float * FUN_009efdb0(float *param_1,undefined4 param_2,float *param_3,undefined4 param_4,
                    float param_5,undefined4 param_6)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int *local_50;
  int *local_4c;
  int local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00b0ff45;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_50 = (int *)0x0;
  local_4c = (int *)0x0;
  local_48 = 0;
  local_8 = 0;
  FUN_009f0290(param_2,param_4,param_6,&local_50);
  iVar3 = (uint)*(ushort *)(local_14 + 0x2c) * ((int)local_4c - (int)local_50 >> 4);
  *param_1 = 0.0;
  param_1[1] = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
               *(float *)(local_14 + 0x68) * param_5;
  piVar7 = local_4c;
  if (local_50 != local_4c) {
    iVar3 = local_14;
    piVar5 = local_50 + 1;
    do {
      puVar6 = (undefined4 *)piVar5[-1];
      if (puVar6 != (undefined4 *)*piVar5) {
        pfVar8 = (float *)(puVar6 + 7);
        do {
          switch(pfVar8[7]) {
          case 0.0:
            local_6c = 0;
            local_68 = 0xffff;
            local_64 = 0;
            local_60 = 0x3f800000;
            local_5c = 0xffffffff;
            local_58 = 0;
            local_54 = 0;
            local_8._0_1_ = 1;
            local_3c = pfVar8[6];
            local_44 = pfVar8[-1] + *param_3;
            local_40 = param_3[1] + *pfVar8;
            puVar4 = puVar6;
            if (0xf < (uint)pfVar8[-2]) {
              puVar4 = (undefined4 *)*puVar6;
            }
            local_38 = local_3c;
            FUN_00a1b050(puVar4,&local_44,&local_3c,pfVar8 + 1,&local_6c);
            local_8 = (uint)local_8._1_3_ << 8;
            iVar3 = local_14;
            break;
          case 1.4013e-45:
            *(float *)(*(int *)(iVar3 + 100) + 0x114) = (float)*(ushort *)(iVar3 + 0x2c) * pfVar8[6]
            ;
            local_1c = pfVar8[-1] + *param_3;
            local_18 = param_3[1] + *pfVar8;
            FUN_009f24b0(&local_1c,0,pfVar8[8],pfVar8[4]);
            iVar3 = local_14;
            break;
          case 2.8026e-45:
            *(float *)(*(int *)(iVar3 + 100) + 0x114) = (float)*(ushort *)(iVar3 + 0x2c) * pfVar8[6]
            ;
            local_24 = pfVar8[-1] + *param_3;
            local_20 = param_3[1] + *pfVar8;
            FUN_009f24b0(&local_24,1,pfVar8[8],pfVar8[4]);
            iVar3 = local_14;
            break;
          case 4.2039e-45:
            *(float *)(*(int *)(iVar3 + 100) + 0x114) = (float)*(ushort *)(iVar3 + 0x2c) * pfVar8[6]
            ;
            local_2c = pfVar8[-1] + *param_3;
            local_28 = param_3[1] + *pfVar8;
            FUN_009f24b0(&local_2c,2,pfVar8[8],pfVar8[4]);
            iVar3 = local_14;
            break;
          case 5.60519e-45:
            *(float *)(*(int *)(iVar3 + 100) + 0x114) = (float)*(ushort *)(iVar3 + 0x2c) * pfVar8[6]
            ;
            local_34 = pfVar8[-1] + *param_3;
            local_30 = param_3[1] + *pfVar8;
            FUN_009f24b0(&local_34,3,pfVar8[8],pfVar8[4]);
            iVar3 = local_14;
          }
          puVar6 = puVar6 + 0x10;
          pfVar8 = pfVar8 + 0x10;
          piVar7 = local_4c;
        } while (puVar6 != (undefined4 *)*piVar5);
      }
      piVar1 = piVar5 + 3;
      fVar9 = (float)((double)piVar5[2] + (double)(&DAT_00bacb00)[-(piVar5[2] >> 0x1f)]);
      fVar10 = *param_1;
      if (*param_1 <= fVar9) {
        fVar10 = fVar9;
      }
      *param_1 = fVar10;
      piVar5 = piVar5 + 4;
    } while (piVar1 != piVar7);
  }
  piVar5 = local_50;
  if (local_50 != (int *)0x0) {
    for (; piVar5 != piVar7; piVar5 = piVar5 + 4) {
      FUN_009f1cb0(uVar2);
    }
    uVar2 = local_48 - (int)local_50 & 0xfffffff0;
    piVar7 = local_50;
    if (0xfff < uVar2) {
      piVar7 = (int *)local_50[-1];
      uVar2 = uVar2 + 0x23;
      if (0x1f < (uint)((int)local_50 + (-4 - (int)piVar7))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(piVar7,uVar2);
  }
  ExceptionList = local_10;
  return param_1;
}

