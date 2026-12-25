/* Static decompiler output; not original source. Address 0x00685bc0 */

int * FUN_00685bc0(int *param_1,undefined4 *param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *in_ECX;
  undefined4 *puVar6;
  
  iVar5 = *in_ECX;
  puVar6 = *(undefined4 **)(iVar5 + 4);
  *param_1 = (int)puVar6;
  cVar1 = *(char *)((int)puVar6 + 0xd);
  param_1[1] = 0;
  param_1[2] = iVar5;
  if (cVar1 == '\0') {
    uVar2 = param_2[5];
    uVar3 = param_2[4];
    do {
      *param_1 = (int)puVar6;
      puVar4 = param_2;
      if (0xf < uVar2) {
        puVar4 = (undefined4 *)*param_2;
      }
      iVar5 = FUN_00423480(puVar4,uVar3);
      if (-1 < iVar5) {
        param_1[2] = (int)puVar6;
        puVar6 = (undefined4 *)*puVar6;
      }
      else {
        puVar6 = (undefined4 *)puVar6[2];
      }
      param_1[1] = (uint)(-1 < iVar5);
    } while (*(char *)((int)puVar6 + 0xd) == '\0');
  }
  return param_1;
}

