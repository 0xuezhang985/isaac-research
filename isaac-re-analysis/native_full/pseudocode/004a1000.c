/* Static decompiler output; not original source. Address 0x004a1000 */

void FUN_004a1000(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int in_ECX;
  uint uVar10;
  
  if (((((*(int *)(in_ECX + 0x28) == 0x38e) && (*(int *)(in_ECX + 0x2c) == 1)) &&
       (*(int *)(in_ECX + 0xb64) == 0x10)) &&
      ((piVar7 = *(int **)(in_ECX + 0x3c0), piVar7 != (int *)0x0 && (piVar7[0x2d9] == 0x10)))) &&
     (*(char *)((int)piVar7 + 0x171) == '\0')) {
    iVar8 = FUN_0040a220(2);
    if ((iVar8 != 0) && (*(char *)(iVar8 + 0x2c) != '\0')) {
      iVar1 = piVar7[0xcf];
      iVar2 = piVar7[0x37];
      iVar3 = piVar7[0x38];
      iVar4 = piVar7[0x39];
      iVar5 = piVar7[0x3a];
      piVar7[0xcf] = *(int *)(in_ECX + 0x33c);
      piVar7[0xd0] = *(int *)(in_ECX + 0x340);
      iVar6 = *(int *)(iVar8 + 0x14);
      iVar9 = FUN_0040b220(2);
      uVar10 = *(uint *)(iVar8 + 0x10);
      if (*(char *)(iVar9 + 0x32) != '\0') {
        uVar10 = uVar10 ^ 0x80000000;
      }
      piVar7[0x37] = uVar10;
      piVar7[0x38] = iVar6;
      piVar7[0x39] = *(int *)(iVar8 + 0x18);
      piVar7[0x3a] = *(int *)(iVar8 + 0x1c);
      *(undefined1 *)((int)piVar7 + 0x171) = 1;
      (**(code **)(*piVar7 + 0x14))(param_1);
      piVar7[0x39] = iVar6;
      piVar7[0x3a] = iVar4;
      piVar7[0x37] = iVar5;
      piVar7[0x38] = iVar2;
      piVar7[0xcf] = iVar3;
      *(undefined1 *)((int)piVar7 + 0x171) = 0;
      piVar7[0xd0] = iVar1;
    }
  }
  return;
}

