/* Static decompiler output; not original source. Address 0x006f3060 */

void FUN_006f3060(void)

{
  int iVar1;
  void *pvVar2;
  char cVar3;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  undefined4 extraout_ECX_11;
  undefined4 extraout_ECX_12;
  undefined4 extraout_ECX_13;
  undefined4 extraout_ECX_14;
  undefined4 extraout_ECX_15;
  undefined4 uVar4;
  undefined4 extraout_ECX_16;
  undefined4 extraout_ECX_17;
  undefined4 extraout_ECX_18;
  undefined4 extraout_ECX_19;
  undefined4 extraout_ECX_20;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afbb60;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00709150(in_ECX);
  FUN_00709150(extraout_ECX);
  FUN_00709150(extraout_ECX_00);
  FUN_0040c7f0(0);
  FUN_00709150(extraout_ECX_01);
  FUN_00709150(extraout_ECX_02);
  FUN_00709150(extraout_ECX_03);
  FUN_00709150(extraout_ECX_04);
  FUN_00709150(extraout_ECX_05);
  FUN_00709150(extraout_ECX_06);
  FUN_00709150(extraout_ECX_07);
  FUN_00709150(extraout_ECX_08);
  FUN_00709150(extraout_ECX_09);
  FUN_0040c7f0(0);
  FUN_00709150(extraout_ECX_10);
  FUN_0040c7f0(0);
  FUN_0040c7f0(0);
  FUN_0040c7f0(0);
  FUN_0040c7f0(0);
  FUN_00709150(extraout_ECX_11);
  FUN_00709150(extraout_ECX_12);
  iVar1 = *(int *)(in_ECX + 0x18300);
  uVar4 = extraout_ECX_13;
  if (iVar1 != 0) {
    FUN_007e9ba0();
    FUN_00aef15c(iVar1,0x7898);
    *(undefined4 *)(in_ECX + 0x18300) = 0;
    uVar4 = extraout_ECX_14;
  }
  pvVar2 = *(void **)(in_ECX + 0x26580);
  if (pvVar2 != (void *)0x0) {
    local_8 = 0;
    _eh_vector_destructor_iterator_((void *)((int)pvVar2 + 0x696458),0x520,0x40,FUN_00960bc0);
    local_8 = 1;
    _eh_vector_destructor_iterator_
              ((void *)((int)pvVar2 + 0x675c50),0x410,0x80,(_func_void_void_ptr *)&LAB_006a7f10);
    local_8 = 2;
    _eh_vector_destructor_iterator_
              ((void *)((int)pvVar2 + 0x64c448),0x530,0x80,(_func_void_void_ptr *)&LAB_005ccc90);
    local_8 = 3;
    _eh_vector_destructor_iterator_((void *)((int)pvVar2 + 0x460440),0xf60,0x200,FUN_006b8910);
    local_8 = 4;
    _eh_vector_destructor_iterator_((void *)((int)pvVar2 + 0x435c38),0x550,0x80,FUN_0065d160);
    local_8 = 5;
    _eh_vector_destructor_iterator_((void *)((int)pvVar2 + 0x357c30),0x6f0,0x200,FUN_006e0160);
    local_8 = 6;
    _eh_vector_destructor_iterator_((void *)((int)pvVar2 + 0x32c828),0x568,0x80,FUN_0096cd20);
    local_8 = 7;
    _eh_vector_destructor_iterator_((void *)((int)pvVar2 + 0x223820),0x848,0x200,FUN_00665ed0);
    local_8 = 8;
    _eh_vector_destructor_iterator_
              ((void *)((int)pvVar2 + 0x194818),0x478,0x200,(_func_void_void_ptr *)&LAB_00652b80);
    local_8 = 9;
    _eh_vector_destructor_iterator_((void *)((int)pvVar2 + 0x16d210),0x9d8,0x40,FUN_006a1fc0);
    local_8 = 10;
    _eh_vector_destructor_iterator_((void *)((int)pvVar2 + 0x130008),0xf48,0x40,FUN_0060d400);
    local_8 = 0xb;
    _eh_vector_destructor_iterator_(pvVar2,0x4c0,0x400,FUN_005cda90);
    local_8 = 0xffffffff;
    FUN_00aef15c(pvVar2,0x6aac60);
    uVar4 = extraout_ECX_15;
  }
  FUN_00709150(uVar4);
  FUN_00709150(extraout_ECX_16);
  FUN_00709150(extraout_ECX_17);
  FUN_00709150(extraout_ECX_18);
  FUN_00709150(extraout_ECX_19);
  FUN_00709150(extraout_ECX_20);
  FUN_0040c7f0(0);
  FUN_008f7dd0();
  FUN_00685fc0();
  _eh_vector_destructor_iterator_((void *)(in_ECX + 0x6778c),800,7,FUN_006f29a0);
  FUN_009dc750();
  FUN_0069dac0();
  FUN_0042f060();
  _eh_vector_destructor_iterator_
            ((void *)(in_ECX + 0x269ec),0x20660,2,(_func_void_void_ptr *)&LAB_006f2990);
  FUN_00426980();
  local_8 = 0xc;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 0xd;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  FUN_0069dac0();
  FUN_0069dac0();
  FUN_0069dac0();
  FUN_0069dac0();
  FUN_004269f0();
  local_8 = 0xe;
  if (*(undefined4 **)(in_ECX + 0x26620) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x26620))(1);
    *(undefined4 *)(in_ECX + 0x26620) = 0;
  }
  FUN_00708c10();
  FUN_00708c10();
  local_8 = 0xf;
  if (*(int **)(in_ECX + 0x26524) != (int *)0x0) {
    cVar3 = (**(code **)(**(int **)(in_ECX + 0x26524) + 0xc))();
    if ((cVar3 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(in_ECX + 0x26520);
    }
  }
  FUN_0098b1d0();
  FUN_008ca220();
  if (*(char *)(in_ECX + 0x25108) != '\0') {
    *(undefined4 *)(in_ECX + 0x2510c) = 0;
    *(undefined1 *)(in_ECX + 0x25108) = 0;
  }
  FUN_00424cd0();
  FUN_00424cd0();
  FUN_008d2790();
  FUN_0042fac0();
  FUN_008ef4b0();
  FUN_009b5600();
  FUN_006f23d0();
  FUN_00857050();
  FUN_008cb2e0();
  local_8 = 0x10;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 0x11;
  _eh_vector_destructor_iterator_((void *)(in_ECX + 0x1d408),0x38,5,FUN_00420b00);
  local_8 = CONCAT31(local_8._1_3_,0x12);
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  FUN_009abd80();
  FUN_00425430();
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            ((undefined4 *)(in_ECX + 0x1bbd8),*(undefined4 *)(*(int *)(in_ECX + 0x1bbd8) + 4));
  FUN_00aef15c(*(undefined4 *)(in_ECX + 0x1bbd8),0x14);
  FUN_009b8ea0();
  FUN_0082ebd0();
  local_8 = 0x13;
  FID_conflict__Tidy();
  FID_conflict__Tidy();
  _eh_vector_destructor_iterator_((void *)(in_ECX + 0x1af70),0x3c,0x25,FUN_00421860);
  local_8 = 0x14;
  FUN_00426980();
  FID_conflict__Tidy();
  FID_conflict__Tidy();
  _eh_vector_destructor_iterator_
            ((void *)(in_ECX + 0x1a744),0x34,0x1f,(_func_void_void_ptr *)&LAB_00732c80);
  FUN_00709420((undefined4 *)(in_ECX + 0x1a738),*(undefined4 *)(*(int *)(in_ECX + 0x1a738) + 4));
  FUN_00aef15c(*(undefined4 *)(in_ECX + 0x1a738),0x50);
  FUN_00829670();
  local_8 = 0x15;
  iVar1 = *(int *)(in_ECX + 0x18300);
  if (iVar1 != 0) {
    FUN_007e9ba0();
    FUN_00aef15c(iVar1,0x7898);
    *(undefined4 *)(in_ECX + 0x18300) = 0;
  }
  FUN_00708e20();
  local_8._0_1_ = 0x16;
  if (*(int **)(in_ECX + 0x182fc) != (int *)0x0) {
    cVar3 = (**(code **)(**(int **)(in_ECX + 0x182fc) + 0xc))();
    if ((cVar3 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(in_ECX + 0x182f8);
    }
  }
  local_8 = CONCAT31(local_8._1_3_,0x15);
  _eh_vector_destructor_iterator_((void *)(in_ECX + 0x14),0xb8,0x20f,FUN_006ef9c0);
  ExceptionList = local_10;
  return;
}

