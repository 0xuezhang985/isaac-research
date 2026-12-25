/* Static decompiler output; not original source. Address 0x00aa78e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_00aa78e0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  int in_EDX;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_604 [5];
  undefined4 local_5f0;
  undefined4 local_5e8;
  int local_5dc;
  undefined1 local_5d4;
  undefined4 local_5a4;
  uint local_5a0;
  uint local_598;
  undefined4 local_594;
  undefined4 local_590;
  undefined4 local_578;
  undefined4 local_68;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (in_ECX != 0) {
    memset(local_604,0,0x5f8);
    if (param_2 != (undefined4 *)0x0) {
      local_5a4 = *param_2;
      local_5a0 = param_2[1] + 3 & 0xfffffffc;
      local_598 = local_5a0;
    }
    local_5dc = in_EDX + in_ECX;
    local_594 = 0;
    local_590 = 0;
    local_578 = 0;
    local_68 = 0xffffffff;
    local_5e8 = 0;
    local_5f0 = 0;
    local_5d4 = 0;
    iVar1 = FUN_00aa5250();
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)FUN_00aa7600();
      if (puVar2 != (undefined4 *)0x0) {
        puVar3 = local_604;
        puVar4 = puVar2;
        for (iVar1 = 0x17e; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + 1;
          puVar4 = puVar4 + 1;
        }
        FUN_00aa50a0();
        return puVar2;
      }
    }
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = local_590;
    }
    FUN_00aa7340();
  }
  return (undefined4 *)0x0;
}

