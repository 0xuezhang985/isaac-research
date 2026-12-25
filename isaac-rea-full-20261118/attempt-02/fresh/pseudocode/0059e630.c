/* Static decompiler output; not original source. Address 0x0059e630 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_0059e630(int param_1,char param_2,int param_3,undefined4 param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int local_34 [9];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af57bd;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  local_34[8] = uVar1;
  if (param_1 != 0) {
    iVar4 = -1;
    local_34[0] = 2;
    local_34[1] = 3;
    local_34[2] = 0;
    local_34[3] = 1;
    local_34[4] = 6;
    local_34[5] = 7;
    local_34[6] = 4;
    local_34[7] = 5;
    if (*(uint *)(param_1 + 0xbc0) < 8) {
      iVar4 = local_34[*(uint *)(param_1 + 0xbc0)];
    }
    uVar5 = 0;
    if (param_5 != 0) {
      do {
        iVar2 = __RTDynamicCast(*(undefined4 *)(param_3 + uVar5 * 4),0,
                                &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0,uVar1);
        if ((iVar2 != 0) && (*(int *)(iVar2 + 0xbc0) == iVar4)) goto LAB_0059e6d2;
        uVar5 = uVar5 + 1;
      } while (uVar5 < param_5);
    }
  }
  iVar2 = 0;
LAB_0059e6d2:
  if (param_2 == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar3 = &DAT_00c7f618;
    }
    else {
      puVar3 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (param_3 != 0) {
      uVar5 = *(uint *)(param_3 + -4);
      uVar1 = *puVar3;
      *puVar3 = *puVar3 - uVar5;
      puVar3[1] = puVar3[1] - (uint)(uVar1 < uVar5);
      free((void *)(param_3 + -4));
    }
  }
  ExceptionList = local_10;
  return iVar2;
}

