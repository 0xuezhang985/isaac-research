/* Static decompiler output; not original source. Address 0x0040e2b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040e2b0(char *param_1)

{
  undefined4 **ppuVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 local_12c [8];
  int local_124;
  char *local_120;
  uint local_11c;
  char local_118 [260];
  uint local_14;
  
  iVar4 = DAT_00c78ee0;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_120 = param_1;
  if (((int)DAT_00c798bc - (int)DAT_00c798b8 & 0xfffffffcU) == 0) {
    ppuVar1 = (undefined4 **)FUN_00a16060(local_12c);
    if (ppuVar1 != &DAT_00c798b8) {
      FID_conflict__Tidy();
      DAT_00c798b8 = *ppuVar1;
      DAT_00c798bc = ppuVar1[1];
      _DAT_00c798c0 = ppuVar1[2];
      *ppuVar1 = (undefined4 *)0x0;
      ppuVar1[1] = (undefined4 *)0x0;
      ppuVar1[2] = (undefined4 *)0x0;
    }
    FID_conflict__Tidy();
  }
  puVar5 = DAT_00c798b8;
  if (DAT_00c798b8 != DAT_00c798bc) {
    do {
      strncpy_s(local_118,0x100,(char *)*puVar5,0x100);
      pcVar3 = local_120;
      if (0xf < *(uint *)(local_120 + 0x14)) {
        pcVar3 = *(char **)local_120;
      }
      strcat_s(local_118,0x100,pcVar3);
      local_11c = FUN_00a159d0();
      FUN_00416490(local_12c,&local_11c);
      if ((*(char *)(local_124 + 0xd) != '\0') ||
         (iVar4 = local_124, local_11c < *(uint *)(local_124 + 0x10))) {
        iVar4 = DAT_00c78ee0;
      }
      if (iVar4 != DAT_00c78ee0) goto LAB_0040e40e;
      puVar5 = puVar5 + 1;
    } while (puVar5 != DAT_00c798bc);
  }
  if (iVar4 == DAT_00c78ee0) {
    pcVar3 = local_120;
    if (0xf < *(uint *)(local_120 + 0x14)) {
      pcVar3 = *(char **)local_120;
    }
    FUN_00a112c0(1,"[warn] AnmCache: cannot remove reference to %s\n",pcVar3);
  }
  else {
LAB_0040e40e:
    iVar2 = *(int *)(iVar4 + 0x50);
    if (iVar2 == 0) {
      FUN_00a112c0(0x10,"cannot remove reference at RefCount 0\n");
      iVar2 = *(int *)(iVar4 + 0x50);
      if (iVar2 == 0) {
        return;
      }
    }
    *(int *)(iVar4 + 0x50) = iVar2 + -1;
  }
  return;
}

