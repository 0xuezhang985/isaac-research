/* Static decompiler output; not original source. Address 0x007a6450 */

void FUN_007a6450(int param_1,char param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  uint uVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00aff9bd;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_00a112c0(1,"Entity_Player::SetControllerId() Setting controller ID to %d, (Prev: %d) \n",
               param_1,*(undefined4 *)(in_ECX + 0x1618),uVar1);
  iVar4 = DAT_00c71678;
  if ((param_1 != -1) && (iVar3 = *(int *)(in_ECX + 0x1618), iVar3 != param_1)) {
    if (iVar3 == -1) {
      FUN_009b94e0(param_1);
    }
    else if (*(char *)(DAT_00c71678 + 0x1bb04) != '\0') {
      iVar5 = 0;
      piVar2 = (int *)(DAT_00c71678 + 0x1bb08);
      do {
        if (*piVar2 == iVar3) {
          FUN_00a112c0(1,"Reassigning Player Color (%d) Prev(%d) New(%d) \n",iVar5,iVar3,param_1);
          *(int *)(iVar4 + 0x1bb08 + iVar5 * 4) = param_1;
          goto LAB_007a650d;
        }
        iVar5 = iVar5 + 1;
        piVar2 = piVar2 + 1;
      } while (iVar5 < 4);
      FUN_00a112c0(8,
                   "PlayerManager::ReassignPlayerColor(%d, %d) cannot reassign the color, because there is no color assigned to the original controller ID \n"
                   ,iVar3,param_1,uVar1);
    }
  }
LAB_007a650d:
  if (*(int *)(in_ECX + 0x1618) != -1) {
    iVar4 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x125c);
    uVar1 = *(uint *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1264);
    uVar6 = 0;
    local_8 = 0;
    if (uVar1 != 0) {
      do {
        iVar3 = __RTDynamicCast(*(undefined4 *)(iVar4 + uVar6 * 4),0,
                                &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
        if ((iVar3 != 0) && (*(int *)(iVar3 + 0xf1c) == *(int *)(in_ECX + 0x1618))) {
          *(int *)(iVar3 + 0xf1c) = param_1;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar1);
    }
    local_8 = 0xffffffff;
  }
  *(int *)(in_ECX + 0x1618) = param_1;
  if (param_2 != '\0') {
    if (*(int *)(in_ECX + 0x1d98) != 0) {
      FUN_007a6450(param_1,0);
    }
    if (*(int *)(in_ECX + 0x1e6c) != 0) {
      FUN_007a6450(*(undefined4 *)(in_ECX + 0x1618),0);
    }
    if (*(int *)(in_ECX + 0x1e68) != 0) {
      FUN_007a6450(*(undefined4 *)(in_ECX + 0x1618),0);
    }
    if (*(int *)(in_ECX + 0x3bc) == 0) {
      uVar1 = 0;
      piVar2 = (int *)(DAT_00c71678 + 0x1baa8);
      if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar2 >> 2 != 0) {
        do {
          iVar4 = piVar2[1];
          if (iVar4 - *piVar2 >> 2 == 0) {
            FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
            iVar4 = piVar2[1];
          }
          piVar2 = (int *)*piVar2;
          if (uVar1 < (uint)(iVar4 - (int)piVar2 >> 2)) {
            piVar2 = piVar2 + uVar1;
          }
          if (*(int *)(*piVar2 + 0x3bc) == in_ECX) {
            FUN_007a6450(*(undefined4 *)(in_ECX + 0x1618),1);
          }
          uVar1 = uVar1 + 1;
          piVar2 = (int *)(DAT_00c71678 + 0x1baa8);
        } while (uVar1 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar2 >> 2));
      }
    }
  }
  ExceptionList = local_10;
  return;
}

