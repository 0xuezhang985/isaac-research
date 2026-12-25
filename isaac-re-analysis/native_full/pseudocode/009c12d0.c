/* Static decompiler output; not original source. Address 0x009c12d0 */

void FUN_009c12d0(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  undefined4 local_10;
  int local_c;
  float local_8;
  
  if (*(int *)(in_ECX + 4) != 1) {
    (*(code *)**(undefined4 **)(in_ECX + 200))(&DAT_00c7b640);
    (*(code *)**(undefined4 **)(in_ECX + 0xf0))(&DAT_00c3793c);
    local_8 = 1.0;
    (*(code *)**(undefined4 **)(in_ECX + 0x118))(&local_8);
    local_8 = 1.0 / *(float *)(in_ECX + 0x5c);
    if (*(int *)(in_ECX + 0x58) == 1) {
      local_10 = 0;
      local_c = -0x3ca10000;
      (*(code *)**(undefined4 **)(in_ECX + 200))(&local_10);
      local_c = FUN_00aefca0();
      (**(code **)(*(int *)(in_ECX + 200) + 4))(&DAT_00c7b640,&local_c);
      *(undefined4 *)(in_ECX + 8) = 1;
      (*(code *)**(undefined4 **)(in_ECX + 0xf0))(&DAT_00c375e0);
      local_c = FUN_00aefca0();
      (**(code **)(*(int *)(in_ECX + 0xf0) + 4))(&DAT_00c375ec,&local_c);
    }
    else {
      local_c = *(int *)(in_ECX + 0x58) + -2;
      if (local_c == 0) {
        (*(code *)**(undefined4 **)(in_ECX + 0x118))(&local_c);
        local_c = FUN_00aefca0();
        local_8 = 1.0;
        (**(code **)(*(int *)(in_ECX + 0x118) + 4))(&local_8,&local_c);
        *(undefined4 *)(in_ECX + 4) = 1;
        return;
      }
    }
    *(undefined4 *)(in_ECX + 4) = 1;
    return;
  }
  iVar1 = *(int *)(in_ECX + 0x58);
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      cVar2 = (**(code **)(*(int *)(in_ECX + 0xf0) + 0xc))();
      if (cVar2 == '\0') {
        return;
      }
      iVar1 = *(int *)(in_ECX + 8);
      *(int *)(in_ECX + 8) = iVar1 + 1;
      if (iVar1 + 1 < 4) {
        (**(code **)(*(int *)(in_ECX + 0xf0) + 4))
                  (&DAT_00c375ec + iVar1 * 0xc,&DAT_00c375e8 + iVar1 * 3);
        return;
      }
    }
    else {
      if (iVar1 != 2) {
        return;
      }
      cVar2 = (**(code **)(*(int *)(in_ECX + 0x118) + 0xc))();
      if (cVar2 == '\0') {
        return;
      }
    }
  }
  FUN_009c1260(2);
  return;
}

