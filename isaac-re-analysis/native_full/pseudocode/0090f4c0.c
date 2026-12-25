/* Static decompiler output; not original source. Address 0x0090f4c0 */

undefined4 FUN_0090f4c0(undefined4 param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  undefined1 local_18;
  undefined1 local_17;
  char local_11;
  
  iVar1 = FUN_0090b070();
  uVar2 = extraout_ECX;
  if ((iVar1 != 0) && (iVar1 = FUN_004253d0(), uVar2 = extraout_ECX_00, iVar1 != 0)) {
    switch(*(undefined4 *)(iVar1 + 0x13c0)) {
    case 0xb:
    case 0x23:
      break;
    case 0xc:
      break;
    case 0x11:
      break;
    case 0x14:
      break;
    case 0x26:
    }
    FUN_00949bc0(&local_11);
    local_18 = 0;
    local_17 = 6;
    if (local_11 != '\0') {
      local_17 = 7;
    }
    if (DAT_00c79a58 == 0) {
      FUN_00a112c0(0x10,"Attempting to create a message when there is no multiplayer service\n");
    }
    FUN_00a78160(param_1,1,&local_18,3,0);
    return param_1;
  }
  FUN_009145f0(uVar2);
  return param_1;
}

