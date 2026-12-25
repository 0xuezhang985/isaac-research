/* Static decompiler output; not original source. Address 0x005ca470 */

void FUN_005ca470(int param_1)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  ushort uVar5;
  uint *puVar6;
  
  cVar2 = FUN_007706e0(0x248,0);
  if (cVar2 == '\0') {
    return;
  }
  if (param_1 == 0x61) {
    iVar4 = *(int *)(in_ECX + 6000);
    puVar6 = (uint *)(iVar4 + 0x2480);
    uVar3 = *puVar6;
    if (uVar3 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar3 = *puVar6;
      if (uVar3 == 0) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    uVar3 = uVar3 >> ((byte)*(undefined4 *)(iVar4 + 0x2484) & 0x1f) ^ uVar3;
    uVar3 = uVar3 << ((byte)*(undefined4 *)(iVar4 + 0x2488) & 0x1f) ^ uVar3;
    uVar3 = uVar3 >> ((byte)*(undefined4 *)(iVar4 + 0x248c) & 0x1f) ^ uVar3;
    *puVar6 = uVar3;
    param_1 = *(int *)(&DAT_00b62c9c + (uVar3 % 7) * 4);
    if (param_1 == 0xb1) {
      uVar5 = 3;
      FUN_004362a0();
      goto LAB_005ca50f;
    }
  }
  iVar4 = FUN_004362a0();
  uVar5 = *(ushort *)(iVar4 + 400);
LAB_005ca50f:
  cVar2 = FUN_007706e0(0x164,0);
  if (cVar2 != '\0') {
    uVar5 = uVar5 * 2;
  }
  if (0 < (short)uVar5) {
    uVar3 = (uint)uVar5;
    do {
      FUN_005c93b0(param_1,in_ECX + 0x33c,0,0);
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
    FUN_00956780();
    FUN_0092dc30(0x1d7,0x3f800000,2,0,0x3f800000,0);
  }
  return;
}

