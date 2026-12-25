/* Static decompiler output; not original source. Address 0x0040e740 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040e740(char *param_1)

{
  ushort uVar1;
  char *pcVar2;
  undefined4 **ppuVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 local_12c [8];
  int local_124;
  uint local_120;
  char *local_11c;
  char local_118 [260];
  uint local_14;
  
  iVar4 = DAT_00c78ee8;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_11c = param_1;
  if (param_1 != (char *)0x0) {
    if (((int)DAT_00c798bc - (int)DAT_00c798b8 & 0xfffffffcU) == 0) {
      ppuVar3 = (undefined4 **)FUN_00a16060(local_12c);
      if (ppuVar3 != &DAT_00c798b8) {
        FID_conflict__Tidy();
        DAT_00c798b8 = *ppuVar3;
        DAT_00c798bc = ppuVar3[1];
        _DAT_00c798c0 = ppuVar3[2];
        *ppuVar3 = (undefined4 *)0x0;
        ppuVar3[1] = (undefined4 *)0x0;
        ppuVar3[2] = (undefined4 *)0x0;
      }
      FID_conflict__Tidy();
    }
    puVar5 = DAT_00c798b8;
    if (DAT_00c798b8 != DAT_00c798bc) {
      do {
        strncpy_s(local_118,0x100,(char *)*puVar5,0x100);
        strcat_s(local_118,0x100,local_11c);
        local_120 = FUN_00a159d0();
        _Find_lower_bound<>(local_12c,&local_120);
        if ((*(char *)(local_124 + 0xd) != '\0') ||
           (iVar4 = local_124, local_120 < *(uint *)(local_124 + 0x10))) {
          iVar4 = DAT_00c78ee8;
        }
        if (iVar4 != DAT_00c78ee8) goto LAB_0040e8a3;
        puVar5 = puVar5 + 1;
      } while (puVar5 != DAT_00c798bc);
    }
    if (iVar4 != DAT_00c78ee8) {
LAB_0040e8a3:
      pcVar2 = *(char **)(iVar4 + 0x18);
      local_11c = pcVar2;
      if (pcVar2 != (char *)0x0) {
        (**(code **)(*(int *)(pcVar2 + 8) + 0xc))(0xffffffff);
        uVar1 = *(ushort *)(pcVar2 + 4);
        (**(code **)(*(int *)(local_11c + 8) + 0x10))();
        if (2 < uVar1) {
          return;
        }
      }
      FUN_0040c7f0(0);
      FUN_00414d60(&local_11c,iVar4);
    }
  }
  return;
}

