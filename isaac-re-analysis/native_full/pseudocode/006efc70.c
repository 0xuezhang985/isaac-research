/* Static decompiler output; not original source. Address 0x006efc70 */

void FUN_006efc70(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afb415;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *in_ECX = 0;
  *(undefined4 *)((int)in_ECX + 10) = 0;
  iVar2 = 0x18;
  *(undefined1 *)((int)in_ECX + 0xe) = 0;
  puVar1 = in_ECX;
  do {
    puVar1[4] = 0;
    puVar1[6] = &DAT_00b1a4ec;
    puVar1[7] = &DAT_00b1a4ec;
    *(undefined1 *)(puVar1 + 5) = 0;
    iVar2 = iVar2 + -1;
    puVar1 = puVar1 + 4;
  } while (iVar2 != 0);
  _eh_vector_constructor_iterator_
            (in_ECX + 100,0x1c,4,(_func_void_void_ptr *)&LAB_006efa80,FUN_006eff00);
  local_8 = 0;
  _eh_vector_constructor_iterator_(in_ECX + 0x80,0x18,2,FUN_006efac0,FUN_006efb90);
  local_8 = CONCAT31(local_8._1_3_,1);
  _eh_vector_constructor_iterator_(in_ECX + 0x8c,0x11c,4,FUN_006efc00,FUN_006effa0);
  in_ECX[0x1a8] = 0;
  in_ECX[0x1a9] = 0;
  in_ECX[0x1aa] = 0;
  *(undefined2 *)(in_ECX + 0x1ab) = 0;
  in_ECX[0x1ac] = 0;
  in_ECX[0x1ad] = 0;
  in_ECX[0x1ae] = 0;
  in_ECX[0x1b3] = 0;
  in_ECX[0x1b4] = 0;
  in_ECX[0x1af] = 0x4b189680;
  in_ECX[0x1b0] = 0x4b189680;
  in_ECX[0x1b1] = 0xcb189680;
  in_ECX[0x1b2] = 0xcb189680;
  in_ECX[0x1b5] = 0;
  in_ECX[0x1b6] = 0;
  ExceptionList = local_10;
  return;
}

