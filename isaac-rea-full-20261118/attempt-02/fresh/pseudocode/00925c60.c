/* Static decompiler output; not original source. Address 0x00925c60 */

void FUN_00925c60(undefined4 param_1)

{
  int in_ECX;
  undefined4 local_10;
  undefined4 local_c;
  
  *(char *)(in_ECX + 0x24) = (char)param_1;
  FUN_00a196b0(param_1,*(undefined1 *)(in_ECX + 0x66));
  if (*(char *)(in_ECX + 0x24) == '\0') {
    local_10 = *(undefined4 *)(in_ECX + 0x74);
    local_c = *(undefined4 *)(in_ECX + 0x78);
    FUN_00a19450(&local_10);
    FUN_00a19600(*(undefined4 *)(in_ECX + 0x7c),*(undefined4 *)(in_ECX + 0x80));
    FUN_00a26440((*(char *)(in_ECX + 0x6a) != '\0') + 0x34001);
  }
  return;
}

