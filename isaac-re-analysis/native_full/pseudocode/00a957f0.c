/* Static decompiler output; not original source. Address 0x00a957f0 */

uint FUN_00a957f0(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *in_ECX;
  uint in_EDX;
  
  if (((in_ECX == (int *)0x0) || (puVar1 = (undefined4 *)in_ECX[7], puVar1 == (undefined4 *)0x0)) ||
     (4 < in_EDX)) {
    return 0xfffffffe;
  }
  if (((in_ECX[3] == 0) || ((*in_ECX == 0 && (in_ECX[1] != 0)))) ||
     ((puVar1[1] == 0x29a && (in_EDX != 4)))) {
    in_ECX[6] = (int)"stream error";
    return 0xfffffffe;
  }
  if (in_ECX[4] == 0) {
LAB_00a959e8:
    in_ECX[6] = (int)"buffer error";
    return 0xfffffffb;
  }
  iVar2 = puVar1[8];
  *puVar1 = in_ECX;
  puVar1[8] = in_EDX;
  if (puVar1[1] == 0x2a) {
    puVar1[1] = 0x71;
    FUN_00a95770();
    if (puVar1[0x19] != 0) {
      FUN_00a95770();
      FUN_00a95770();
    }
    in_ECX[0xc] = 1;
  }
  if (puVar1[5] == 0) {
    if (((in_ECX[1] == 0) && ((int)in_EDX <= iVar2)) && (in_EDX != 4)) goto LAB_00a959e8;
  }
  else {
    FUN_00a957a0();
    if (in_ECX[4] == 0) {
      puVar1[8] = 0xffffffff;
      return 0;
    }
  }
  if ((puVar1[1] == 0x29a) && (in_ECX[1] != 0)) goto LAB_00a959e8;
  if ((in_ECX[1] == 0) && (puVar1[0x1b] == 0)) {
    if (in_EDX == 0) {
      return 0;
    }
    if (puVar1[1] == 0x29a) goto LAB_00a9598a;
  }
  iVar2 = (*(code *)(&PTR_FUN_00b4cd20)[puVar1[0x1f] * 3])(puVar1);
  if ((iVar2 == 2) || (iVar2 == 3)) {
    puVar1[1] = 0x29a;
  }
  if ((iVar2 != 0) && (iVar2 != 2)) {
    if (iVar2 == 1) {
      FUN_00aaeda0(0,0);
      FUN_00a957a0();
      if (in_ECX[4] == 0) goto LAB_00a959d8;
    }
LAB_00a9598a:
    if (in_EDX != 4) {
      return 0;
    }
    if (puVar1[6] == 0) {
      FUN_00a95770();
      FUN_00a95770();
      FUN_00a957a0();
      puVar1[6] = 0xffffffff;
      return (uint)(puVar1[5] == 0);
    }
    return 1;
  }
  if (in_ECX[4] != 0) {
    return 0;
  }
LAB_00a959d8:
  puVar1[8] = 0xffffffff;
  return 0;
}

