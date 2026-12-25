/* Static decompiler output; not original source. Address 0x00a9e2d0 */

void FUN_00a9e2d0(byte *param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  longlong lVar9;
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b10fa0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  lVar9 = __aullshr(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  if (((lVar9 != 0xfefefefe) &&
      (piVar3 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c510), *piVar3 != 0)) &&
     (piVar3 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c4f8), *piVar3 != 0)) {
    puVar4 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c510);
    piVar3 = (int *)(**(code **)(*(int *)*puVar4 + 8))(local_18);
    iVar6 = *(int *)(param_1 + 0x10);
    if ((*(int *)(param_1 + 8) == *piVar3) && (*(int *)(param_1 + 0xc) == piVar3[1])) {
      if (iVar6 != 0) {
        local_8 = 0;
        FUN_00a648b0(0,0);
        local_8 = 0xffffffff;
        param_1[0x10] = 0;
        param_1[0x11] = 0;
        param_1[0x12] = 0;
        param_1[0x13] = 0;
      }
      puVar4 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c4f8);
      (*(code *)**(undefined4 **)*puVar4)();
      uVar5 = FUN_00a62dc0();
      *(undefined4 *)(param_1 + 0x10) = uVar5;
      ExceptionList = local_10;
      return;
    }
    if (iVar6 != 0) {
      if (DAT_00c7de78 == 0) {
        puVar7 = &DAT_00c7f618;
      }
      else {
        puVar7 = (uint *)(DAT_00c7de78 + 0x30);
      }
      uVar2 = *(uint *)(iVar6 + -4);
      uVar1 = *puVar7;
      *puVar7 = *puVar7 - uVar2;
      puVar7[1] = puVar7[1] - (uint)(uVar1 < uVar2);
      free((void *)(iVar6 + -4));
      local_8 = 0xffffffff;
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      param_1[0x12] = 0;
      param_1[0x13] = 0;
    }
    puVar4 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c4f8);
    (**(code **)(*(int *)*puVar4 + 0x1c))
              (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
    uVar5 = FUN_00a62dc0();
    *(undefined4 *)(param_1 + 0x10) = uVar5;
    puVar4 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c4f8);
    iVar6 = (**(code **)(*(int *)*puVar4 + 0x14))
                      (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
    if (iVar6 == 3) {
      *param_1 = *param_1 | 2;
    }
    puVar4 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c4f8);
    iVar6 = (**(code **)(*(int *)*puVar4 + 0xc))(0x200);
    iVar8 = 0;
    if (0 < iVar6) {
      while( true ) {
        puVar4 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c4f8);
        piVar3 = (int *)(**(code **)(*(int *)*puVar4 + 0x10))(local_20,iVar8,0x200);
        if ((*piVar3 == *(int *)(param_1 + 8)) && (piVar3[1] == *(int *)(param_1 + 0xc))) break;
        iVar8 = iVar8 + 1;
        if (iVar6 <= iVar8) {
          ExceptionList = local_10;
          return;
        }
      }
      *param_1 = *param_1 | 4;
    }
  }
  ExceptionList = local_10;
  return;
}

