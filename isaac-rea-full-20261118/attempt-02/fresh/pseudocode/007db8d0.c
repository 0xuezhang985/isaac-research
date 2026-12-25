/* Static decompiler output; not original source. Address 0x007db8d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_007db8d0(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar2 = FUN_007db860();
  iVar4 = DAT_00c71678;
  switch(iVar2) {
  case 0:
  case 1:
    return -1;
  case 2:
    return 0;
  case 3:
    return 1;
  case 4:
    return 2;
  case 5:
    return 3;
  case 6:
    return 4;
  case 7:
    return 5;
  }
  iVar3 = *(int *)(DAT_00c71678 + 0x1bb88);
  if (iVar3 == 0) {
    FUN_00a112c0(0x10,"Error: Game Start Seed was not set.\n");
    iVar3 = *(int *)(iVar4 + 0x1bb88);
  }
  uVar5 = 1;
  if (1 < (uint)(iVar3 + iVar2)) {
    uVar5 = iVar3 + iVar2;
  }
  if (uVar5 != 0) {
    uVar5 = uVar5 >> 2 ^ uVar5;
    uVar5 = uVar5 << 0xf ^ uVar5;
    return ((uVar5 >> 0x11 ^ uVar5) & 3) + 2;
  }
  FUN_00a112c0(0x10,"RNG Seed is zero!\n");
  pcVar1 = (code *)swi(3);
  iVar4 = (*pcVar1)();
  return iVar4;
}

