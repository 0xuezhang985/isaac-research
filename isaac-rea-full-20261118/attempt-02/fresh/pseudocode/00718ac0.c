/* Static decompiler output; not original source. Address 0x00718ac0 */

int FUN_00718ac0(int param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int in_ECX;
  uint uVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afcb07;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar3 = *(int *)(in_ECX + 8) - 7;
  uVar7 = param_1 - 7;
  if ((uVar3 < 4) && (uVar7 < 4)) {
    iVar1 = *(int *)(DAT_00c71678 + 0x18300);
    uVar3 = FUN_00812e60((*(int *)(&DAT_00b690f0 + uVar7 * 8) - *(int *)(&DAT_00b690f0 + uVar3 * 8))
                         + *(uint *)(in_ECX + 0x24) % *(uint *)(iVar1 + 0xc),
                         (*(int *)(&DAT_00b690f4 + uVar7 * 8) - *(int *)(&DAT_00b690f4 + uVar3 * 8))
                         + *(uint *)(in_ECX + 0x24) / *(uint *)(iVar1 + 0xc));
    if (uVar3 < 0x1c0) {
      iVar4 = *(int *)(iVar1 + 0x24 + uVar3 * 4);
      if (((iVar4 != 0) && (*(int *)(iVar4 + 4) == 0xe)) && (*(int *)(iVar4 + 8) == param_1)) {
        ExceptionList = local_10;
        return iVar4;
      }
    }
    else {
      iVar4 = 0;
    }
    if (param_2 != '\0') {
      if ((iVar4 != 0) && (*(int *)(iVar4 + 4) == 0xe)) {
        FUN_0081e930(uVar3,0,1);
      }
      uVar5 = FUN_006eef60(uVar2);
      if (((int)uVar3 < 0) || (0x1bf < (int)uVar3)) {
        FUN_00a112c0(0x10,"SpawnGridEntity: Grid index invalid\n");
      }
      if ((uVar3 < 0x1c0) && (*(int *)(iVar1 + 0x76c + uVar3 * 4) < 0x385)) {
        puVar6 = (undefined4 *)FUN_00a0f4c0(0x19c);
        local_8 = 7;
        if (puVar6 == (undefined4 *)0x0) {
          puVar6 = (undefined4 *)0x0;
        }
        else {
          FUN_00709c40();
          *puVar6 = IsaacRepentancePlus::GridEntity_Poop::vftable;
          puVar6[0x56] = 0;
          puVar6[0x5a] = 0;
          puVar6[0x5b] = 0xf;
          *(undefined1 *)(puVar6 + 0x56) = 0;
          puVar6[0x5d] = 0;
          puVar6[0x5e] = 0;
          puVar6[0x5f] = 0;
          puVar6[0x60] = 0;
          puVar6[0x61] = DAT_00c7b640;
          puVar6[0x62] = DAT_00c7b644;
          puVar6[99] = DAT_00c7b640;
          puVar6[100] = DAT_00c7b644;
          puVar6[0x65] = 0;
          puVar6[0x66] = 0;
        }
        local_8 = 0xffffffff;
        if (puVar6 != (undefined4 *)0x0) {
          puVar6[9] = uVar3;
          iVar1 = iVar1 + uVar3 * 4;
          puVar6[1] = 0xe;
          if (*(undefined4 **)(iVar1 + 0x24) != (undefined4 *)0x0) {
            (**(code **)**(undefined4 **)(iVar1 + 0x24))(1);
          }
          *(undefined4 **)(iVar1 + 0x24) = puVar6;
          puVar6[2] = param_1;
          puVar6[6] = 0;
          FUN_00709db0(uVar5);
          iVar1 = *(int *)(iVar1 + 0x24);
          if (((iVar1 != 0) && (*(int *)(iVar1 + 4) == 0xe)) && (*(int *)(iVar1 + 8) == param_1)) {
            ExceptionList = local_10;
            return iVar1;
          }
        }
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}

