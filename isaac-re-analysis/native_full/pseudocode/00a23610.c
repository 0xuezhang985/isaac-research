/* Static decompiler output; not original source. Address 0x00a23610 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a23610(void)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *in_ECX;
  int iVar6;
  longlong lVar7;
  undefined8 uVar8;
  int *local_134;
  int *local_130;
  undefined2 *local_128;
  int local_124;
  int local_120;
  undefined8 local_11c;
  undefined1 local_114 [256];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b119b0;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar3 = in_ECX[1];
  if (((((iVar3 != 0) && (lVar7 = __aullshr(local_14), lVar7 != 0xfefefefe)) &&
       (*(int *)(iVar3 + 8) != 0 || *(int *)(iVar3 + 0xc) != 0)) &&
      ((iVar3 = (**(code **)(*in_ECX + 0xc))(), iVar3 == 1 && (in_ECX[1] != 0)))) &&
     ((*(int *)(in_ECX[1] + 0x14) == 0 &&
      (piVar4 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c4f8), *piVar4 != 0)))) {
    puVar5 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c4f8);
    pcVar1 = *(code **)(*(int *)*puVar5 + 0x94);
    uVar8 = FUN_00a23920(0);
    cVar2 = (*pcVar1)(uVar8);
    if (cVar2 == '\0') {
      puVar5 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c4f8);
      pcVar1 = *(code **)(*(int *)*puVar5 + 0x8c);
      uVar8 = FUN_00a23920();
      iVar3 = (*pcVar1)(uVar8);
      if (0 < iVar3) {
        local_11c._4_4_ = iVar3;
        puVar5 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c4ec);
        cVar2 = (**(code **)(*(int *)*puVar5 + 0x14))(iVar3,&local_120,&local_124);
        if (cVar2 != '\0') {
          iVar6 = local_120 * local_124 * 4;
          iVar3 = iVar6 + 4;
          local_128 = (undefined2 *)FUN_00a648b0(iVar3,0);
          *local_128 = (undefined2)local_120;
          local_128[1] = (undefined2)local_124;
          uVar8 = FUN_00a23920();
          FUN_00420a80(local_114,"Steam User Avatar - %llu",uVar8);
          puVar5 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c4ec);
          (**(code **)(*(int *)*puVar5 + 0x18))(local_11c._4_4_,local_128 + 2,iVar6);
          local_11c = FUN_00a23920();
          FUN_00a11c70(&local_134,local_128,iVar3,4,local_114);
          local_8 = 0;
          if (local_134 != (int *)0x0) {
            if ((local_134[0xc] != 1) || (local_134[0xd] != 1)) {
              (**(code **)(*local_134 + 0x44))(1,1);
              local_134[0xc] = 1;
              local_134[0xd] = 1;
            }
            FUN_00a23ae0();
            FUN_0040c3b0(&local_134);
          }
          local_8 = 1;
          if (local_130 != (int *)0x0) {
            cVar2 = (**(code **)(*local_130 + 0xc))();
            if ((cVar2 != '\0') && (DAT_00c7163c != (code *)0x0)) {
              (*DAT_00c7163c)(&local_134);
            }
          }
          local_8 = 2;
          FUN_00a648b0(0,0);
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}

