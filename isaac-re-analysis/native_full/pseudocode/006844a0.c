/* Static decompiler output; not original source. Address 0x006844a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006844a0(void)

{
  uint *puVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  undefined4 *in_ECX;
  undefined4 *puVar5;
  undefined4 local_30;
  undefined4 local_2c;
  undefined2 local_28;
  undefined1 local_26;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af828d;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_18 = 0xf;
  local_1c = 6;
  local_2c = 0xb0c0920;
  local_28 = 0xa0d;
  local_26 = 0;
  local_8 = 0;
  puVar1 = in_ECX + 4;
  puVar5 = in_ECX;
  if (0xf < (uint)in_ECX[5]) {
    puVar5 = (undefined4 *)*in_ECX;
  }
  local_14 = uVar3;
  iVar4 = FUN_00685620(puVar5,&local_2c,6);
  if (iVar4 == -1) {
    if (0xf < (uint)in_ECX[5]) {
      in_ECX = (undefined4 *)*in_ECX;
    }
    *puVar1 = 0;
    *(undefined1 *)in_ECX = 0;
  }
  else {
    FUN_00684ee0(0,iVar4);
    puVar5 = in_ECX;
    if (0xf < (uint)in_ECX[5]) {
      puVar5 = (undefined4 *)*in_ECX;
    }
    iVar4 = FUN_00685570(puVar5,&local_2c,6,local_30,uVar3);
    uVar3 = iVar4 + 1;
    if (*puVar1 < uVar3) {
      FUN_00499950();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    if (0xf < (uint)in_ECX[5]) {
      in_ECX = (undefined4 *)*in_ECX;
    }
    *puVar1 = uVar3;
    *(undefined1 *)((int)in_ECX + uVar3) = 0;
  }
  ExceptionList = local_10;
  return;
}

