/* Static decompiler output; not original source. Address 0x009187f0 */

void FUN_009187f0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 *in_ECX;
  
  puVar2 = DAT_00c71678;
  *in_ECX = 6;
  *(int *)(in_ECX + 4) = param_1;
  *(undefined4 *)(in_ECX + 8) = *puVar2;
  *(undefined4 *)(in_ECX + 0xc) = puVar2[1];
  *(undefined2 *)(in_ECX + 0x10) = 0;
  if ((param_1 == 2) || (param_1 == 3)) {
    in_ECX[0x10] = *(undefined1 *)(puVar2[0x60c0] + 0x1bb0);
  }
  iVar1 = puVar2[0x9a72];
  if ((iVar1 != 2) && (iVar1 != 3)) {
    return;
  }
  in_ECX[0x11] = (iVar1 == 3) + 10U | *(char *)(puVar2 + 0x60cd) << 4;
  return;
}

