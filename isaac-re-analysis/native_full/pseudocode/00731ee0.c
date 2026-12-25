/* Static decompiler output; not original source. Address 0x00731ee0 */

int * FUN_00731ee0(int *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *in_ECX;
  int iVar4;
  
  iVar4 = *in_ECX;
  puVar3 = *(undefined4 **)(iVar4 + 4);
  *param_1 = (int)puVar3;
  param_1[1] = 0;
  param_1[2] = iVar4;
  if (*(char *)((int)puVar3 + 0xd) == '\0') {
    uVar1 = *param_2;
    uVar2 = param_2[1];
    do {
      *param_1 = (int)puVar3;
      if ((uVar2 < (uint)puVar3[5]) || ((uVar2 <= (uint)puVar3[5] && (uVar1 <= (uint)puVar3[4])))) {
        param_1[2] = (int)puVar3;
        iVar4 = 1;
        puVar3 = (undefined4 *)*puVar3;
      }
      else {
        puVar3 = (undefined4 *)puVar3[2];
        iVar4 = 0;
      }
      param_1[1] = iVar4;
    } while (*(char *)((int)puVar3 + 0xd) == '\0');
  }
  return param_1;
}

