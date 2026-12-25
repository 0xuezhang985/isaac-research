/* Static decompiler output; not original source. Address 0x0075e050 */

void FUN_0075e050(int *param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  FUN_0075e1d0();
  *(undefined4 *)(in_ECX + 0x17c8) = param_2;
  *(undefined1 *)(in_ECX + 0x17cc) = param_3;
  *(undefined4 *)(in_ECX + 0x17d0) = param_4;
  *(int **)(in_ECX + 0x17c4) = param_1;
  *(undefined4 *)(in_ECX + 0x17d4) = param_5;
  if ((((param_1 != (int *)0x0) && (param_1[1] == -1)) && (*param_1 == 1)) &&
     (cVar1 = FUN_00456750(0x4f), cVar1 != '\0')) {
    uVar2 = FUN_00708250();
    switch(uVar2) {
    case 0:
    case 1:
      FUN_007cb5d0(0x332,0x3c,0xf);
      return;
    case 2:
    case 3:
      FUN_007cb5d0(0x333,0x3c,0xf);
      return;
    case 4:
    case 5:
      FUN_007cb5d0(0x334,0x3c,0xf);
      return;
    default:
      FUN_007cb5d0(0x335,0x3c,0x14);
    }
  }
  return;
}

