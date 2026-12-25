/* Static decompiler output; not original source. Address 0x00958c40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00958c40(void)

{
  undefined4 *puVar1;
  undefined1 auStack_4c [64];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_4c;
  puVar1 = (undefined4 *)FUN_00958bc0();
  FUN_0085aeb0(*puVar1,puVar1[1],puVar1[2],puVar1[3],puVar1[4],puVar1[5],puVar1[6],puVar1[7],
               puVar1[8],puVar1[9],puVar1[10],puVar1[0xb],*(undefined8 *)(puVar1 + 0xc));
  FUN_00426a50();
  return;
}

