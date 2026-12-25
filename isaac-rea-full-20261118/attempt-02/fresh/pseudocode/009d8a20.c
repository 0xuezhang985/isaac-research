/* Static decompiler output; not original source. Address 0x009d8a20 */

void FUN_009d8a20(uint param_1,undefined1 *param_2)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  uint uVar5;
  
  if (0x4ec4ec4 < param_1) {
LAB_009d8adb:
    FUN_00415bc0();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  iVar3 = (in_ECX[1] - *in_ECX) / 0x34;
  uVar1 = (in_ECX[2] - *in_ECX) / 0x34;
  if (0x4ec4ec4 - (uVar1 >> 1) < uVar1) {
    uVar5 = 0x4ec4ec4;
  }
  else {
    uVar1 = (uVar1 >> 1) + uVar1;
    uVar5 = param_1;
    if ((param_1 <= uVar1) && (uVar5 = uVar1, 0x4ec4ec4 < uVar1)) {
      FUN_0040cee0();
      goto LAB_009d8adb;
    }
  }
  iVar4 = FUN_0040cf00();
  FUN_009d8820(iVar3 * 0x34 + iVar4,param_1 - iVar3,*param_2);
  FUN_007de3a0(*in_ECX,in_ECX[1],iVar4);
  FUN_007de330(iVar4,param_1,uVar5);
  return;
}

