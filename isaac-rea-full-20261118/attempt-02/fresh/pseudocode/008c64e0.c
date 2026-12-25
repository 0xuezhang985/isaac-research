/* Static decompiler output; not original source. Address 0x008c64e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008c64e0(void)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  int local_2c [5];
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00aff10d;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar1 = *(int *)(in_ECX + 0x348);
  iVar4 = *(int *)(in_ECX + 0x344);
  FUN_008c87b0(local_14);
  if ((*(byte *)(DAT_00c7169c + 0x4abbc) & 1) == 0) {
    if (*(char *)(in_ECX + 0x111) != '\0') {
      FUN_00409030();
      FUN_00409030();
    }
    if (*(char *)(in_ECX + 0x339) != '\0') {
      FUN_00409030();
      FUN_00409030();
    }
    if ((*(int *)(in_ECX + 0x264) == 0) || (*(char *)(in_ECX + 0x274) == '\0')) {
      puVar3 = (undefined4 *)FUN_00452bf0(local_2c);
      local_8 = 0;
      if (0xf < (uint)puVar3[5]) {
        puVar3 = (undefined4 *)*puVar3;
      }
      cVar2 = FUN_0040a5d0(puVar3,1);
      if (cVar2 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x274) = 1;
      }
      local_8 = 0xffffffff;
      if (0xf < local_18) {
        uVar6 = local_18 + 1;
        iVar5 = local_2c[0];
        if (0xfff < uVar6) {
          iVar5 = *(int *)(local_2c[0] + -4);
          uVar6 = local_18 + 0x24;
          if (0x1f < (local_2c[0] - iVar5) - 4U) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(iVar5,uVar6);
      }
    }
  }
  iVar5 = *(int *)(in_ECX + 0x344);
  if ((iVar4 != iVar5) || (iVar1 != *(int *)(in_ECX + 0x348))) {
    FUN_008c8c70();
    iVar5 = *(int *)(in_ECX + 0x344);
  }
  iVar1 = *(int *)(in_ECX + 0x34c);
  uVar6 = (*(int *)(in_ECX + 0x360) - *(int *)(in_ECX + 0x35c) >> 2) - 1;
  iVar4 = FUN_0040b220(7);
  *(bool *)(iVar4 + 0x74) = 0 < iVar5;
  iVar4 = *(int *)(in_ECX + 0x344);
  iVar5 = FUN_0040b220(8);
  *(bool *)(iVar5 + 0x74) = iVar4 < (int)(iVar1 + 1 + ((-(uint)(uVar6 != 0) & uVar6) >> 2));
  ExceptionList = local_10;
  return;
}

