/* Static decompiler output; not original source. Address 0x00425130 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00425130(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *in_ECX;
  int iVar6;
  uint uVar7;
  int local_70;
  int aiStack_68 [25];
  
  aiStack_68[0x18] = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  iVar4 = 0;
  do {
    aiStack_68[iVar4] = iVar4;
    aiStack_68[iVar4 + 1] = iVar4 + 1;
    aiStack_68[iVar4 + 2] = iVar4 + 2;
    aiStack_68[iVar4 + 3] = iVar4 + 3;
    iVar4 = iVar4 + 4;
  } while (iVar4 < 8);
  aiStack_68[8] = 9;
  aiStack_68[9] = 0xc;
  aiStack_68[10] = 0xd;
  aiStack_68[0xb] = 0xe;
  aiStack_68[0xc] = 1;
  aiStack_68[0xd] = 2;
  aiStack_68[0xe] = 3;
  aiStack_68[0xf] = 4;
  aiStack_68[0x10] = 5;
  aiStack_68[0x11] = 6;
  aiStack_68[0x12] = 7;
  aiStack_68[0x13] = 8;
  aiStack_68[0x14] = 9;
  aiStack_68[0x15] = 0;
  aiStack_68[0x16] = 10;
  aiStack_68[0x17] = 0xb;
  if (((*(byte *)(DAT_00c7169c + 0x4abbc) & 1) == 0) && (*(char *)((int)in_ECX + 0x10d) != '\0')) {
    FUN_00409030();
    FUN_00409030();
  }
  local_70 = DAT_00c7169c;
  iVar4 = *(int *)(DAT_00c7169c + 0x4b3d8);
  iVar1 = *(int *)(DAT_00c7169c + 0x4b3dc);
  in_ECX[0x46] = 0;
  if (*in_ECX < 0x29) {
    if (*(int *)(local_70 + 0x4b3d8) == *(int *)(local_70 + 0x4b3dc)) {
      local_70 = local_70 + 0x14;
    }
    else {
      local_70 = local_70 + 0x4b434;
    }
    uVar7 = 0;
    do {
      uVar2 = *in_ECX;
      if (((int)uVar2 < 0x29) && (&DAT_00c35ed0 + uVar2 * 0x90 != (undefined *)0x0)) {
        iVar6 = *(int *)(&DAT_00c35ed0 + uVar2 * 0x90 + *(int *)((int)aiStack_68 + uVar7) * 8);
      }
      else {
        iVar6 = 0;
      }
      uVar3 = *(uint *)(local_70 + 700 + iVar6 * 4);
      uVar5 = uVar3 & 1;
      if ((uVar3 & 2) != 0) {
        uVar5 = 2;
      }
      if ((iVar4 != iVar1) || (uVar5 == 0)) {
        if ((uVar3 & 4) != 0) {
          uVar5 = (uint)(iVar4 != iVar1) * 2 + 1;
        }
        if ((uVar3 & 8) != 0) {
          uVar5 = (uint)(iVar4 != iVar1) * 2 + 2;
        }
      }
      iVar6 = *(int *)((int)aiStack_68 + uVar7 + 0x30);
      if ((iVar6 == 0) && (0x14 < (int)uVar2)) {
        uVar5 = uVar5 + 5;
      }
      FUN_0040a7e0(iVar6,uVar5);
      if (uVar3 != 0) {
        in_ECX[0x46] = in_ECX[0x46] + 1;
      }
      uVar7 = uVar7 + 4;
    } while (uVar7 < 0x30);
    return;
  }
  uVar7 = 0;
  do {
    FUN_0040a7e0(aiStack_68[uVar7 + 0xc],0);
    uVar7 = uVar7 + 1;
  } while (uVar7 < 0xc);
  return;
}

