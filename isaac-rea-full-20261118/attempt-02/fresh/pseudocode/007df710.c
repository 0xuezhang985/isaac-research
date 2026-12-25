/* Static decompiler output; not original source. Address 0x007df710 */

void FUN_007df710(int param_1)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  undefined4 in_XMM3_Da;
  
  piVar4 = (int *)(param_1 + 0x34);
  if (*(int *)(param_1 + 0x2c) == 0) {
    FUN_007e1450(piVar4,*(undefined1 *)(param_1 + 0x4c),in_XMM3_Da);
  }
  else {
    FUN_007e1450(param_1 + 0x1c,0,in_XMM3_Da);
    if (0xf < *(uint *)(param_1 + 0x48)) {
      piVar4 = (int *)*piVar4;
    }
    if ((int *)*in_ECX != (int *)0x0) {
      (**(code **)(*(int *)*in_ECX + 0xc))(piVar4,*(undefined1 *)(param_1 + 0x4c));
    }
  }
  uVar5 = 0;
  in_ECX[0x5c] = (uint)*(byte *)(param_1 + 0x4d);
  in_ECX[8] = 0x3f800000;
  in_ECX[7] = 0x3f800000;
  in_ECX[6] = *(int *)(param_1 + 0x50);
  in_ECX[9] = *(int *)(param_1 + 0x54);
  in_ECX[0x5b] = 0;
  piVar4 = in_ECX + 0x10;
  iVar1 = -0x40 - (int)in_ECX;
  do {
    if ((char)piVar4[7] != '\0') {
      if ((int *)piVar4[-3] != (int *)0x0) {
        (**(code **)(*(int *)piVar4[-3] + 0x3c))();
        *(undefined1 *)((int)piVar4 + -3) = 0;
      }
      FUN_00a2ae60(0);
      *(undefined2 *)(piVar4 + -1) = 0;
      *(undefined1 *)((int)piVar4 + -2) = 0;
      *piVar4 = 0x3f800000;
      piVar4[1] = 0;
      piVar4[2] = 0x3f800000;
      *(undefined1 *)(piVar4 + 7) = 0;
      piVar4[8] = 0;
    }
    if ((uVar5 < *(uint *)(param_1 + 0x5c)) &&
       (iVar2 = (int)piVar4 + *(int *)(param_1 + 0x58) + iVar1, *(int *)(iVar2 + 0x28) != 0)) {
      if (*(int *)(iVar2 + 0x10) == 0) {
        FUN_007e1450(iVar2 + 0x18,1,in_XMM3_Da);
      }
      else {
        FUN_007e1450(iVar2,0,in_XMM3_Da);
        puVar3 = (undefined4 *)((int)piVar4 + *(int *)(param_1 + 0x58) + 0x18 + iVar1);
        if (0xf < (uint)puVar3[5]) {
          puVar3 = (undefined4 *)*puVar3;
        }
        if ((int *)piVar4[-3] != (int *)0x0) {
          (**(code **)(*(int *)piVar4[-3] + 0xc))(puVar3,1);
        }
      }
      piVar4[5] = 0;
      piVar4[4] = 0;
      if ((int *)piVar4[-3] != (int *)0x0) {
        (**(code **)(*(int *)piVar4[-3] + 0x2c))(1);
        *(undefined2 *)((int)piVar4 + -3) = 1;
      }
      piVar4[6] = *(int *)(param_1 + 0x54);
      piVar4[3] = *(int *)((int)piVar4 + *(int *)(param_1 + 0x58) + 0x30 + iVar1);
    }
    uVar5 = uVar5 + 1;
    piVar4 = piVar4 + 0xd;
  } while (uVar5 < 6);
  return;
}

