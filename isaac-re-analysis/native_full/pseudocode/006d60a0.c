/* Static decompiler output; not original source. Address 0x006d60a0 */

char FUN_006d60a0(undefined4 param_1,uint param_2,undefined4 param_3,int *param_4,undefined4 param_5
                 )

{
  int iVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  float *pfVar8;
  int *piVar9;
  uint in_ECX;
  int iVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  uint *puVar14;
  uint *local_1c;
  uint *local_18;
  float local_14;
  float local_10;
  float fStack_c;
  
  cVar2 = FUN_006ace60(param_1,param_2,param_3,param_4,param_5);
  iVar4 = DAT_00c71678;
  if (((*(uint *)(in_ECX + 0x168) & 0x20000000) == 0) &&
     ((((*param_4 == 1 || (*param_4 == 3)) || (param_4[2] == 1)) || (param_4[2] == 3)))) {
    *(undefined1 *)(*(int *)(DAT_00c71678 + 0x18300) + 0x72a1) = 0;
  }
  if (((param_4[9] != 0) && (iVar4 = FUN_009be080(0x187,iVar4 + 0x1baa8,1), iVar4 != 0)) &&
     (uVar11 = param_4[9], uVar11 != 0)) {
    do {
      if (((1 < *(int *)(DAT_00c71678 + 0x26614)) && (*(int *)(uVar11 + 0x28) == 1)) ||
         (*(int *)(uVar11 + 0x28) - 10U < 0x3de)) {
        if ((uVar11 != 0) && (uVar11 != in_ECX)) {
          iVar4 = FUN_006a89f0();
          iVar5 = FUN_006a89f0();
          if (((iVar4 != iVar5) &&
              ((*(int *)(DAT_00c71678 + 0x264f8) != *(int *)(uVar11 + 0x328) &&
                -1 < *(int *)(DAT_00c71678 + 0x264f8) - *(int *)(uVar11 + 0x328) &&
               (cVar3 = FUN_006ac560(0), cVar3 != '\0')))) &&
             ((*(uint *)(in_ECX + 0xf38) == 0 ||
              ((*(uint *)(in_ECX + 0xf38) == uVar11 || (uVar6 = FUN_006eef60(), (uVar6 & 3) == 0))))
             )) {
            uVar6 = *(uint *)(in_ECX + 0xf38);
            cVar3 = FUN_006b9910(uVar11,0x96);
            if ((cVar3 != '\0') &&
               ((uVar6 != uVar11 && (*(float *)(in_ECX + 0x14) < *(float *)(in_ECX + 0x380))))) {
              uVar7 = FUN_006eef60();
              uVar7 = FUN_006fe410(1000,0x31,in_ECX + 0x33c,&DAT_00c7b640,0,2,uVar7,0);
              iVar4 = __RTDynamicCast(uVar7,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                      &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor,0);
              *(undefined4 *)(iVar4 + 0xdc) = 0;
              *(undefined4 *)(iVar4 + 0xe0) = 0xc1c00000;
              *(undefined4 *)(iVar4 + 0x358) = 0x3f800000;
            }
          }
        }
        break;
      }
      uVar11 = *(uint *)(uVar11 + 0x3bc);
    } while (uVar11 != 0);
  }
  iVar4 = FUN_009be080(0x1b2,DAT_00c71678 + 0x1baa8,1);
  if (iVar4 != 0) {
    iVar4 = *param_4;
    if ((iVar4 == 1) ||
       ((((param_4[2] == 1 && ((iVar4 != 3 || (param_4[1] != 0x2b)))) || ((param_2 & 0x8010) != 0))
        || (iVar4 == 1000)))) {
      *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) | 0x10000000;
    }
    else {
      *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) & 0xefffffff;
    }
    *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
  }
  if (((((*(int *)(in_ECX + 0xc64) == 0x15) && (*(char *)(in_ECX + 0x173) == '\0')) &&
       (*(float *)(in_ECX + 0x14) < *(float *)(in_ECX + 0x380))) &&
      ((*(int *)(in_ECX + 0xba8) < 1 && ((param_2 & 0x10) == 0)))) &&
     ((*param_4 == 1 || ((param_4[2] == 1 && ((*param_4 != 3 || (param_4[1] != 0x2b)))))))) {
    iVar4 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1264);
    if (iVar4 != 0) {
      piVar9 = *(int **)(*(int *)(DAT_00c71678 + 0x18300) + 0x125c);
      iVar5 = 0;
      do {
        iVar1 = *piVar9;
        piVar9 = piVar9 + 1;
        iVar10 = iVar5 + 1;
        if (*(uint *)(iVar1 + 0x3c8) != in_ECX) {
          iVar10 = iVar5;
        }
        iVar4 = iVar4 + -1;
        iVar5 = iVar10;
      } while (iVar4 != 0);
      if (4 < iVar10) goto LAB_006d6455;
    }
    uVar7 = FUN_006eef60();
    pfVar8 = (float *)FUN_0067f070(&local_10);
    local_18 = (uint *)(*(float *)(in_ECX + 0x370) * *pfVar8 + *(float *)(in_ECX + 0x33c));
    local_14 = pfVar8[1] * *(float *)(in_ECX + 0x370) + *(float *)(in_ECX + 0x340);
    uVar7 = FUN_006fe410(0x12,0,&local_18,&DAT_00c7b640,in_ECX,0,uVar7,0);
    piVar9 = (int *)__RTDynamicCast(uVar7,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                    &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
    *(undefined1 *)(piVar9 + 0x5d) = 1;
    puVar14 = (uint *)(piVar9 + 0xf2);
    if (piVar9[0xf2] != 0) {
      local_1c = puVar14;
      FUN_004cf210(&local_1c);
    }
    *puVar14 = in_ECX;
    FUN_004cdcf0(puVar14);
    (**(code **)(*piVar9 + 0xc))();
    *(undefined4 *)(in_ECX + 0xba8) = 0x3c;
  }
LAB_006d6455:
  if (cVar2 != '\0') {
    if (((*(uint *)(in_ECX + 0x168) & 1) == 0) && ((param_2 & 0x4000) != 0)) {
      iVar4 = param_4[9];
      if ((iVar4 == 0) ||
         ((*(int *)(iVar4 + 0x28) != 1 &&
          ((iVar4 = *(int *)(iVar4 + 0x3c8), iVar4 == 0 || (*(int *)(iVar4 + 0x28) != 1)))))) {
        iVar4 = FUN_00703950(in_ECX + 0x33c);
      }
      local_18 = *(uint **)(iVar4 + 0x33c);
      local_14 = *(float *)(iVar4 + 0x340);
      FUN_007599d0(1,&local_18,in_ECX);
    }
    if ((*(uint *)(in_ECX + 0x168) & 1) == 0) {
      iVar4 = param_4[9];
      if ((iVar4 == 0) ||
         ((*(int *)(iVar4 + 0x28) != 1 &&
          ((iVar4 = *(int *)(iVar4 + 0x3c8), iVar4 == 0 || (*(int *)(iVar4 + 0x28) != 1)))))) {
        iVar4 = FUN_00703950(in_ECX + 0x33c);
      }
      local_1c = (uint *)(*(float *)(in_ECX + 0x33c) - *(float *)(iVar4 + 0x33c));
      fVar13 = *(float *)(in_ECX + 0x340) - *(float *)(iVar4 + 0x340);
      fVar12 = (float)local_1c * (float)local_1c + fVar13 * fVar13;
      local_18 = local_1c;
      local_14 = fVar13;
      FUN_00435a50();
      puVar14 = local_1c;
      if (0.0 < fVar12) {
        fVar13 = fVar13 * (1.0 / fVar12);
        puVar14 = (uint *)((float)local_1c * (1.0 / fVar12));
        local_18 = puVar14;
        local_14 = fVar13;
      }
      local_10 = *(float *)(in_ECX + 0x33c) - (float)puVar14 * *(float *)(in_ECX + 0x370);
      fStack_c = *(float *)(in_ECX + 0x340) - fVar13 * *(float *)(in_ECX + 0x370);
      FUN_009e0680(2,in_ECX,&local_10,&local_18);
      return cVar2;
    }
  }
  return cVar2;
}

