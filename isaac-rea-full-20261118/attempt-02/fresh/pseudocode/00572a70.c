/* Static decompiler output; not original source. Address 0x00572a70 */

int FUN_00572a70(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int in_ECX;
  char extraout_DL;
  int iVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  char local_38 [4];
  int local_34;
  uint local_2c;
  undefined4 local_24;
  float local_1c;
  int local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af1840;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_18 = 0;
  local_1c = 0.0;
  FUN_0041af60(local_38,0x379,0xffffffff,0xffffffff,0,0);
  uVar6 = 0;
  iVar3 = local_34;
  iVar5 = 0;
  if (local_2c != 0) {
    do {
      iVar5 = *(int *)(iVar3 + uVar6 * 4);
      if ((iVar5 != 0) &&
         (((1 < *(int *)(DAT_00c71678 + 0x26614) && (*(int *)(iVar5 + 0x28) == 1)) ||
          (iVar3 = local_34, *(int *)(iVar5 + 0x28) - 10U < 0x3de)))) {
        local_24 = *(undefined4 *)(iVar5 + 0x16c);
        cVar1 = FUN_004567b0(uVar2);
        iVar3 = local_34;
        if ((((extraout_DL == cVar1) && (*(int *)(iVar5 + 0x3bc) == in_ECX)) &&
            (iVar5 != *(int *)(in_ECX + 0x3c0))) && (*(int *)(iVar5 + 0xbc4) != 99)) {
          fVar7 = *(float *)(in_ECX + 0x340) - *(float *)(iVar5 + 0x340);
          fVar8 = *(float *)(in_ECX + 0x33c) - *(float *)(iVar5 + 0x33c);
          fVar7 = fVar7 * fVar7 + fVar8 * fVar8;
          FUN_00435a50();
          iVar3 = local_34;
          if (((*(uint *)(iVar5 + 0x168) & 0x10) == 0) && (local_1c < fVar7)) {
            local_1c = fVar7;
            local_18 = iVar5;
          }
        }
      }
      uVar6 = uVar6 + 1;
      iVar5 = local_18;
    } while (uVar6 < local_2c);
  }
  if (local_38[0] == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar4 = &DAT_00c7f618;
    }
    else {
      puVar4 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (local_34 != 0) {
      uVar6 = *(uint *)(local_34 + -4);
      uVar2 = *puVar4;
      *puVar4 = *puVar4 - uVar6;
      puVar4[1] = puVar4[1] - (uint)(uVar2 < uVar6);
      free((uint *)(local_34 + -4));
    }
  }
  ExceptionList = local_10;
  return iVar5;
}

