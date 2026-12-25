/* Static decompiler output; not original source. Address 0x009548d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009548d0(void)

{
  char cVar1;
  HWND hWnd;
  LONG LVar2;
  int *piVar3;
  undefined4 *puVar4;
  int in_ECX;
  int extraout_ECX;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 local_40;
  char local_39;
  int local_38 [13];
  
  local_38[0xc] = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (*(char *)(in_ECX + 0x4abc7) == '\0') goto LAB_009549c7;
  cVar1 = FUN_009561e0(0x11,0xffffffff,0,0);
  iVar8 = DAT_00c7169c;
  iVar5 = extraout_ECX;
  if (cVar1 != '\0') {
    if (*(char *)(in_ECX + 0x2a2e4) == '\0') {
      *(undefined1 *)(in_ECX + 0x2a2e4) = 1;
      *(undefined4 *)(*(int *)(in_ECX + 0x29fbc) * 0x184 + 0x2a134 + in_ECX) =
           *(undefined4 *)(iVar8 + 0x2a354);
      iVar5 = *(int *)(in_ECX + 0x29fbc) * 0x184;
      *(undefined4 *)(iVar5 + 0x2a138 + in_ECX) = *(undefined4 *)(iVar8 + 0x2a354);
    }
    else {
      *(undefined1 *)(in_ECX + 0x2a2e4) = 0;
    }
  }
  if ((DAT_00c798e4 & 0x100) == 0) {
    iVar8 = -0x10;
    hWnd = (HWND)FUN_00a5f090(iVar5);
    LVar2 = GetWindowLongA(hWnd,iVar8);
    if (LVar2 < 0) goto LAB_0095497c;
    cVar1 = '\0';
  }
  else {
LAB_0095497c:
    cVar1 = '\x01';
  }
  local_40 = CONCAT31(local_40._1_3_,cVar1);
  if (cVar1 != *(char *)(in_ECX + 0x2a360)) {
    FUN_00925c60(local_40);
  }
  cVar1 = FUN_009561e0(0x10,0xffffffff,0,0);
  if (cVar1 != '\0') {
    FUN_00925c60(*(char *)(in_ECX + 0x2a360) == '\0');
  }
LAB_009549c7:
  local_40 = 0x156;
  cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20730,&local_40,0,0);
  if (cVar1 != '\0') {
    local_40 = 0x123;
    cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0,FUN_00a207d0,&local_40,0,0);
    if (((cVar1 != '\0') && (*(int *)(in_ECX + 8) == 1)) && (*(int *)(DAT_00c72a20 + 0x40) == 9)) {
      piVar3 = (int *)SteamInternal_ContextInit(&PTR_FUN_00bf93c8);
      if (*piVar3 != 0) {
        uVar7 = 1;
        do {
          FUN_0041e420(local_38 + 4,0x20,&DAT_00b1bb84,uVar7);
          puVar4 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00bf93c8);
          cVar1 = (**(code **)(*(int *)*puVar4 + 0x14))(local_38 + 4,&local_39);
          if ((cVar1 != '\0') && (local_39 != '\0')) {
            *(undefined1 *)(in_ECX + 0x4c + uVar7) = 1;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < 0x282);
        local_38[0] = 0;
        local_38[1] = 0x51;
        local_38[2] = 0x96;
        local_38[3] = 8;
        uVar7 = 1;
        local_38[4] = 0x8b;
        local_38[5] = 0x21;
        local_38[6] = 0x8c;
        local_38[7] = 0x8d;
        local_38[8] = 10;
        local_38[9] = 0xb;
        local_38[10] = 0x20;
        local_38[0xb] = 0x22;
        do {
          if (*(char *)(local_38[uVar7] + 0x4c + in_ECX) != '\0') {
            uVar6 = uVar7;
            if (uVar7 < *(uint *)(in_ECX + 0x2d4)) {
              uVar6 = *(uint *)(in_ECX + 0x2d4);
            }
            *(uint *)(in_ECX + 0x2d4) = uVar6;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < 0xb);
      }
      FUN_009292c0();
      cVar1 = FUN_00956750();
      if (cVar1 != '\0') {
        FUN_00928ee0();
        return;
      }
      FUN_009294f0();
    }
  }
  return;
}

