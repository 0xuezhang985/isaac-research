/* Static decompiler output; not original source. Address 0x00732e90 */

void FUN_00732e90(int param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  uint uVar4;
  int *piVar5;
  
  iVar2 = param_2;
  uVar4 = 0;
  piVar5 = (int *)(in_ECX + 0xc);
  do {
    for (piVar3 = (int *)piVar5[-1]; piVar3 != (int *)*piVar5; piVar3 = piVar3 + 6) {
      if (*piVar3 == param_1) {
        puVar1 = *(uint **)(iVar2 + 4);
        if (puVar1 == *(uint **)(iVar2 + 8)) {
          param_2 = uVar4;
          FUN_00428590(puVar1,&param_2);
        }
        else {
          *puVar1 = uVar4;
          *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 4;
        }
        break;
      }
    }
    uVar4 = uVar4 + 1;
    piVar5 = piVar5 + 0xd;
    if (0x1e < uVar4) {
      return;
    }
  } while( true );
}

