/* Static decompiler output; not original source. Address 0x00a13fa0 */

undefined4 FUN_00a13fa0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  undefined4 local_c [2];
  
  if (DAT_00c7de78 == 0) {
    puVar5 = &DAT_00c7f618;
  }
  else {
    puVar5 = (uint *)(DAT_00c7de78 + 0x30);
  }
  puVar3 = malloc(0x54);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_00a23200(0x7fcb9dd6);
  }
  else {
    uVar1 = *puVar5;
    *puVar5 = *puVar5 + 0x54;
    *puVar3 = 0x54;
    puVar5[1] = puVar5[1] + (uint)(0xffffffab < uVar1);
    if (puVar3 != (undefined4 *)0xfffffffc) {
      puVar3 = (undefined4 *)FUN_00a245b0();
      goto LAB_00a13fd7;
    }
  }
  puVar3 = (undefined4 *)0x0;
LAB_00a13fd7:
  cVar2 = FUN_00a14620(param_1,param_2,param_3);
  if (cVar2 == '\0') {
    if (puVar3 != (undefined4 *)0x0) {
      (**(code **)*puVar3)(1);
    }
    return 0;
  }
  local_c[0] = FUN_00a159d0();
  puVar4 = (undefined4 *)FUN_00a14330(local_c);
  *puVar4 = puVar3;
  return 1;
}

