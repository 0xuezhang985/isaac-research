/* Static decompiler output; not original source. Address 0x006ee640 */

int FUN_006ee640(undefined4 param_1,undefined4 param_2,uint *param_3,uint param_4)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  
  uVar4 = *param_3;
  if (uVar4 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar4 = *param_3;
    if (uVar4 == 0) {
      pcVar1 = (code *)swi(3);
      iVar3 = (*pcVar1)();
      return iVar3;
    }
  }
  uVar4 = uVar4 >> ((byte)param_3[1] & 0x1f) ^ uVar4;
  uVar4 = uVar4 << ((byte)param_3[2] & 0x1f) ^ uVar4;
  uVar4 = uVar4 >> ((byte)param_3[3] & 0x1f) ^ uVar4;
  *param_3 = uVar4;
  iVar3 = FUN_00733610(param_1,uVar4,param_4 | 1,0,0);
  iVar5 = FUN_0072fd10(iVar3);
  bVar2 = (byte)*(int *)(iVar5 + 0xc0);
  bVar6 = bVar2 + 1;
  if (2 < *(int *)(iVar5 + 0xc0)) {
    bVar6 = bVar2;
  }
  uVar4 = *param_3;
  if (uVar4 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar4 = *param_3;
    if (uVar4 == 0) {
      pcVar1 = (code *)swi(3);
      iVar3 = (*pcVar1)();
      return iVar3;
    }
  }
  uVar4 = uVar4 >> ((byte)param_3[1] & 0x1f) ^ uVar4;
  uVar4 = uVar4 << ((byte)param_3[2] & 0x1f) ^ uVar4;
  uVar4 = uVar4 >> ((byte)param_3[3] & 0x1f) ^ uVar4;
  *param_3 = uVar4;
  iVar5 = FUN_00733610(param_1,uVar4,~(0x10 << (bVar6 & 0x1f)) & (param_4 | 0x1f0),0,param_2);
  if (iVar5 == 0x19) {
    iVar5 = iVar3;
  }
  return iVar5;
}

