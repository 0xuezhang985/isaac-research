/* Static decompiler output; not original source. Address 0x00a188f0 */

void FUN_00a188f0(undefined4 param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  puVar1 = epoxy_glBlendEquation;
  switch(param_1) {
  case 0:
    uVar2 = 0x8006;
    break;
  case 1:
    uVar2 = 0x800a;
    break;
  case 2:
    uVar2 = 0x800b;
    break;
  case 3:
    uVar2 = 0x8007;
    break;
  case 4:
    uVar2 = 0x8008;
    break;
  default:
    FUN_00a112c0(0x10,"Unknwon blend function specified\n");
    uVar2 = 0xffffffff;
  }
  (*(code *)puVar1)(uVar2);
  puVar1 = epoxy_glBlendFuncSeparate;
  uVar2 = FUN_00a18a20();
  uVar3 = FUN_00a18a20();
  uVar4 = FUN_00a18a20();
  uVar5 = FUN_00a18a20();
  (*(code *)puVar1)(uVar5,uVar4,uVar3,uVar2);
  return;
}

