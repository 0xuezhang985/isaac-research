/* Static decompiler output; not original source. Address 0x007915a0 */

int FUN_007915a0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int in_ECX;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int local_14;
  int local_10;
  int local_c;
  
  if (param_2 < 0) {
    iVar9 = 0;
    uVar10 = 0;
    do {
      iVar2 = FUN_007915a0(param_1,uVar10,param_3,param_4,param_5);
      uVar10 = uVar10 + 1;
      iVar9 = iVar9 + iVar2;
    } while (uVar10 < 4);
    return iVar9;
  }
  local_c = FUN_007910f0(param_2);
  iVar9 = 0;
  local_10 = (param_2 + 0xac) * 0x20;
  if (*(int *)(local_10 + in_ECX) != 0) {
    local_14 = FUN_00791530(param_2);
    if (((0 < param_1) && ((char)param_5 == '\0')) && (local_14 != 0)) {
      if (local_14 != 1) {
        return 0;
      }
      param_1 = FUN_00791320(param_2);
    }
    iVar2 = FUN_00791320(param_2);
    if (param_1 < 1) {
      if (param_1 < 0) {
        local_14 = 0;
        piVar8 = (int *)(in_ECX + 0x158c + param_2 * 0x20);
        piVar7 = &local_14;
        if (0 < *piVar8) {
          piVar7 = piVar8;
        }
        iVar6 = -param_1;
        if (*piVar7 < -param_1) {
          iVar6 = *piVar7;
        }
        *piVar8 = *piVar8 - iVar6;
        iVar9 = -iVar6;
        if (param_1 + iVar6 < 0) {
          local_14 = 0;
          piVar8 = (int *)(param_2 * 0x20 + 0x1588 + in_ECX);
          local_14 = -(param_1 + iVar6);
          piVar7 = &local_14;
          if (0 < *piVar8) {
            piVar7 = piVar8;
          }
          if (*piVar7 < local_14) {
            local_14 = *piVar7;
          }
          iVar9 = iVar9 - local_14;
          *piVar8 = *piVar8 - local_14;
        }
      }
      else {
        iVar9 = 0;
      }
    }
    else {
      iVar3 = param_2 * 0x20;
      iVar6 = *(int *)(iVar3 + 0x1588 + in_ECX);
      iVar9 = iVar2 - iVar6;
      iVar4 = 0;
      if (0 < iVar9) {
        iVar4 = iVar9;
      }
      iVar9 = param_1;
      if (iVar4 < param_1) {
        iVar9 = iVar4;
      }
      param_1 = param_1 - iVar9;
      *(int *)(iVar3 + 0x1588 + in_ECX) = iVar6 + iVar9;
      cVar1 = FUN_007706e0(0x3f,0);
      if (((cVar1 == '\0') && ((char)param_4 == '\0')) || (param_1 < 1)) {
        if ((0 < iVar9) && (((char)param_3 != '\0' || ((local_14 != 1 && (iVar2 < 0xd)))))) {
          FUN_009a2bc0(in_ECX,param_2);
          if (*(int *)(iVar3 + 0x1588 + in_ECX) < iVar2) {
            local_14 = 0xab;
          }
          else {
            local_14 = 0xda;
          }
          FUN_00956780();
          FUN_0092dc30(local_14,0x3f800000,2,0,0x3f800000,0);
        }
      }
      else {
        iVar4 = iVar2 - *(int *)(iVar3 + 0x158c + in_ECX);
        iVar6 = 0;
        if (0 < iVar4) {
          iVar6 = iVar4;
        }
        if (iVar6 < param_1) {
          param_1 = iVar6;
        }
        if (0 < param_1) {
          piVar7 = (int *)(iVar3 + 0x158c + in_ECX);
          *piVar7 = *piVar7 + param_1;
          iVar9 = iVar9 + param_1;
          if (((char)param_3 != '\0') || ((local_14 != 1 && (iVar2 < 0xd)))) {
            FUN_009a2bc0(in_ECX,param_2);
            FUN_00956780();
            FUN_0092dc30(0xaa,0x3f800000,2,0,0x3f800000,0);
            uVar5 = FUN_006eef60();
            uVar5 = FUN_006fe410(1000,0x31,in_ECX + 0x33c,&DAT_00c7b640,0,1,uVar5,0);
            iVar6 = __RTDynamicCast(uVar5,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                    &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor,0);
            *(undefined4 *)(iVar6 + 0xdc) = 0;
            *(undefined4 *)(iVar6 + 0xe0) = 0xc1c00000;
            *(undefined4 *)(iVar6 + 0x358) = 0x3f800000;
          }
        }
      }
    }
    if ((*(int *)(local_10 + in_ECX) == 0x1da) &&
       (iVar2 <= *(int *)(param_2 * 0x20 + 0x1588 + in_ECX))) {
      FUN_0078f840(0x1da,0,param_2,1);
      FUN_0075f0e0(0x160,0xffffffff,0,param_2,0,0);
      FUN_007ab380(0x160,"UseItem","PlayerPickupSparkle");
    }
  }
  iVar2 = FUN_007910f0(0);
  if ((iVar2 != local_c) &&
     ((cVar1 = FUN_00771550(0x65,0), cVar1 != '\0' || (cVar1 = FUN_00771550(100,0), cVar1 != '\0')))
     ) {
    *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | 0x41f;
    FUN_00763570();
  }
  iVar2 = DAT_00c71678;
  if (*(int *)(DAT_00c71678 + 0x22ed4) != 2) {
    *(undefined4 *)(DAT_00c71678 + 0x22ed4) = 1;
    *(undefined4 *)(iVar2 + 0x22edc) = 2;
  }
  return iVar9;
}

