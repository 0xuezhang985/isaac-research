/* Static decompiler output; not original source. Address 0x00840540 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00840540(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 *in_ECX;
  int in_EDX;
  undefined1 local_b [3];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (in_EDX < 0) {
    iVar1 = FUN_00840510();
    puVar2 = (undefined1 *)(iVar1 + -1);
    *puVar2 = 0x2d;
  }
  else {
    puVar2 = (undefined1 *)FUN_00840510();
  }
  *in_ECX = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0xf;
  *(undefined1 *)in_ECX = 0;
  if (puVar2 != local_b) {
    FUN_0040ccd0(puVar2,(int)local_b - (int)puVar2);
  }
  return;
}

