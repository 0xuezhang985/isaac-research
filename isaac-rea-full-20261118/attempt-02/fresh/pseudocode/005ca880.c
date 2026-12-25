/* Static decompiler output; not original source. Address 0x005ca880 */

void FUN_005ca880(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  float fVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  char local_2c [4];
  int local_28;
  uint local_20;
  int local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af5e8d;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_0041af60(local_2c,3,0xce,0xffffffff,0,0);
  uVar6 = 0;
  local_8 = 0;
  iVar4 = local_28;
  if (local_20 != 0) {
    do {
      iVar1 = *(int *)(iVar4 + uVar6 * 4);
      if (((*(char *)(iVar1 + 0x173) == '\0') && (*(int *)(iVar1 + 0x2c) == 0xce)) &&
         (*(int *)(iVar1 + 0x30) == 0x15f)) {
        uVar3 = FUN_006eef60(uVar2);
        uVar11 = 0;
        pTVar10 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
        pTVar9 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
        uVar8 = 0;
        uVar3 = FUN_00428b20(1000,0x48,iVar1 + 0x33c,&DAT_00c7b640,*(undefined4 *)(iVar1 + 0x410),0,
                             uVar3);
        local_1c = __RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
        local_18 = (int *)(local_1c + 0x3bc);
        if (*(int *)(local_1c + 0x3bc) != 0) {
          local_14 = local_18;
          FUN_004cf210(&local_14);
        }
        *local_18 = iVar1;
        FUN_004cdcf0(local_18);
        iVar4 = FUN_006eef60();
        fVar7 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10 *
                360.0;
        if (360.0 < ABS(fVar7)) {
          FUN_00499d20();
        }
        if (fVar7 <= 180.0) {
          if (fVar7 < -180.0) {
            fVar7 = fVar7 + 360.0;
          }
        }
        else {
          fVar7 = fVar7 - 360.0;
        }
        *(float *)(local_1c + 0x474) = fVar7;
        iVar4 = local_28;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < local_20);
  }
  if (local_2c[0] == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar5 = &DAT_00c7f618;
    }
    else {
      puVar5 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (local_28 != 0) {
      uVar6 = *(uint *)(local_28 + -4);
      uVar2 = *puVar5;
      *puVar5 = *puVar5 - uVar6;
      puVar5[1] = puVar5[1] - (uint)(uVar2 < uVar6);
      free((uint *)(local_28 + -4));
    }
  }
  ExceptionList = local_10;
  return;
}

