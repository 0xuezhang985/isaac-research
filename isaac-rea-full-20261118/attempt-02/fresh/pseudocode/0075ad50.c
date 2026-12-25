/* Static decompiler output; not original source. Address 0x0075ad50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0075ad50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  code *pcVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 ****ppppuVar5;
  int in_ECX;
  uint uVar6;
  undefined4 ****ppppuVar7;
  int iVar8;
  undefined1 auStack_3c [3];
  char local_39;
  uint local_38;
  int *local_34;
  uint local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 ***local_24 [5];
  uint local_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_3c;
  uVar6 = 0;
  local_28 = param_2;
  local_30 = 0;
  local_34 = (int *)(in_ECX + 0x122c);
  local_38 = 0;
  local_2c = in_ECX;
  do {
    if ((-1 < *local_34) && ((char)local_34[3] == '\0')) {
      iVar8 = *local_34 * 0x130 + *(int *)(local_2c + 0x1220);
      cVar3 = FUN_0075a2b0(iVar8,param_4,local_28);
      if (cVar3 != '\0') {
        puVar4 = param_4;
        if (0xf < (uint)param_4[5]) {
          puVar4 = (undefined4 *)*param_4;
        }
        cVar3 = FUN_0040a4d0(puVar4);
        if ((cVar3 != '\0') && (*(int *)(iVar8 + 0x34) != 0)) {
          FUN_00408e00();
        }
        ppppuVar7 = (undefined4 ****)local_24[0];
        if (*(char *)(iVar8 + 0x11e) == '\0') {
LAB_0075ae61:
          local_39 = '\0';
        }
        else {
          iVar1 = param_4[4];
          if (0x7fffffffU - iVar1 < 8) {
            FUN_0040ccc0();
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          puVar4 = param_4;
          if (0xf < (uint)param_4[5]) {
            puVar4 = (undefined4 *)*param_4;
          }
          FUN_00421680(local_28,iVar1,puVar4,iVar1,"_Overlay",8);
          ppppuVar7 = (undefined4 ****)local_24[0];
          local_38 = uVar6 | 3;
          ppppuVar5 = local_24;
          if (0xf < local_10) {
            ppppuVar5 = (undefined4 ****)local_24[0];
          }
          cVar3 = FUN_0040a9f0(ppppuVar5);
          if (cVar3 == '\0') goto LAB_0075ae61;
          local_39 = '\x01';
        }
        if (((local_38 & 1) != 0) && (local_38 = local_38 & 0xfffffffe, 0xf < local_10)) {
          uVar6 = local_10 + 1;
          ppppuVar5 = ppppuVar7;
          if (0xfff < uVar6) {
            ppppuVar5 = (undefined4 ****)ppppuVar7[-1];
            uVar6 = local_10 + 0x24;
            if (0x1f < (uint)((int)ppppuVar7 + (-4 - (int)ppppuVar5))) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(ppppuVar5,uVar6);
        }
        uVar6 = local_38;
        if ((local_39 != '\0') && (*(int *)(iVar8 + 0x54) != 0)) {
          FUN_00408e00();
          uVar6 = local_38;
        }
      }
    }
    local_30 = local_30 + 1;
    local_34 = local_34 + 4;
    if (0xe < local_30) {
      return;
    }
  } while( true );
}

