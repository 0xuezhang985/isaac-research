/* Static decompiler output; not original source. Address 0x007b0070 */

void FUN_007b0070(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  float *pfVar9;
  int in_ECX;
  uint uVar10;
  void *pvVar11;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  TypeDescriptor *pTVar15;
  TypeDescriptor *pTVar16;
  undefined4 uVar17;
  int *local_6c;
  float local_64;
  float fStack_60;
  float local_5c;
  undefined4 *local_58;
  undefined4 *local_54;
  float local_50;
  float local_4c;
  float fStack_48;
  undefined4 uStack_44;
  undefined1 local_40 [8];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  
  iVar3 = *(int *)(param_1 + 0x37c);
  if (iVar3 != (*(int *)(param_1 + 900) - *(int *)(param_1 + 0x380)) / 0x34) {
    FUN_00a112c0(0x10,"m_FamiliarCount does not match m_Familiars.size()");
    iVar3 = *(int *)(param_1 + 0x37c);
  }
  local_64 = 0.0;
  if (iVar3 != 0) {
    local_6c = (int *)0x0;
    do {
      local_54 = (undefined4 *)(*(int *)(param_1 + 0x380) + (int)local_6c);
      uVar5 = *local_54;
      local_58 = (undefined4 *)local_54[2];
      iVar3 = FUN_006eef60();
      fVar12 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 *
               3.14;
      fVar12 = fVar12 + fVar12;
      local_5c = fVar12;
      FUN_0041d540();
      local_50 = fVar12 * 20.0 + *(float *)(in_ECX + 0x33c);
      fVar12 = local_5c;
      FUN_0041d520();
      local_4c = fVar12 * 20.0 + *(float *)(in_ECX + 0x340);
      FUN_00812f50(local_40,&local_50,0x41a00000,0x41a00000,0x41a00000);
      puVar1 = local_54;
      FUN_006fe410(3,local_54[1],local_40,&DAT_00c7b640,in_ECX,local_58,uVar5,0);
      FUN_00630560(puVar1);
      local_64 = (float)((int)local_64 + 1);
      local_6c = (int *)((int)local_6c + 0x34);
    } while ((uint)local_64 < (uint)*(float *)(param_1 + 0x37c));
  }
  if (*(int *)(in_ECX + 0x26c8) == 0) {
    if (*(int *)(in_ECX + 0x13c0) == 0x11) {
      FUN_007cbef0();
    }
    local_5c = 0.0;
    if (0 < *(int *)(param_1 + 0x22c)) {
      local_6c = (int *)(param_1 + 0x244);
      do {
        iVar3 = *(int *)(DAT_00c71678 + 0x18300);
        local_58 = (undefined4 *)(*(float *)(iVar3 + 0x1c) - *(float *)(iVar3 + 0x14));
        local_54 = (undefined4 *)(*(float *)(iVar3 + 0x20) - *(float *)(iVar3 + 0x18));
        iVar4 = FUN_006eef60();
        puVar1 = local_54;
        if ((float)local_54 <= (float)local_58) {
          puVar1 = local_58;
        }
        local_4c = (float)local_54 * 0.5 + *(float *)(iVar3 + 0x18);
        local_50 = (float)local_58 * 0.5 + *(float *)(iVar3 + 0x14);
        FUN_00813520(local_40,&local_50,
                     (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                     2.3283064e-10 * (float)puVar1,0,0,0);
        uVar5 = FUN_006eef60();
        uVar17 = 0;
        pTVar16 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
        pTVar15 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
        uVar14 = 0;
        uVar5 = FUN_00428b20(local_6c[-5],local_6c[-4],local_40,&DAT_00c7b640,0,local_6c[-3],uVar5);
        piVar6 = (int *)__RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar17);
        if (piVar6 != (int *)0x0) {
          piVar6[0xe0] = local_6c[-1];
          piVar6[0xe1] = *local_6c;
          FUN_006c0f30(local_6c[-5],local_6c[-4],local_6c[-3],local_6c[-2]);
          if ((char)local_6c[1] != '\0') {
            piVar6[0x3c7] = *(int *)(in_ECX + 0x1618);
          }
          local_64 = *(float *)(DAT_00c71678 + 0x18300);
          cVar2 = (**(code **)(*piVar6 + 0x48))();
          if ((cVar2 != '\0') && (piVar6[10] != 0x362)) {
            *(int *)((int)local_64 + 0x12c0) = *(int *)((int)local_64 + 0x12c0) + -1;
            cVar2 = (**(code **)(*piVar6 + 0x4c))();
            if (cVar2 != '\0') {
              *(int *)((int)local_64 + 0x12c8) = *(int *)((int)local_64 + 0x12c8) + -1;
            }
          }
          *(undefined1 *)(piVar6 + 0x30f) = 0;
          uStack_38 = *(undefined4 *)(in_ECX + 0x28);
          uStack_28 = *(undefined4 *)(in_ECX + 0x33c);
          uStack_24 = *(undefined4 *)(in_ECX + 0x340);
          uStack_34 = *(undefined4 *)(in_ECX + 0x2c);
          uStack_30 = *(undefined4 *)(in_ECX + 0x34);
          uStack_2c = *(undefined4 *)(in_ECX + 0x38);
          uStack_20 = *(undefined4 *)(in_ECX + 0x360);
          uStack_1c = *(undefined4 *)(in_ECX + 0x364);
          local_64 = (float)(uint)((*(uint *)(in_ECX + 0x168) & 0x100) != 0);
          if ((*(uint *)(in_ECX + 0x168) & 0x20000000) == 0) {
            uVar10 = 0;
          }
          else {
            uVar10 = 2;
          }
          if ((*(uint *)(in_ECX + 0x16c) & 0x400000) == 0) {
            uVar7 = 0;
          }
          else {
            uVar7 = 4;
          }
          uStack_18 = uVar7 | uVar10 | (uint)local_64;
          FUN_006ad870(&uStack_38,0xffffffff,0,0);
          (**(code **)(*piVar6 + 0xc))();
        }
        local_5c = (float)((int)local_5c + 1);
        local_6c = local_6c + 7;
      } while ((int)local_5c < *(int *)(param_1 + 0x22c));
    }
    if ((int *)(in_ECX + 0x173c) != (int *)(param_1 + 0x424)) {
      local_54 = *(undefined4 **)(param_1 + 0x424);
      local_64 = (float)(*(int *)(param_1 + 0x428) - (int)local_54);
      local_5c = (float)((int)local_64 >> 2);
      pvVar11 = *(void **)(in_ECX + 0x173c);
      if ((uint)(*(int *)(in_ECX + 0x1744) - (int)pvVar11 >> 2) < (uint)local_5c) {
        FUN_006a0d30(local_5c);
        pvVar11 = *(void **)(in_ECX + 0x173c);
      }
      memmove(pvVar11,local_54,(size_t)local_64);
      *(int *)(in_ECX + 0x1740) = (int)local_64 + (int)pvVar11;
    }
    iVar3 = *(int *)(param_1 + 0x430);
    *(int *)(in_ECX + 0x138c) = iVar3;
    if (0 < iVar3) {
      local_54 = *(undefined4 **)(in_ECX + 0x28);
      uVar10 = *(uint *)(in_ECX + 0x168);
      uVar7 = *(uint *)(in_ECX + 0x16c);
      local_58 = *(undefined4 **)(in_ECX + 0x2c);
      local_64 = *(float *)(in_ECX + 0x34);
      *(uint *)(in_ECX + 0x168) = uVar10;
      *(uint *)(in_ECX + 0x16c) = uVar7 | 4;
      local_5c = (float)(uint)((uVar10 & 0x100) != 0);
      if ((uVar10 & 0x20000000) == 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = 2;
      }
      if ((uVar7 & 0x400000) == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = 4;
      }
      *(undefined4 *)(in_ECX + 0x278) = *(undefined4 *)(in_ECX + 0x33c);
      *(undefined4 **)(in_ECX + 0x268) = local_54;
      *(undefined4 **)(in_ECX + 0x26c) = local_58;
      *(float *)(in_ECX + 0x270) = local_64;
      *(undefined4 *)(in_ECX + 0x274) = *(undefined4 *)(in_ECX + 0x38);
      *(undefined4 *)(in_ECX + 0x27c) = *(undefined4 *)(in_ECX + 0x340);
      *(undefined4 *)(in_ECX + 0x280) = *(undefined4 *)(in_ECX + 0x360);
      *(undefined4 *)(in_ECX + 0x284) = *(undefined4 *)(in_ECX + 0x364);
      *(uint *)(in_ECX + 0x288) = uVar7 | uVar10 | (uint)local_5c;
      *(int *)(in_ECX + 0x28c) = in_ECX;
    }
    *(undefined2 *)(in_ECX + 0x1544) = *(undefined2 *)(param_1 + 0x434);
    *(undefined2 *)(in_ECX + 0x1546) = *(undefined2 *)(param_1 + 0x438);
    *(undefined4 *)(in_ECX + 0x17c4) = *(undefined4 *)(param_1 + 0x408);
    *(undefined4 *)(in_ECX + 0x17c8) = *(undefined4 *)(param_1 + 0x40c);
    *(undefined1 *)(in_ECX + 0x17cc) = *(undefined1 *)(param_1 + 0x410);
    if ((int *)(in_ECX + 0x150c) != (int *)(param_1 + 0x414)) {
      local_54 = *(undefined4 **)(param_1 + 0x414);
      local_64 = (float)(*(int *)(param_1 + 0x418) - (int)local_54);
      local_5c = (float)((int)local_64 >> 4);
      pvVar11 = *(void **)(in_ECX + 0x150c);
      if ((uint)(*(int *)(in_ECX + 0x1514) - (int)pvVar11 >> 4) < (uint)local_5c) {
        FUN_007defc0(local_5c);
        pvVar11 = *(void **)(in_ECX + 0x150c);
      }
      memmove(pvVar11,local_54,(size_t)local_64);
      *(int *)(in_ECX + 0x1510) = (int)local_64 + (int)pvVar11;
    }
    *(undefined4 *)(in_ECX + 0x18a0) = *(undefined4 *)(param_1 + 0x420);
    if (*(int *)(in_ECX + 0x150c) == *(int *)(in_ECX + 0x1510)) {
      iVar3 = *(int *)(param_1 + 0x518);
      local_64 = 0.0;
      if (*(int *)(param_1 + 0x51c) - iVar3 >> 4 != 0) {
        local_6c = (int *)0x0;
        iVar4 = DAT_00c7169c;
        do {
          uVar10 = *(uint *)((int)local_6c + 4 + iVar3);
          iVar3 = *(int *)((int)local_6c + *(int *)(param_1 + 0x518));
          if (iVar3 == 0) {
            if ((int)uVar10 < 0) goto LAB_007b07a0;
            iVar3 = *(int *)(iVar4 + 0x2a41c);
            iVar8 = *(int *)(iVar4 + 0x2a420);
LAB_007b0792:
            if ((int)uVar10 < iVar8 - iVar3 >> 2) {
              local_50 = *(float *)(iVar3 + uVar10 * 4);
            }
            else {
LAB_007b07a0:
              local_50 = 0.0;
            }
          }
          else {
            if (iVar3 == 2) {
              iVar3 = *(int *)(iVar4 + 0x2a410);
              uVar10 = uVar10 & 0x7fff;
              iVar8 = *(int *)(iVar4 + 0x2a414);
              goto LAB_007b0792;
            }
            if (DAT_00c71678 == 0) {
              if (-1 < (int)uVar10) goto LAB_007b0760;
              goto LAB_007b07a0;
            }
            if (-1 < (int)uVar10) {
LAB_007b0760:
              iVar3 = *(int *)(iVar4 + 0x2a404);
              iVar8 = *(int *)(iVar4 + 0x2a408);
              goto LAB_007b0792;
            }
            if ((-1 < (int)uVar10) ||
               (*(int *)(DAT_00c71678 + 0x6775c) - *(int *)(DAT_00c71678 + 0x67758) >> 2 <=
                (int)~uVar10)) goto LAB_007b07a0;
            local_50 = **(float **)(*(int *)(DAT_00c71678 + 0x67758) + ~uVar10 * 4);
          }
          uStack_44 = 0;
          local_4c = *(float *)((int)local_6c + 8 + *(int *)(param_1 + 0x518));
          fStack_48 = *(float *)((int)local_6c + 0xc + *(int *)(param_1 + 0x518));
          pfVar9 = *(float **)(in_ECX + 0x1510);
          if (pfVar9 == *(float **)(in_ECX + 0x1514)) {
            FUN_004b39b0(pfVar9,&local_50);
            iVar4 = DAT_00c7169c;
          }
          else {
            *pfVar9 = local_50;
            pfVar9[1] = local_4c;
            pfVar9[2] = fStack_48;
            pfVar9[3] = 0.0;
            *(int *)(in_ECX + 0x1510) = *(int *)(in_ECX + 0x1510) + 0x10;
          }
          iVar3 = *(int *)(param_1 + 0x518);
          local_6c = (int *)((int)local_6c + 0x10);
          local_64 = (float)((int)local_64 + 1);
        } while ((uint)local_64 < (uint)(*(int *)(param_1 + 0x51c) - iVar3 >> 4));
      }
    }
    if (0.0 < *(float *)(param_1 + 0x530)) {
      if (*(int **)(in_ECX + 0x1fc0) != (int *)0x0) {
        (**(code **)(**(int **)(in_ECX + 0x1fc0) + 0x28))();
      }
      iVar3 = *(int *)(DAT_00c71678 + 0x18300);
      local_58 = (undefined4 *)(*(float *)(iVar3 + 0x1c) - *(float *)(iVar3 + 0x14));
      local_54 = (undefined4 *)(*(float *)(iVar3 + 0x20) - *(float *)(iVar3 + 0x18));
      iVar4 = FUN_006eef60();
      puVar1 = local_54;
      if ((float)local_54 <= (float)local_58) {
        puVar1 = local_58;
      }
      local_4c = (float)local_54 * 0.5 + *(float *)(iVar3 + 0x18);
      local_50 = (float)local_58 * 0.5 + *(float *)(iVar3 + 0x14);
      FUN_00813520(&local_64,&local_50,
                   (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                   2.3283064e-10 * (float)puVar1,1,0,0);
      local_5c = 0.0;
      do {
        fVar13 = *(float *)(in_ECX + 0x33c) - local_64;
        fVar12 = *(float *)(in_ECX + 0x340) - fStack_60;
        if (6400.0 <= fVar12 * fVar12 + fVar13 * fVar13) break;
        uVar5 = FUN_0081e9d0(local_40,0x41a00000);
        pfVar9 = (float *)FUN_00813520(&local_50,uVar5,0,1,0,0);
        local_64 = *pfVar9;
        fStack_60 = pfVar9[1];
        local_5c = (float)((int)local_5c + 1);
      } while ((int)local_5c < 0x14);
      uVar5 = FUN_006eef60();
      piVar6 = (int *)FUN_006fe410(0x362,0,&local_64,&DAT_00c7b640,in_ECX,0,uVar5,0);
      if (*(int *)(in_ECX + 0x1fc0) != 0) {
        local_54 = (undefined4 *)(in_ECX + 0x1fc0);
        FUN_004cf210(&local_54);
      }
      *(undefined4 *)(in_ECX + 0x1fc0) = piVar6;
      if (piVar6 != (int *)0x0) {
        FUN_004cdcf0((undefined4 *)(in_ECX + 0x1fc0));
      }
      piVar6[0x5a] = piVar6[0x5a] & 0xfffffffb;
      piVar6[0x5b] = piVar6[0x5b];
      (**(code **)(*piVar6 + 0xc))();
    }
    if (*(char *)(in_ECX + 0x20a9) != '\0') {
      FUN_007d9b70();
      *(undefined1 *)(in_ECX + 0x139a) = 0;
      FUN_00407f10();
      *(undefined4 *)(in_ECX + 0x14c) = 0x3f800000;
      FUN_00408830(0);
      cVar2 = FUN_0040a5d0("GhostAppear",1);
      if (cVar2 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
      *(undefined1 *)(in_ECX + 0x1398) = 1;
      *(undefined1 *)(in_ECX + 0x139a) = 0;
      *(undefined4 *)(in_ECX + 0x184) = 3;
      *(undefined1 *)(in_ECX + 0x20a9) = 1;
      *(undefined1 *)(in_ECX + 0x3b0) = 1;
      *(undefined1 *)(in_ECX + 0x171) = 1;
    }
    if (*(char *)(in_ECX + 0x1519) == '\0') {
      for (piVar6 = *(int **)(in_ECX + 0x150c); piVar6 != *(int **)(in_ECX + 0x1510);
          piVar6 = piVar6 + 4) {
        if ((*(int *)*piVar6 == 0) && (((int *)*piVar6)[1] == 0x78)) {
          if ((*(int *)(in_ECX + 0x3bc) != 0) && (*(int **)(in_ECX + 0x1d98) != (int *)0x0)) {
            (**(code **)(**(int **)(in_ECX + 0x1d98) + 0x44))();
            if (*(undefined4 **)(in_ECX + 0x1d98) != (undefined4 *)0x0) {
              (**(code **)**(undefined4 **)(in_ECX + 0x1d98))(1);
            }
            *(undefined4 *)(in_ECX + 0x1d98) = 0;
          }
          break;
        }
      }
    }
    FUN_007cba30();
    *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | 0xffff;
    FUN_00763570();
    FUN_00748ae0();
    *(undefined1 *)(in_ECX + 0x1824) = 1;
  }
  return;
}

