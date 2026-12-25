/* Static decompiler output; not original source. Address 0x00995f40 */

undefined4 * FUN_00995f40(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  if (*(char *)(in_ECX + 8) != '\0') {
    iVar5 = *(int *)(in_ECX + 0x18);
    uVar4 = 0;
    iVar3 = *(int *)(in_ECX + 0x1c) - iVar5;
    iVar1 = iVar3 >> 0x1f;
    iVar3 = iVar3 / 0x4c + iVar1;
    if (iVar3 != iVar1) {
      do {
        if ((*(int *)(iVar5 + 0x2c) == 4) && (0 < *(int *)(iVar5 + 0x18))) {
          iVar5 = **(int **)(iVar5 + 4);
          uVar2 = FUN_00aefca0();
          uVar2 = FUN_00aefca0(uVar2);
          (**(code **)(iVar5 + 0x2c))(param_1,uVar2);
          return param_1;
        }
        uVar4 = uVar4 + 1;
        iVar5 = iVar5 + 0x4c;
      } while (uVar4 < (uint)(iVar3 - iVar1));
    }
  }
  param_1[4] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0x3f800000;
  return param_1;
}

