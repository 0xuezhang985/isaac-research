/* Static decompiler output; not original source. Address 0x00ac42c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00ac42c0(int param_1,int param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int in_ECX;
  int in_EDX;
  short *psVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_18c;
  undefined1 local_188 [256];
  byte local_88 [128];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  iVar7 = *(int *)(*(int *)(in_ECX + 0x1b8) + 0x1c);
  iVar6 = (param_2 >> 2) * 0x20 + 4;
  iVar8 = (param_1 >> 3) * 0x20 + 2;
  uVar2 = FUN_00ac3dc0(iVar8,iVar6,local_188);
  FUN_00ac4060(iVar8,iVar6,uVar2,local_188,local_88);
  pbVar3 = local_88;
  piVar5 = (int *)((in_EDX >> 2) * 0x10 + iVar7);
  local_18c = 4;
  do {
    iVar6 = 8;
    iVar7 = ((param_1 >> 3) * 0x40 + (param_2 >> 2)) * 8;
    do {
      psVar4 = (short *)(*piVar5 + iVar7);
      iVar7 = iVar7 + 0x40;
      *psVar4 = *pbVar3 + 1;
      psVar4[1] = pbVar3[1] + 1;
      psVar4[2] = pbVar3[2] + 1;
      pbVar1 = pbVar3 + 3;
      pbVar3 = pbVar3 + 4;
      psVar4[3] = *pbVar1 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    piVar5 = piVar5 + 1;
    local_18c = local_18c + -1;
  } while (local_18c != 0);
  return;
}

