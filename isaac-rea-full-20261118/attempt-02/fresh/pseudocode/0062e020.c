/* Static decompiler output; not original source. Address 0x0062e020 */

void FUN_0062e020(undefined4 param_1)

{
  bool bVar1;
  int in_ECX;
  short sVar2;
  char cVar3;
  
  cVar3 = *(char *)(in_ECX + 0xd74);
  if (((cVar3 == '\0') && (-1 < *(int *)(in_ECX + 0xd70))) && (*(char *)(in_ECX + 0x172) != '\0')) {
    sVar2 = (ushort)*(byte *)(in_ECX + 0xd75) << 8;
    bVar1 = true;
    FUN_00612440(*(undefined4 *)(in_ECX + 0xd70),0);
LAB_0062e072:
    if (*(int *)(in_ECX + 0x2c) != 0xeb) goto LAB_0062e088;
  }
  else {
    sVar2 = CONCAT11(*(undefined1 *)(in_ECX + 0xd75),cVar3);
    bVar1 = false;
    if (cVar3 == '\0') goto LAB_0062e072;
    bVar1 = false;
  }
  FUN_0062d7e0();
LAB_0062e088:
  cVar3 = (char)((ushort)sVar2 >> 8);
  if (cVar3 != '\0') {
    FUN_006141e0();
  }
  *(undefined4 *)(in_ECX + 0x410) = param_1;
  if (bVar1) {
    FUN_00612440(*(undefined4 *)(in_ECX + 0xd70),1);
  }
  if (((char)sVar2 != '\0') || (*(int *)(in_ECX + 0x2c) == 0xeb)) {
    FUN_0062db20();
  }
  if (cVar3 != '\0') {
    FUN_00613fe0();
  }
  return;
}

