/* Static decompiler output; not original source. Address 0x00610470 */

void FUN_00610470(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  
  FUN_006acb00();
  if (-1 < *(int *)(in_ECX + 0xd70)) {
    FUN_00612440(*(int *)(in_ECX + 0xd70),0);
    *(undefined4 *)(in_ECX + 0xd70) = 0xffffffff;
  }
  FUN_0062d7e0();
  FUN_006141e0();
  if (*(int *)(in_ECX + 0x2c) == 0x2b) {
    if (*(int *)(in_ECX + 0x30) == 0) {
      piVar1 = (int *)(*(int *)(in_ECX + 0x410) + 0x136c);
      *piVar1 = *piVar1 + -1;
    }
  }
  else if (*(int *)(in_ECX + 0x2c) == 0x49) {
    piVar1 = (int *)(*(int *)(in_ECX + 0x410) + 0x1370);
    *piVar1 = *piVar1 + -1;
  }
  uVar3 = DAT_00c7b644;
  iVar2 = *(int *)(in_ECX + 0x2c);
  if (((iVar2 == 0x44) || (iVar2 == 0x4e)) || (iVar2 == 0xf3)) {
    iVar2 = *(int *)(in_ECX + 0x410);
    *(undefined4 *)(iVar2 + 0x164c) = DAT_00c7b640;
    *(undefined4 *)(iVar2 + 0x1650) = uVar3;
  }
  FUN_00634a40();
  return;
}

