/* Static decompiler output; not original source. Address 0x00740860 */

/* WARNING: Removing unreachable block (ram,0x00740a0f) */
/* WARNING: Removing unreachable block (ram,0x00740933) */
/* WARNING: Removing unreachable block (ram,0x00740a21) */
/* WARNING: Removing unreachable block (ram,0x00740a31) */
/* WARNING: Removing unreachable block (ram,0x00740a37) */

undefined4 FUN_00740860(uint param_1,uint param_2)

{
  int iVar1;
  code *pcVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  uint *puVar6;
  uint uVar7;
  uint *local_1c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00afdacd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_1c = (uint *)0x0;
  local_8 = 0;
  if (((char)param_1 != '\0') &&
     (cVar3 = FUN_0074b710(DAT_00bf93b4 ^ (uint)&stack0xfffffffc), cVar3 != '\0')) {
    param_1 = 0xfffffffe;
    FUN_0042c920(0,&param_1);
    if (param_2 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar2 = (code *)swi(3);
      uVar4 = (*pcVar2)();
      return uVar4;
    }
    param_2 = param_2 >> 2 ^ param_2;
    param_2 = param_2 << 0xf ^ param_2;
    param_2 = param_2 >> 0x19 ^ param_2;
    if (param_2 == (param_2 / 0x32) * 0x32) {
      param_1 = 0xfffffffa;
      FUN_0042c920(0,&param_1);
    }
  }
  uVar7 = 0;
  puVar6 = local_1c;
  do {
    iVar5 = FUN_0060d010(0xffffffff);
    iVar5 = *(int *)(iVar5 + uVar7 * 4);
    if ((((-1 < iVar5) &&
         (iVar1 = *(int *)(*(int *)(in_ECX + 0x18300) + 4), iVar5 != *(int *)(iVar1 + 8))) &&
        (*(int *)(iVar5 * 0xb8 + 0x20 + in_ECX) == *(int *)(in_ECX + 0x1830c))) &&
       ((iVar5 = *(int *)(iVar5 * 0xb8 + 200 + in_ECX), iVar5 == -1 ||
        (iVar5 == *(int *)(iVar1 + 0xb4))))) {
      param_1 = uVar7;
      if (puVar6 == (uint *)0x0) {
        FUN_0042c920(0,&param_1);
        puVar6 = local_1c;
      }
      else {
        *puVar6 = uVar7;
        local_1c = puVar6 + 1;
        puVar6 = local_1c;
      }
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 < 0xa9);
  if (param_2 != 0) {
    param_2 = param_2 >> 2 ^ param_2;
    param_2 = param_2 << 0xf ^ param_2;
    if ((int)puVar6 >> 2 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = (param_2 >> 0x19 ^ param_2) % (uint)((int)puVar6 >> 2);
    }
    ExceptionList = local_10;
    return *(undefined4 *)(uVar7 * 4);
  }
  FUN_00a112c0(0x10,"RNG Seed is zero!\n");
  pcVar2 = (code *)swi(3);
  uVar4 = (*pcVar2)();
  return uVar4;
}

