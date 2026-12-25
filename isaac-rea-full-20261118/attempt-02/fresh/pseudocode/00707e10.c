/* Static decompiler output; not original source. Address 0x00707e10 */

int * FUN_00707e10(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  int *piVar6;
  int unaff_EBX;
  int iVar7;
  bool bVar8;
  float in_XMM2_Da;
  float local_10;
  
  bVar8 = false;
  local_10 = 1.0;
  iVar7 = 4;
  if (param_6 != 0) {
    iVar3 = *(int *)(param_6 + 0x3c8);
    iVar2 = param_6;
    while (iVar1 = iVar3, iVar1 != 0) {
      iVar2 = iVar1;
      iVar3 = *(int *)(iVar1 + 0x3c8);
    }
    if (*(int *)(iVar2 + 0x28) == 1) {
      FUN_007706e0(0x74,0);
      cVar4 = FUN_007706e0(0x3f,0);
      if (cVar4 != '\0') {
        iVar7 = 6;
      }
      cVar4 = FUN_007706e0(0x208,0);
      if (cVar4 != '\0') {
        iVar7 = iVar7 + 2;
      }
      cVar4 = FUN_007706e0(0x174,0);
      if (cVar4 != '\0') {
        iVar7 = iVar7 + 2;
      }
      cVar4 = FUN_007706e0(0x25b,0);
      bVar8 = cVar4 != '\0';
      cVar4 = FUN_007706e0(0x164,0);
      if (cVar4 != '\0') {
        local_10 = 1.5;
      }
      cVar4 = FUN_007706e0(0xcd,0);
      if (cVar4 != '\0') {
        local_10 = local_10 + 0.5;
      }
      cVar4 = FUN_00771550(3,0);
      if (cVar4 != '\0') {
        iVar7 = iVar7 + 1;
      }
      FUN_00771550(0x48,0);
      FUN_00771550(0x78,0);
      cVar4 = FUN_00771550(0x8f,0);
      if (cVar4 != '\0') {
        bVar8 = true;
      }
    }
  }
  uVar5 = FUN_006eef60();
  piVar6 = (int *)FUN_006fe410(1000,0xa7,param_1,&DAT_00c7b640,param_6,0,uVar5,0);
  (**(code **)(*piVar6 + 0x40))(local_10 * in_XMM2_Da);
  piVar6[0x115] = unaff_EBX;
  piVar6[0x116] = (int)(float)iVar7;
  if (bVar8) {
    piVar6[0x5a] = piVar6[0x5a] | 0x400000;
    piVar6[0x5b] = piVar6[0x5b];
  }
  piVar6[0x10c] = piVar6[0xe2];
  piVar6[0x10d] = 0x3f800000;
  piVar6[0x108] = param_2;
  piVar6[0x109] = param_3;
  piVar6[0x10a] = param_4;
  piVar6[0x10b] = param_5;
  return piVar6;
}

