/* Static decompiler output; not original source. Address 0x009f4ff0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_009f4ff0(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int *piVar5;
  int iVar6;
  int local_34;
  undefined4 local_2c [4];
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00aff10d;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar3 = *(int *)(in_ECX + 4);
  if ((((iVar3 == 0) || (iVar4 = iVar3, *(int *)(iVar3 + 0x28) != 1)) && (iVar4 = 0, iVar3 != 0)) &&
     (*(int *)(iVar3 + 0x28) == 3)) {
    *(undefined4 *)(iVar3 + 0xd4c) = 0;
  }
  else {
    iVar3 = 0;
    if ((iVar4 != 0) &&
       (local_14 = uVar1, iVar2 = FUN_0072fd10(param_1), iVar3 = iVar2,
       *(char *)(iVar4 + 0x20a9) == '\0')) {
      piVar5 = (int *)(iVar4 + 0x122c);
      local_34 = 0xf;
      do {
        iVar3 = *piVar5;
        if (-1 < iVar3) {
          local_18 = 0xf;
          local_1c = 0;
          local_2c[0] = 0;
          iVar6 = iVar3 * 0x130 + *(int *)(iVar4 + 0x1220);
          iVar3 = FUN_0075a2b0(iVar6,local_2c,iVar2,uVar1);
          if ((char)iVar3 != '\0') {
            *(undefined1 *)(iVar6 + 0x11c) = 0;
          }
        }
        piVar5 = piVar5 + 4;
        local_34 = local_34 + -1;
      } while (local_34 != 0);
    }
  }
  ExceptionList = local_10;
  return iVar3;
}

