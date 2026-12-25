/* Static decompiler output; not original source. Address 0x0071a760 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0071a760(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int in_ECX;
  uint uVar6;
  int iVar7;
  uint local_20 [7];
  
  local_20[6] = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (((((*(int *)(in_ECX + 4) == 2) && (*(int *)(in_ECX + 0xc) == 1)) &&
       (*(int *)(in_ECX + 0x10) == 1)) &&
      ((*(uint *)(in_ECX + 8) < 1000 || ((int)(*(uint *)(in_ECX + 8) - 1000) < 0)))) &&
     (iVar2 = FUN_007e9020(4), iVar2 != 0)) {
    iVar1 = *(int *)(DAT_00c71678 + 0x18300);
    uVar6 = *(uint *)(iVar1 + 0xc);
    uVar3 = *(uint *)(in_ECX + 0x24) / uVar6;
    uVar6 = *(uint *)(in_ECX + 0x24) % uVar6;
    iVar2 = uVar6 + 1;
    local_20[0] = FUN_00812e60(iVar2,uVar3);
    iVar7 = uVar3 + 1;
    local_20[1] = FUN_00812e60(uVar6,iVar7);
    local_20[2] = FUN_00812e60(iVar2,iVar7);
    uVar3 = 0;
    local_20[3] = 0;
    uVar6 = 0;
    local_20[4] = 0;
    local_20[5] = 0;
    do {
      uVar5 = local_20[uVar6];
      if (-1 < (int)uVar5) {
        if (uVar5 < 0x1c0) {
          uVar4 = *(undefined4 *)(iVar1 + 0x24 + uVar5 * 4);
        }
        else {
          uVar4 = 0;
        }
        uVar5 = __RTDynamicCast(uVar4,0,&IsaacRepentancePlus::GridEntity::RTTI_Type_Descriptor,
                                &IsaacRepentancePlus::GridEntity_Rock::RTTI_Type_Descriptor,0);
        if (((uVar5 != 0) && (*(int *)(uVar5 + 4) == 2)) &&
           ((*(uint *)(uVar5 + 8) < 1000 || ((int)(*(uint *)(uVar5 + 8) - 1000) < 0)))) {
          uVar3 = uVar3 | 1 << (uVar6 & 0x1f);
          local_20[uVar6 + 3] = uVar5;
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < 3);
    if ((uVar3 == 7) && (iVar2 = FUN_007e9020(4), iVar2 != 0)) {
      iVar2 = FUN_007e9020(7);
      uVar3 = 7 - iVar2;
    }
    switch(uVar3) {
    case 1:
    case 5:
      FUN_0071a940(0);
      uVar4 = 1;
      break;
    case 2:
    case 3:
    case 6:
      FUN_0071a940(2);
      uVar4 = 3;
      break;
    default:
      goto LAB_0071a909;
    case 7:
      FUN_0071a940(4);
      FUN_0071a940(5);
      FUN_0071a940(6);
      uVar4 = 7;
    }
    FUN_0071a940(uVar4);
  }
LAB_0071a909:
  return;
}

