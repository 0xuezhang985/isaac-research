/* Static decompiler output; not original source. Address 0x0092e830 */

void FUN_0092e830(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *in_EDX;
  
  *in_EDX = *param_1;
  in_EDX[1] = param_1[1];
  _eh_vector_copy_constructor_iterator_(in_EDX + 2,param_1 + 2,0x38,7,FUN_0092eb00,FUN_0092cf10);
  in_EDX[100] = param_1[100];
  in_EDX[0x65] = param_1[0x65];
  *(undefined1 *)(in_EDX + 0x66) = *(undefined1 *)(param_1 + 0x66);
  *(undefined1 *)((int)in_EDX + 0x199) = *(undefined1 *)((int)param_1 + 0x199);
  in_EDX[0x67] = param_1[0x67];
  in_EDX[0x68] = 0;
  in_EDX[0x6c] = 0;
  in_EDX[0x6d] = 0;
  uVar1 = param_1[0x69];
  uVar2 = param_1[0x6a];
  uVar3 = param_1[0x6b];
  in_EDX[0x68] = param_1[0x68];
  in_EDX[0x69] = uVar1;
  in_EDX[0x6a] = uVar2;
  in_EDX[0x6b] = uVar3;
  *(undefined8 *)(in_EDX + 0x6c) = *(undefined8 *)(param_1 + 0x6c);
  param_1[0x6c] = 0;
  param_1[0x6d] = 0xf;
  *(undefined1 *)(param_1 + 0x68) = 0;
  return;
}

