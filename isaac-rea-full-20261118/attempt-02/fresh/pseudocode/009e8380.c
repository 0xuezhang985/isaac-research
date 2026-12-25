/* Static decompiler output; not original source. Address 0x009e8380 */

void FUN_009e8380(uint param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *in_ECX;
  undefined2 *puVar5;
  int *piVar6;
  
  uVar2 = param_1;
  puVar1 = in_ECX + 2;
  in_ECX[1] = param_2;
  *in_ECX = param_1;
  param_1 = (int)(in_ECX[3] - *puVar1) / 0xc;
  if (param_2 < param_1) {
    uVar3 = *puVar1;
    iVar4 = param_2 * 0xc;
    FUN_009e85d0(in_ECX[3] - *puVar1);
    in_ECX[3] = uVar3 + iVar4;
  }
  else if (param_1 < param_2) {
    if ((uint)((int)(in_ECX[4] - *puVar1) / 0xc) < param_2) {
      FUN_009e8bc0(param_2,&param_1);
    }
    else {
      uVar3 = FUN_009e86a0(in_ECX[3],param_2 - param_1,param_1);
      in_ECX[3] = uVar3;
    }
  }
  piVar6 = (int *)*puVar1;
  if (piVar6 != (int *)in_ECX[3]) {
    do {
      puVar5 = (undefined2 *)piVar6[1];
      uVar3 = ((int)puVar5 - *piVar6) / 3;
      if (uVar2 < uVar3) {
        piVar6[1] = *piVar6 + uVar2 * 3;
      }
      else if (uVar3 < uVar2) {
        if ((uint)((piVar6[2] - *piVar6) / 3) < uVar2) {
          FUN_009e8a80(uVar2,puVar5);
        }
        else {
          for (iVar4 = uVar2 - uVar3; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar5 = 0;
            *(undefined1 *)(puVar5 + 1) = 0;
            puVar5 = (undefined2 *)((int)puVar5 + 3);
          }
          piVar6[1] = (int)puVar5;
        }
      }
      piVar6 = piVar6 + 3;
    } while (piVar6 != (int *)in_ECX[3]);
  }
  return;
}

