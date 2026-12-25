/* Static decompiler output; not original source. Address 0x00aa7670 */

int FUN_00aa7670(int *param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  int iVar3;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  if (*(char *)(in_ECX + 0x30) != '\0') {
    *(undefined4 *)(in_ECX + 0x74) = 2;
    return 0;
  }
  iVar1 = FUN_00aa4340(&local_14,&local_10,&local_c,&local_18);
  if ((iVar1 != 0) &&
     (iVar1 = FUN_00aa44d0(in_ECX + (local_18 * 3 + 0xd6) * 2,local_8,local_14,local_10,local_c,
                           &local_8), iVar1 != 0)) {
    iVar1 = FUN_00aa4f20(local_8,local_10);
    iVar3 = 0;
    if (0 < *(int *)(in_ECX + 4)) {
      piVar2 = (int *)(in_ECX + 0x370);
      do {
        iVar3 = iVar3 + 1;
        *piVar2 = piVar2[-0x10] + local_8 * 4;
        piVar2 = piVar2 + 1;
      } while (iVar3 < *(int *)(in_ECX + 4));
    }
    *(int *)(in_ECX + 0x5f0) = local_8;
    *(int *)(in_ECX + 0x5f4) = iVar1 + local_8;
    if (param_1 != (int *)0x0) {
      *param_1 = in_ECX + 0x370;
    }
    return iVar1;
  }
  *(undefined4 *)(in_ECX + 0x5f4) = 0;
  *(undefined4 *)(in_ECX + 0x5f0) = 0;
  return 0;
}

