/* Static decompiler output; not original source. Address 0x006f2a10 */

void FUN_006f2a10(void)

{
  void *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afbb39;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  _eh_vector_constructor_iterator_(in_ECX,0x4c0,0x400,FUN_005cd960,FUN_005cda90);
  *(undefined4 *)((int)in_ECX + 0x130000) = 0;
  local_8 = 0;
  _eh_vector_constructor_iterator_
            ((void *)((int)in_ECX + 0x130008),0xf48,0x40,FUN_0060d200,FUN_0060d400);
  *(undefined4 *)((int)in_ECX + 0x16d208) = 0;
  local_8._0_1_ = 1;
  _eh_vector_constructor_iterator_
            ((void *)((int)in_ECX + 0x16d210),0x9d8,0x40,FUN_006a1e80,FUN_006a1fc0);
  *(undefined4 *)((int)in_ECX + 0x194810) = 0;
  local_8._0_1_ = 2;
  _eh_vector_constructor_iterator_
            ((void *)((int)in_ECX + 0x194818),0x478,0x200,FUN_00652b00,
             (_func_void_void_ptr *)&LAB_00652b80);
  *(undefined4 *)((int)in_ECX + 0x223818) = 0;
  local_8._0_1_ = 3;
  _eh_vector_constructor_iterator_
            ((void *)((int)in_ECX + 0x223820),0x848,0x200,FUN_00665cf0,FUN_00665ed0);
  *(undefined4 *)((int)in_ECX + 0x32c820) = 0;
  local_8._0_1_ = 4;
  _eh_vector_constructor_iterator_
            ((void *)((int)in_ECX + 0x32c828),0x568,0x80,FUN_0096cb60,FUN_0096cd20);
  *(undefined4 *)((int)in_ECX + 0x357c28) = 0;
  local_8._0_1_ = 5;
  _eh_vector_constructor_iterator_
            ((void *)((int)in_ECX + 0x357c30),0x6f0,0x200,FUN_006e0010,FUN_006e0160);
  *(undefined4 *)((int)in_ECX + 0x435c30) = 0;
  local_8._0_1_ = 6;
  _eh_vector_constructor_iterator_
            ((void *)((int)in_ECX + 0x435c38),0x550,0x80,FUN_0065d0c0,FUN_0065d160);
  *(undefined4 *)((int)in_ECX + 0x460438) = 0;
  local_8._0_1_ = 7;
  _eh_vector_constructor_iterator_
            ((void *)((int)in_ECX + 0x460440),0xf60,0x200,FUN_006b8590,FUN_006b8910);
  *(undefined4 *)((int)in_ECX + 0x64c440) = 0;
  local_8._0_1_ = 8;
  _eh_vector_constructor_iterator_
            ((void *)((int)in_ECX + 0x64c448),0x530,0x80,FUN_005ccc30,
             (_func_void_void_ptr *)&LAB_005ccc90);
  *(undefined4 *)((int)in_ECX + 0x675c48) = 0;
  local_8._0_1_ = 9;
  _eh_vector_constructor_iterator_
            ((void *)((int)in_ECX + 0x675c50),0x410,0x80,FUN_006a7ec0,
             (_func_void_void_ptr *)&LAB_006a7f10);
  *(undefined4 *)((int)in_ECX + 0x696450) = 0;
  local_8 = CONCAT31(local_8._1_3_,10);
  _eh_vector_constructor_iterator_
            ((void *)((int)in_ECX + 0x696458),0x520,0x40,FUN_00960a70,FUN_00960bc0);
  *(undefined4 *)((int)in_ECX + 0x6aac58) = 0;
  ExceptionList = local_10;
  return;
}

