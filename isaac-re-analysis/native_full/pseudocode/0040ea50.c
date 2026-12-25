/* Static decompiler output; not original source. Address 0x0040ea50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0040ec56) */
/* WARNING: Removing unreachable block (ram,0x0040ec67) */
/* WARNING: Removing unreachable block (ram,0x0040ec77) */
/* WARNING: Removing unreachable block (ram,0x0040ec7d) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040ea50(char *param_1)

{
  undefined1 *puVar1;
  char cVar2;
  undefined4 **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint local_14c;
  int local_148;
  uint local_144;
  uint local_12c;
  char local_128 [260];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  uVar4 = DAT_00c78ee0;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af0ee0;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  if (*param_1 != '\0') {
    local_144 = 0;
    puVar1 = &stack0xfffffffc;
    if ((uint)((int)DAT_00c798bc - (int)DAT_00c798b8) < 4) {
      ppuVar3 = (undefined4 **)FUN_00a16060();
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
      puVar1 = puStack_20;
    }
    puStack_20 = puVar1;
    puVar5 = DAT_00c798b8;
    if (DAT_00c798b8 != DAT_00c798bc) {
      do {
        strncpy_s(local_128,0x100,(char *)*puVar5,0x100);
        strcat_s(local_128,0x100,param_1);
        local_144 = FUN_00a159d0();
        FUN_00416490();
        if ((*(char *)(local_12c + 0xd) != '\0') ||
           (uVar4 = local_12c, local_144 < *(uint *)(local_12c + 0x10))) {
          uVar4 = DAT_00c78ee0;
        }
        if (uVar4 != DAT_00c78ee0) goto LAB_0040ecbd;
        puVar5 = puVar5 + 1;
      } while (puVar5 != DAT_00c798bc);
    }
    if (uVar4 == DAT_00c78ee0) {
      local_12c = 0xf;
      do {
        cVar2 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar2 != '\0');
      FUN_0040ccd0();
      local_14 = 0;
      FUN_0040ed50();
      local_14 = 0xffffffff;
      FUN_00416490();
      if ((DAT_0000001c != '\0') || (local_144 < _DAT_0000001f)) {
        local_12c = DAT_00c78ee0;
      }
      uVar4 = local_12c;
      if (local_12c == DAT_00c78ee0) {
        ExceptionList = local_1c;
        return;
      }
    }
LAB_0040ecbd:
    local_14c = 0;
    if (*(int *)(uVar4 + 0x1c) != 0) {
      local_148 = 0;
      do {
        puVar5 = (undefined4 *)(local_148 + 0x20 + *(int *)(uVar4 + 0x18));
        if (0xf < (uint)puVar5[5]) {
          puVar5 = (undefined4 *)*puVar5;
        }
        cVar2 = FUN_0040e5d0();
        if (cVar2 == '\0') {
          FUN_006fd350();
          FUN_009588a0(&stack0xfffffe9c,puVar5);
          FUN_0040e520();
        }
        local_14c = local_14c + 1;
        local_148 = local_148 + 0x38;
      } while (local_14c < *(uint *)(uVar4 + 0x1c));
    }
  }
  ExceptionList = local_1c;
  return;
}

