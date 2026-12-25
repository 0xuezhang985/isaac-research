/* Static decompiler output; not original source. Address 0x0073f620 */

undefined4 FUN_0073f620(int param_1,int param_2,uint param_3)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  uint uVar7;
  int local_1c;
  int local_18;
  undefined1 local_10 [12];
  
  iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 8);
  if ((iVar5 == 7) || (iVar5 == 8)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (param_2 == 0) {
    local_1c = *(int *)(in_ECX + 0x18300);
    local_18 = *(int *)(local_1c + 4);
    if (bVar1) goto LAB_0073f6bb;
  }
  else if (((bVar1) || (iVar5 = *(int *)(*(int *)(param_2 + 0x10) + 8), iVar5 == 7)) || (iVar5 == 8)
          ) {
    local_1c = *(int *)(in_ECX + 0x18300);
    bVar1 = true;
    local_18 = *(int *)(local_1c + 4);
LAB_0073f6bb:
    local_1c = local_1c + 0x724;
    if ((param_2 == local_18) && (param_3 != 0xffffffff)) {
      iVar5 = FUN_009be080(0x4c,DAT_00c71678 + 0x1baa8,1);
      if (((iVar5 != 0) || (*(char *)(in_ECX + 0x11) != '\0')) &&
         (*(int *)(*(int *)(local_1c + param_3 * 4) + 8) == 7)) {
        uVar3 = FUN_006eef60();
        uVar4 = FUN_00709df0(local_10);
        uVar3 = FUN_006fe410(1000,0x24,uVar4,&DAT_00c7b640,0,0,uVar3,0);
        uVar7 = param_3 & 0x80000003;
        if ((int)uVar7 < 0) {
          uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
        }
        iVar5 = __RTDynamicCast(uVar3,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor,0);
        *(float *)(iVar5 + 0xec) = (float)(int)(uVar7 - 1) * 90.0;
        *(undefined4 *)(*(int *)(local_1c + param_3 * 4) + 8) = 0;
        FUN_00956780();
        FUN_0092dc30(0x21,0x3f400000,10,0,0x3f800000,0);
      }
      if (*(char *)(*(int *)(local_1c + param_3 * 4) + 0x391) != '\0') goto LAB_0073f830;
    }
    iVar5 = FUN_009be080(0x4c,DAT_00c71678 + 0x1baa8,1);
    if (((iVar5 == 0) && (*(char *)(in_ECX + 0x11) == '\0')) &&
       (iVar5 = FUN_009be080(0x5b,DAT_00c71678 + 0x1baa8,1), iVar5 == 0)) goto LAB_0073f91f;
  }
  else {
    local_18 = *(int *)(*(int *)(in_ECX + 0x18300) + 4);
  }
LAB_0073f830:
  iVar5 = FUN_009be080(0x5b,DAT_00c71678 + 0x1baa8,1);
  if ((iVar5 == 0) &&
     ((((iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 8), iVar5 == 6 || (iVar5 == 0x12)) ||
       (iVar5 == 0x13)) || (bVar1)))) {
    *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) | 3;
    if ((-1 < *(int *)(param_1 + 4)) && (cVar2 = FUN_0074ef70(), cVar2 != '\0')) {
      iVar5 = FUN_00740bc0(*(undefined4 *)(param_1 + 4),1 - *(int *)(in_ECX + 0x1830c));
      *(uint *)(iVar5 + 0x3c) = *(uint *)(iVar5 + 0x3c) | 3;
    }
  }
  else {
    *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) | 5;
    if ((-1 < *(int *)(param_1 + 4)) && (cVar2 = FUN_0074ef70(), cVar2 != '\0')) {
      iVar5 = FUN_00740bc0(*(undefined4 *)(param_1 + 4),1 - *(int *)(in_ECX + 0x1830c));
      *(uint *)(iVar5 + 0x3c) = *(uint *)(iVar5 + 0x3c) | 5;
    }
  }
  iVar5 = FUN_009be080(0x5b,DAT_00c71678 + 0x1baa8,1);
  if (((iVar5 != 0) && (param_2 == local_18)) && (param_2 != param_1)) {
    iVar5 = 0;
    do {
      iVar6 = FUN_0074c540(*(undefined4 *)(param_1 + 4),iVar5);
      if ((-1 < iVar6) && (iVar6 = FUN_00740bc0(iVar6,0xffffffff), *(int *)(iVar6 + 0x10) != 0)) {
        FUN_0073f620(iVar6,param_1,iVar5);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 8);
  }
LAB_0073f91f:
  if ((*(uint *)(param_1 + 0x44) >> 10 & 1) != 0) {
    *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) | 5;
  }
  return CONCAT31((uint3)(*(uint *)(param_1 + 0x44) >> 0x12),1);
}

