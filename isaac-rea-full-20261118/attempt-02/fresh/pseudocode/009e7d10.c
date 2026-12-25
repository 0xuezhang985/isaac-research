/* Static decompiler output; not original source. Address 0x009e7d10 */

uint FUN_009e7d10(uint param_1)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  int in_ECX;
  
  uVar2 = **(uint **)(in_ECX + 0x1c);
  if (((uVar2 != 0) && (**(uint **)(in_ECX + 0xc) < uVar2)) &&
     ((param_1 == 0xffffffff || (*(byte *)(uVar2 - 1) == param_1)))) {
    **(int **)(in_ECX + 0x2c) = **(int **)(in_ECX + 0x2c) + 1;
    **(int **)(in_ECX + 0x1c) = **(int **)(in_ECX + 0x1c) + -1;
    if (param_1 == 0xffffffff) {
      param_1 = 0;
    }
    return param_1;
  }
  if ((*(FILE **)(in_ECX + 0x4c) != (FILE *)0x0) && (param_1 != 0xffffffff)) {
    if ((*(int *)(in_ECX + 0x38) == 0) &&
       (iVar4 = ungetc(param_1 & 0xff,*(FILE **)(in_ECX + 0x4c)), iVar4 != -1)) {
      return param_1;
    }
    puVar1 = (undefined1 *)(in_ECX + 0x3c);
    if ((undefined1 *)**(int **)(in_ECX + 0x1c) != puVar1) {
      *puVar1 = (char)param_1;
      puVar3 = (undefined1 *)**(int **)(in_ECX + 0xc);
      if (puVar3 != puVar1) {
        *(undefined1 **)(in_ECX + 0x50) = puVar3;
        *(int *)(in_ECX + 0x54) = **(int **)(in_ECX + 0x2c) + **(int **)(in_ECX + 0x1c);
      }
      **(int **)(in_ECX + 0xc) = (int)puVar1;
      **(int **)(in_ECX + 0x1c) = (int)puVar1;
      **(undefined4 **)(in_ECX + 0x2c) = 1;
      return param_1;
    }
  }
  return 0xffffffff;
}

