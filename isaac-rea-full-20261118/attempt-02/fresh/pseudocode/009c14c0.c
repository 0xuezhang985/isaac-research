/* Static decompiler output; not original source. Address 0x009c14c0 */

undefined4 FUN_009c14c0(void)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  int local_18;
  uint local_14;
  undefined4 local_10 [2];
  undefined4 local_8;
  
  iVar1 = *(int *)(in_ECX + 0x58);
  local_18 = in_ECX;
  if (*(int *)(in_ECX + 4) != 3) {
    if (iVar1 == 1) {
      *(undefined4 *)(in_ECX + 8) = 3;
      local_10[0] = FUN_00aefca0();
      (**(code **)(*(int *)(in_ECX + 0xf0) + 4))(&DAT_00c37604,local_10);
      uVar8 = FUN_00a68490();
      uVar6 = (uint)(uVar8 >> 0x20);
      lVar2 = (uVar8 & 0xffffffff) * 0x431bde82;
      lVar3 = (ulonglong)uVar6 * 0xd7b634db + ((uVar8 & 0xffffffff) * 0xd7b634db >> 0x20);
      uVar7 = (uint)((ulonglong)lVar3 >> 0x20);
      uVar5 = (int)((ulonglong)lVar2 >> 0x20) + (uint)CARRY4((uint)lVar2,(uint)lVar3);
      lVar2 = (ulonglong)uVar6 * 0x431bde82 + (ulonglong)CONCAT14(CARRY4(uVar7,uVar5),uVar7 + uVar5)
      ;
      uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
      *(uint *)(local_18 + 0x138) = (uint)lVar2 >> 0x12 | uVar5 * 0x4000;
      *(uint *)(local_18 + 0x13c) = uVar5 >> 0x12;
      in_ECX = local_18;
    }
    else if (iVar1 == 2) {
      local_8 = FUN_00aefca0();
      local_10[0] = 0;
      (**(code **)(*(int *)(in_ECX + 0x118) + 4))(local_10,&local_8);
      *(undefined4 *)(in_ECX + 4) = 3;
      return 0;
    }
    *(undefined4 *)(in_ECX + 4) = 3;
    return 0;
  }
  if (iVar1 == 0) {
    return 1;
  }
  if (iVar1 == 1) {
    cVar4 = (**(code **)(*(int *)(in_ECX + 0xf0) + 0xc))();
    if (cVar4 != '\0') {
      uVar5 = *(int *)(in_ECX + 8) - 1;
      *(uint *)(in_ECX + 8) = uVar5;
      if ((int)uVar5 < 0) {
        return 1;
      }
      if (uVar5 == 0) {
        local_18 = 0x70;
        local_10[0] = 0xc3690000;
        local_14 = uVar5;
        (**(code **)(*(int *)(in_ECX + 200) + 4))(&local_14,&local_18);
        uVar5 = *(uint *)(in_ECX + 8);
      }
      (**(code **)(*(int *)(in_ECX + 0xf0) + 4))
                (&DAT_00c375e0 + uVar5 * 0xc,&DAT_00c375e8 + uVar5 * 3);
    }
  }
  else if ((iVar1 == 2) && (cVar4 = (**(code **)(*(int *)(in_ECX + 0x118) + 0xc))(), cVar4 != '\0'))
  {
    return 1;
  }
  return 0;
}

