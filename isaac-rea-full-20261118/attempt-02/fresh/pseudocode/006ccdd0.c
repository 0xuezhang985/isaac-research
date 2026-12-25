/* Static decompiler output; not original source. Address 0x006ccdd0 */

int * FUN_006ccdd0(int param_1,float *param_2,float param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int in_ECX;
  float fVar6;
  int *piVar7;
  float fVar8;
  float fStack_58;
  float fStack_54;
  int *local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  
  local_48 = 1.0;
  if ((*(uint *)(in_ECX + 0x16c) & 0x400000) != 0) {
    local_48 = 0.8;
  }
  if (0 < param_1) {
    local_44 = param_3 * 0.1 + 0.32;
    do {
      if ((*param_2 == DAT_00c7b640) && (param_2[1] == DAT_00c7b644)) {
        iVar2 = FUN_006eef60();
        fVar6 = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 2.3283064e-10 *
                3.14;
        piVar7 = (int *)(fVar6 + fVar6);
        local_4c = piVar7;
        FUN_0041d540();
        fVar6 = (float)piVar7 * 7.0;
        piVar7 = local_4c;
        FUN_0041d520();
        local_3c = (float)piVar7 * 7.0;
      }
      else {
        fStack_54 = param_2[1] - *(float *)(in_ECX + 0x340);
        fStack_58 = *param_2 - *(float *)(in_ECX + 0x33c);
        fVar6 = fStack_54 * fStack_54 + fStack_58 * fStack_58;
        FUN_00435a50();
        if (0.0 < fVar6) {
          fStack_58 = (1.0 / fVar6) * fStack_58;
          fStack_54 = fStack_54 * (1.0 / fVar6);
        }
        iVar2 = FUN_006eef60();
        fVar8 = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 2.3283064e-10 *
                3.14;
        fVar8 = fVar8 + fVar8;
        iVar2 = FUN_006eef60();
        local_4c = (int *)((float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) *
                          2.3283064e-10);
        fVar6 = fVar8;
        FUN_0041d540();
        fVar6 = fVar6 * (float)local_4c * 3.5 + fStack_58 * 7.0;
        FUN_0041d520();
        local_3c = fVar8 * (float)local_4c * 3.5 + fStack_54 * 7.0;
      }
      local_40 = fVar6;
      uVar3 = FUN_006eef60();
      local_38 = *(float *)(param_4 + 0x60) + *(float *)(in_ECX + 0x33c);
      local_34 = *(float *)(in_ECX + 0x340) + *(float *)(param_4 + 100);
      uVar3 = FUN_006fe410(9,*(undefined4 *)(param_4 + 0x94),&local_38,&local_40,in_ECX,0,uVar3,0);
      piVar7 = (int *)__RTDynamicCast(uVar3,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                      &IsaacRepentancePlus::Entity_Projectile::RTTI_Type_Descriptor,
                                      0);
      piVar7[0x106] = (int)local_44;
      iVar2 = FUN_006eef60();
      piVar7[0x105] =
           (int)((5.0 - (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) *
                        2.3283064e-10 * 30.0 * 0.8) - param_3);
      uVar4 = FUN_006eef60();
      iVar2 = FUN_006eef60();
      piVar7[0x108] =
           (int)((((float)(uVar4 & 1) + 0.0) * 0.4 + 0.9 +
                 (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 2.3283064e-10
                 * 0.05) * *(float *)(param_4 + 0x14) * local_48);
      fVar6 = *(float *)(param_4 + 0x9c);
      if (fVar6 < 0.0) {
        fVar6 = 1.0;
      }
      (**(code **)(*piVar7 + 0x40))(fVar6);
      piVar7[0x10e] = piVar7[0x10e] | *(uint *)(param_4 + 0x58);
      piVar7[0x10f] = piVar7[0x10f] | *(uint *)(param_4 + 0x5c);
      piVar7[0x104] = (int)(*(float *)(param_4 + 4) + (float)piVar7[0x104]);
      piVar7[0x106] = (int)((float)piVar7[0x106] + *(float *)(param_4 + 0xc));
      piVar7[0x105] = (int)(*(float *)(param_4 + 8) + (float)piVar7[0x105]);
      fVar6 = *(float *)(param_4 + 0x10);
      piVar7[0xd9] = (int)(fVar6 * (float)piVar7[0xd9]);
      piVar7[0xd8] = (int)(fVar6 * (float)piVar7[0xd8]);
      (**(code **)(*piVar7 + 0x3c))(param_4 + 0x2c,0xffffffff,0xff,0,1);
      if (piVar7[0xef] != 0) {
        local_4c = piVar7 + 0xef;
        FUN_004cf210(&local_4c);
      }
      piVar7[0xef] = in_ECX;
      FUN_004cdcf0(piVar7 + 0xef);
      piVar7[0x10b] = *(int *)(param_4 + 0x24);
      iVar2 = *(int *)(param_4 + 0x6c);
      piVar7[0xcd] = *(int *)(param_4 + 0x68);
      piVar7[0xce] = iVar2;
      iVar2 = *(int *)(param_4 + 0x80);
      piVar7[0x115] = *(int *)(param_4 + 0x84);
      piVar7[0x114] = iVar2;
      piVar7[0x116] = *(int *)(param_4 + 0x88);
      piVar7[0x117] = *(int *)(param_4 + 0x8c);
      piVar7[0x11c] = *(int *)(param_4 + 0xa0);
      cVar1 = FUN_00417430(0x1000000,0);
      if ((cVar1 != '\0') && (*(int *)(param_4 + 0x94) == 0xb)) {
        uStack_30 = *(undefined4 *)(in_ECX + 0x28);
        uStack_20 = *(undefined4 *)(in_ECX + 0x33c);
        uStack_1c = *(undefined4 *)(in_ECX + 0x340);
        uStack_2c = *(undefined4 *)(in_ECX + 0x2c);
        uStack_28 = *(undefined4 *)(in_ECX + 0x34);
        uStack_24 = *(undefined4 *)(in_ECX + 0x38);
        uStack_18 = *(undefined4 *)(in_ECX + 0x360);
        uStack_14 = *(undefined4 *)(in_ECX + 0x364);
        local_4c = (int *)(uint)((*(uint *)(in_ECX + 0x168) & 0x100) != 0);
        if ((*(uint *)(in_ECX + 0x168) & 0x20000000) == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = 2;
        }
        if ((*(uint *)(in_ECX + 0x16c) & 0x400000) == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = 4;
        }
        uStack_10 = uVar5 | uVar4 | (uint)local_4c;
        FUN_006b5c10(&uStack_30,0xffffff6a,0,0);
      }
      FUN_006cb010(*(undefined4 *)(in_ECX + 0x168),*(undefined4 *)(in_ECX + 0x16c));
      if (piVar7[0xef] != 0) {
        local_4c = piVar7 + 0xef;
        FUN_004cf210(&local_4c);
      }
      piVar7[0xef] = in_ECX;
      FUN_004cdcf0(piVar7 + 0xef);
      param_1 = param_1 + -1;
      piVar7[0xd] = *(int *)(in_ECX + 0x28);
    } while (param_1 != 0);
    return piVar7;
  }
  return (int *)0x0;
}

