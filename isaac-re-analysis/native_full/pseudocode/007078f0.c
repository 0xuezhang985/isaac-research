/* Static decompiler output; not original source. Address 0x007078f0 */

uint FUN_007078f0(int param_1)

{
  int iVar1;
  int *in_EAX;
  int *piVar2;
  int local_14;
  int *local_10;
  int local_c;
  
  iVar1 = DAT_00c71678;
  local_c = *(int *)(param_1 + 0x28);
  if ((local_c != 0x3b6) &&
     ((((*(int *)(DAT_00c71678 + 0x26614) < 2 || (local_c != 1)) && (0x3dd < local_c - 10U)) ||
      (in_EAX = (int *)(*(uint *)(param_1 + 0x168) & 0x20000000), in_EAX == (int *)0x0)))) {
    local_14 = *(int *)(param_1 + 0x30);
    piVar2 = *(int **)(DAT_00c71678 + 0x6774c);
    in_EAX = *(int **)(param_1 + 0x2c);
    if (piVar2 != *(int **)(DAT_00c71678 + 0x67750)) {
      local_10 = in_EAX;
      FUN_007076d0(&local_14);
      in_EAX = *(int **)(iVar1 + 0x67750);
      for (; piVar2 != in_EAX; piVar2 = piVar2 + 3) {
        if (((*piVar2 == local_c) && ((piVar2[1] < 0 || ((int *)piVar2[1] == local_10)))) &&
           ((piVar2[2] < 0 || (piVar2[2] == local_14)))) {
          return CONCAT31((int3)((uint)in_EAX >> 8),1);
        }
      }
    }
  }
  return (uint)in_EAX & 0xffffff00;
}

