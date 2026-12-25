/* Static decompiler output; not original source. Address 0x00a52b10 */

void FUN_00a52b10(int *param_1)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  char cVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  char *_Str;
  int iVar9;
  undefined4 uVar10;
  int *in_ECX;
  undefined1 local_38 [8];
  ulonglong local_30;
  int *local_28;
  int local_24;
  uint local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  piVar3 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b12485;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = in_ECX;
  cVar5 = (**(code **)(*in_ECX + 0xc))(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  if ((cVar5 != '\0') &&
     (piVar6 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c504), *piVar6 != 0)) {
    local_28 = (int *)0x0;
    local_24 = 0;
    local_28 = (int *)FUN_00a0f4c0(0x18);
    *local_28 = (int)local_28;
    local_28[1] = (int)local_28;
    local_8 = 0;
    puVar7 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c504);
    pcVar1 = *(code **)(*(int *)*puVar7 + 0x44);
    FUN_00a238e0(local_14[2],local_14[3]);
    local_1c = (*pcVar1)();
    param_1 = (int *)0x0;
    if (local_1c != 0) {
      do {
        puVar7 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c504);
        pcVar1 = *(code **)(*(int *)*puVar7 + 0x48);
        FUN_00a238e0(local_14[2],local_14[3]);
        puVar7 = (undefined4 *)(*pcVar1)(local_38);
        piVar6 = local_28;
        uVar10 = *puVar7;
        local_18 = (int *)puVar7[1];
        if (local_24 == 0xaaaaaaa) {
                    /* WARNING: Subroutine does not return */
          std::_Xlength_error("list too long");
        }
        local_8._0_1_ = 1;
        local_30 = ZEXT48(&local_28);
        puVar8 = (undefined4 *)FUN_00a0f4c0(0x18);
        local_8 = (uint)local_8._1_3_ << 8;
        local_30 = local_30 & 0xffffffff;
        puVar8[5] = local_18;
        puVar8[2] = 0xffffffff;
        puVar8[3] = 0xffffffff;
        puVar8[4] = uVar10;
        local_24 = local_24 + 1;
        puVar7 = (undefined4 *)piVar6[1];
        *puVar8 = piVar6;
        puVar8[1] = puVar7;
        piVar6[1] = (int)puVar8;
        *puVar7 = puVar8;
        local_18 = (int *)(local_28[1] + 8);
        puVar7 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c504);
        pcVar1 = *(code **)(*(int *)*puVar7 + 0x60);
        FUN_00a238e0(local_18[2],local_18[3]);
        FUN_00a238e0(local_14[2],local_14[3]);
        _Str = (char *)(*pcVar1)();
        if ((_Str != (char *)0x0) && (*_Str != '\0')) {
          iVar9 = atoi(_Str);
          *local_18 = iVar9;
          local_18[1] = iVar9 >> 0x1f;
        }
        param_1 = (int *)((int)param_1 + 1);
      } while (param_1 < local_1c);
    }
    local_14 = (int *)local_24;
    local_18 = local_28;
    if ((local_24 != 0) && (local_24 != 1)) {
      FUN_00a535f0(param_1);
      uVar10 = FUN_00a535f0(param_1);
      piVar6 = local_18;
      iVar9 = FUN_00a53710(uVar10,param_1);
      *piVar6 = iVar9;
    }
    piVar6 = (int *)*local_28;
    if (piVar6 == local_28) {
      puVar7 = (undefined4 *)piVar3[1];
    }
    else {
      do {
        piVar2 = (int *)piVar3[1];
        if (piVar2 == (int *)piVar3[2]) {
          FUN_004267f0(piVar2,piVar6 + 4);
        }
        else {
          iVar9 = piVar6[5];
          *piVar2 = piVar6[4];
          piVar2[1] = iVar9;
          piVar3[1] = piVar3[1] + 8;
        }
        piVar6 = (int *)*piVar6;
        puVar7 = (undefined4 *)piVar3[1];
      } while (piVar6 != local_28);
    }
    uVar4 = local_1c;
    iVar9 = (int)puVar7 - *piVar3;
    while ((uint)(iVar9 >> 3) < uVar4) {
      local_30 = 0;
      if (puVar7 == (undefined4 *)piVar3[2]) {
        FUN_004267f0(puVar7,&local_30);
      }
      else {
        *puVar7 = 0;
        puVar7[1] = 0;
        piVar3[1] = piVar3[1] + 8;
      }
      puVar7 = (undefined4 *)piVar3[1];
      iVar9 = (int)puVar7 - *piVar3;
    }
    *(undefined4 *)local_28[1] = 0;
    puVar7 = (undefined4 *)*local_28;
    while (puVar7 != (undefined4 *)0x0) {
      puVar8 = (undefined4 *)*puVar7;
      FUN_00aef15c(puVar7,0x18);
      puVar7 = puVar8;
    }
    FUN_00aef15c(local_28,0x18);
    ExceptionList = local_10;
    return;
  }
  param_1[1] = *param_1;
  ExceptionList = local_10;
  return;
}

