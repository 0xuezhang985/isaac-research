/* Static decompiler output; not original source. Address 0x00aaf700 */

undefined4 FUN_00aaf700(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  if (((in_ECX != 0) && (*(int *)(in_ECX + 0x1c) != 0)) &&
     (*(code **)(in_ECX + 0x24) != (code *)0x0)) {
    piVar1 = *(int **)(*(int *)(in_ECX + 0x1c) + 0x14);
    if (piVar1 != (int *)0x0) {
      iVar2 = *piVar1;
      if ((iVar2 == 4) || (iVar2 == 5)) {
        (**(code **)(in_ECX + 0x24))(*(undefined4 *)(in_ECX + 0x28),piVar1[3]);
        iVar2 = *piVar1;
      }
      if (iVar2 == 6) {
        (**(code **)(in_ECX + 0x24))(*(undefined4 *)(in_ECX + 0x28),piVar1[1]);
      }
      iVar2 = piVar1[10];
      *piVar1 = 0;
      piVar1[7] = 0;
      piVar1[8] = 0;
      piVar1[0xd] = iVar2;
      piVar1[0xc] = iVar2;
      if ((code *)piVar1[0xe] != (code *)0x0) {
        iVar2 = (*(code *)piVar1[0xe])(0,0,0);
        piVar1[0xf] = iVar2;
        *(int *)(in_ECX + 0x30) = iVar2;
        iVar2 = piVar1[10];
      }
      (**(code **)(in_ECX + 0x24))(*(undefined4 *)(in_ECX + 0x28),iVar2);
      (**(code **)(in_ECX + 0x24))(*(undefined4 *)(in_ECX + 0x28),piVar1[9]);
      (**(code **)(in_ECX + 0x24))(*(undefined4 *)(in_ECX + 0x28),piVar1);
    }
    (**(code **)(in_ECX + 0x24))(*(undefined4 *)(in_ECX + 0x28),*(undefined4 *)(in_ECX + 0x1c));
    *(undefined4 *)(in_ECX + 0x1c) = 0;
    return 0;
  }
  return 0xfffffffe;
}

