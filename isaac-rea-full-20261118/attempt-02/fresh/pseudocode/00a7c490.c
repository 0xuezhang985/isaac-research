/* Static decompiler output; not original source. Address 0x00a7c490 */

undefined4 FUN_00a7c490(void)

{
  int iVar1;
  char cVar2;
  int *in_ECX;
  char *pcVar3;
  char *local_1c;
  undefined4 local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b01e90;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar2 = (**(code **)(*in_ECX + 0x18))(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  if (cVar2 != '\0') {
    (**(code **)(*in_ECX + 0x14))(&local_1c);
    FUN_00a112c0(1,"Queued Path %s\n",local_1c);
    if (in_ECX[0x26] != 0) {
      local_8 = 0;
      FUN_00a648b0(0,0);
      local_8 = 0xffffffff;
      in_ECX[0x26] = 0;
    }
    if ((undefined4 *)in_ECX[0x16] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)in_ECX[0x16])(1);
      in_ECX[0x16] = 0;
    }
    pcVar3 = local_1c;
    do {
      cVar2 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
    FUN_0040ccd0(local_1c,(int)pcVar3 - (int)(local_1c + 1));
    iVar1 = local_14[3];
    in_ECX[0x16] = iVar1;
    if (iVar1 != 0) {
      in_ECX[0x25] = *local_14;
      iVar1 = local_14[2];
      in_ECX[0x26] = local_14[1];
      in_ECX[0x27] = iVar1;
      (**(code **)(*in_ECX + 0x40))(local_18);
      if (local_1c != (char *)0x0) {
        local_8 = 1;
        FUN_00a648b0(0,0);
        local_1c = (char *)0x0;
      }
      FUN_00aef15c(local_14,0x10);
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 0;
}

