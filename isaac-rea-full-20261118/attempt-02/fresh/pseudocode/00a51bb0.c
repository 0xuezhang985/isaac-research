/* Static decompiler output; not original source. Address 0x00a51bb0 */

uint FUN_00a51bb0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint *puVar5;
  
  iVar1 = FUN_00a51d10(param_1);
  if (iVar1 == 0) {
    uVar2 = FUN_00a112c0(4,
                         "Attempting to download entries from leaderboard that hasn\'t been downloaded\n"
                        );
    return uVar2 & 0xffffff00;
  }
  if (DAT_00c7de78 == 0) {
    puVar5 = &DAT_00c7f618;
  }
  else {
    puVar5 = (uint *)(DAT_00c7de78 + 0x30);
  }
  puVar3 = malloc(0xb4);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_00a23200(0x7fcb9dd6);
  }
  else {
    uVar2 = *puVar5;
    *puVar5 = *puVar5 + 0xb4;
    *puVar3 = 0xb4;
    puVar5[1] = puVar5[1] + (uint)(0xffffff4b < uVar2);
    if (puVar3 != (undefined4 *)0xfffffffc) {
      uVar4 = FUN_00a51570(3,param_1,param_2,0,param_3,0,FUN_0085ab90,param_5);
      uVar2 = FUN_00a52100(uVar4);
      return uVar2;
    }
  }
  uVar2 = FUN_00a52100(0);
  return uVar2;
}

