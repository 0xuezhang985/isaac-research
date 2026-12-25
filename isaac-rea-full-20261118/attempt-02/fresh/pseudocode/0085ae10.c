/* Static decompiler output; not original source. Address 0x0085ae10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0085ae10(undefined4 *param_1,int param_2)

{
  char cVar1;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined2 local_44;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if ((param_1 != (undefined4 *)0x0) && (param_2 != 0)) {
    local_54 = *(undefined4 *)(DAT_00c71678 + 0x266e4);
    uStack_50 = *(undefined4 *)(DAT_00c71678 + 0x266e8);
    uStack_4c = *(undefined4 *)(DAT_00c71678 + 0x266ec);
    uStack_48 = *(undefined4 *)(DAT_00c71678 + 0x266f0);
    local_44 = (undefined2)*(undefined4 *)(DAT_00c71678 + 0x266f4);
    DAT_00c5ab40 = 0x48;
    cVar1 = FUN_00a51aa0(*param_1,*(undefined4 *)(DAT_00c71678 + 0x26718),&local_54,0,param_2);
    if (cVar1 == '\0') {
      FUN_00a112c0(1,"BAD THING \n");
    }
  }
  return;
}

