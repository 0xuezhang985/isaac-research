/* Static decompiler output; not original source. Address 0x00a24ca0 */

void FUN_00a24ca0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  uint uVar4;
  
  uVar4 = 0;
  if (*(int *)(in_ECX + 0x10) != 0) {
    do {
      iVar2 = (*(code *)epoxy_glGetAttribLocation)
                        (*(undefined4 *)(in_ECX + 0x4c),
                         *(undefined4 *)(*(int *)(in_ECX + 0xc) + uVar4 * 8));
      if (-1 < iVar2) {
        (*(code *)epoxy_glEnableVertexAttribArray)(iVar2);
        puVar1 = epoxy_glVertexAttribPointer;
        switch(*(undefined4 *)(*(int *)(in_ECX + 0xc) + 4 + uVar4 * 8)) {
        case 1:
        case 8:
          uVar3 = 1;
          break;
        case 2:
        case 7:
          uVar3 = 2;
          break;
        case 3:
        case 5:
          uVar3 = 3;
          break;
        case 4:
        case 6:
          uVar3 = 4;
          break;
        default:
          FUN_00a112c0(0x10,"Unknown attribute format specified\n");
          uVar3 = 0;
        }
        (*(code *)puVar1)(iVar2,uVar3,0x1406,0,param_3,param_1);
      }
      switch(*(undefined4 *)(*(int *)(in_ECX + 0xc) + 4 + uVar4 * 8)) {
      case 1:
      case 8:
        iVar2 = 4;
        break;
      case 2:
      case 7:
        iVar2 = 8;
        break;
      case 3:
      case 5:
        iVar2 = 0xc;
        break;
      case 4:
      case 6:
        iVar2 = 0x10;
        break;
      default:
        FUN_00a112c0(0x10,"Unknown attribute format specified\n");
        iVar2 = 0;
      }
      uVar4 = uVar4 + 1;
      param_1 = param_1 + iVar2;
    } while (uVar4 < *(uint *)(in_ECX + 0x10));
  }
  return;
}

