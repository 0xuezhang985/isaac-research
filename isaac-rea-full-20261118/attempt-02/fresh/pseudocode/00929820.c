/* Static decompiler output; not original source. Address 0x00929820 */

void FUN_00929820(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = *(undefined4 *)(DAT_00c7169c + 0x2a378);
  *(undefined4 *)(DAT_00c7169c + 0x2a378) = 0;
  FUN_00929b40(0,0);
  if (*(char *)(in_ECX + 1) == '\0') {
    if (((*(char *)(in_ECX + 0xb5c) != '\0') && (*(char *)(in_ECX + 0xb27) != '\0')) &&
       (*(char *)(in_ECX + 0xc4c) != '\0')) {
      FUN_00929a20(0x17d);
    }
    if ((*(char *)(in_ECX + 0xc39) != '\0') && (*(char *)(in_ECX + 0xbd0) != '\0')) {
      FUN_00929a20(0x16b);
    }
  }
  if ((*(char *)(in_ECX + 0x18c) == '\0') &&
     (((((*(int *)(in_ECX + 0x35c) != 0 || (*(int *)(in_ECX + 0x404) != 0)) ||
        ((*(int *)(in_ECX + 0x43c) != 0 ||
         ((((*(int *)(in_ECX + 0x474) != 0 || (*(int *)(in_ECX + 0x394) != 0)) ||
           (*(int *)(in_ECX + 0x3cc) != 0)) ||
          ((*(int *)(in_ECX + 0x530) != 0 || (*(int *)(in_ECX + 0x4c0) != 0)))))))) ||
       (*(int *)(in_ECX + 0x4f8) != 0)) || (*(int *)(in_ECX + 0x5a4) != 0)))) {
    FUN_00929a20(0x154);
  }
  if ((*(char *)(in_ECX + 0x18d) == '\0') &&
     ((499 < *(uint *)(in_ECX + 0x488) % 1000 || (*(char *)(in_ECX + 0x131) != '\0')))) {
    FUN_00929a20(0x155);
  }
  if (*(int *)(in_ECX + 800) != 0) {
    FUN_00929a20(0x15c);
  }
  if (*(int *)(in_ECX + 0x5a8) != 0) {
    FUN_00929a20(0x165);
  }
  if (*(char *)(in_ECX + 0x5d) != '\0') {
    FUN_00929a20(0x15f);
  }
  if (*(char *)(in_ECX + 0x5e) != '\0') {
    FUN_00929a20(0x16d);
  }
  if (*(char *)(in_ECX + 0x5f) != '\0') {
    FUN_00929a20(0x170);
  }
  if (*(char *)(in_ECX + 0x60) != '\0') {
    FUN_00929a20(0x176);
  }
  if (*(char *)(in_ECX + 0x189) != '\0') {
    FUN_00929a20(0x168);
  }
  *(undefined4 *)(DAT_00c7169c + 0x2a378) = uVar1;
  return;
}

