/* Static decompiler output; not original source. Address 0x00452eb0 */

void FUN_00452eb0(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int in_ECX;
  uint *puVar4;
  int *piVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  char local_28 [4];
  int local_24;
  uint local_1c;
  int *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af245d;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_0041af60(local_28,4,0xffffffff,0xffffffff,0,0);
  local_8 = 0;
  uVar3 = 0;
  if (local_1c != 0) {
    piVar5 = (int *)(in_ECX + 0x3c0);
    fVar8 = *(float *)(in_ECX + 0x370) * 0.5;
    do {
      iVar1 = *(int *)(local_24 + uVar3 * 4);
      fVar6 = *(float *)(iVar1 + 0x33c) - (*(float *)(in_ECX + 0x33c) + 0.0);
      fVar7 = *(float *)(iVar1 + 0x340) - (*(float *)(in_ECX + 0x340) + 30.0);
      if ((((fVar7 * fVar7 + fVar6 * fVar6 < fVar8 * fVar8) && (*(int *)(iVar1 + 0x3fc) == 0)) &&
          (*(float *)(iVar1 + 0x364) <= -0.1 && *(float *)(iVar1 + 0x364) != -0.1)) &&
         (*piVar5 == 0)) {
        *(int *)(in_ECX + 0xbc0) = *(int *)(in_ECX + 0xbc0) + 1;
        FUN_006a6940(uVar2);
        if (*piVar5 != 0) {
          local_18 = piVar5;
          FUN_004cf210(&local_18);
        }
        *piVar5 = iVar1;
        FUN_004cdcf0(piVar5);
        piVar5 = (int *)(iVar1 + 0x3bc);
        if (*(int *)(iVar1 + 0x3bc) != 0) {
          local_18 = piVar5;
          FUN_004cf210(&local_18);
        }
        *piVar5 = in_ECX;
        FUN_004cdcf0(piVar5);
        FUN_0040a380("BombDizzy",0);
        local_14 = 0x3f4ccccd;
        if (*(int *)(in_ECX + 0xc64) == 0x12) {
          local_14 = 0x3fa66666;
        }
        else if (*(int *)(in_ECX + 0xc64) == 0x13) {
          local_14 = 0x3ecccccd;
        }
        local_18 = (int *)0x9d;
        FUN_00956780();
        FUN_0092dc30(local_18,0x3f800000,0,0,local_14,0);
        break;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < local_1c);
  }
  if (local_28[0] == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar4 = &DAT_00c7f618;
    }
    else {
      puVar4 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (local_24 != 0) {
      uVar3 = *(uint *)(local_24 + -4);
      uVar2 = *puVar4;
      *puVar4 = *puVar4 - uVar3;
      puVar4[1] = puVar4[1] - (uint)(uVar2 < uVar3);
      free((uint *)(local_24 + -4));
    }
  }
  ExceptionList = local_10;
  return;
}

