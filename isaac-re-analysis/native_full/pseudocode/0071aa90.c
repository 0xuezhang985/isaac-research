/* Static decompiler output; not original source. Address 0x0071aa90 */

void FUN_0071aa90(void)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  
  piVar2 = (int *)(in_ECX + 0x154);
  if (0xf < *(uint *)(in_ECX + 0x168)) {
    piVar2 = (int *)*piVar2;
  }
  cVar1 = FUN_0040a5d0(piVar2,1);
  if (((cVar1 != '\0') && (*(int *)(in_ECX + 0x74) != 0)) &&
     (FUN_00408e00(), *(int *)(in_ECX + 0x74) != 0)) {
    *(undefined1 *)(in_ECX + 0x84) = 0;
  }
  return;
}

