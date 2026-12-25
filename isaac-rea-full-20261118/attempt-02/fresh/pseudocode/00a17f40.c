/* Static decompiler output; not original source. Address 0x00a17f40 */

undefined4 FUN_00a17f40(char *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 extraout_ECX;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b11067;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    uVar1 = FUN_00a159d0(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    uVar7 = uVar1 & 0x7fff;
    iVar3 = *(int *)(in_ECX + 0x108 + uVar7 * 4);
    if (iVar3 != 0) {
      iVar2 = FUN_00a15ab0(extraout_ECX);
      uVar5 = 0;
      do {
        if (((*(uint *)(iVar3 + 4) == uVar1) && (uVar6 = uVar5, *(int *)(iVar3 + 8) == iVar2)) ||
           (uVar6 = uVar5 + 1, 0x7fff < uVar5)) break;
        uVar7 = uVar7 + 1 & 0x7fff;
        iVar3 = *(int *)(in_ECX + 0x108 + uVar7 * 4);
        uVar5 = uVar6;
      } while (iVar3 != 0);
      if ((*(int *)(in_ECX + 0x108 + uVar7 * 4) != 0) && (uVar6 < 0x8000)) {
        if (param_2 != (undefined4 *)0x0) {
          iVar3 = FUN_00a0f4c0(0xc2c);
          local_8 = 0;
          if (iVar3 != 0) {
            uVar4 = FUN_00a68a50(*(undefined4 *)(in_ECX + uVar7 * 4 + 0x108));
            *param_2 = uVar4;
            ExceptionList = local_10;
            return 1;
          }
          *param_2 = 0;
        }
        ExceptionList = local_10;
        return 1;
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}

