/* Static decompiler output; not original source. Address 0x00a63100 */

void FUN_00a63100(uint param_1,uint param_2,char param_3,byte param_4,undefined1 param_5,
                 undefined1 param_6,undefined1 param_7)

{
  char cVar1;
  undefined4 uVar2;
  byte bVar3;
  int in_ECX;
  uint *in_EDX;
  
  if ((in_ECX != 0) && (in_EDX != (uint *)0x0)) {
    *in_EDX = param_1;
    in_EDX[1] = param_2;
    *(undefined1 *)((int)in_EDX + 0x1a) = param_6;
    *(undefined1 *)((int)in_EDX + 0x1b) = param_7;
    *(char *)(in_EDX + 6) = param_3;
    *(byte *)((int)in_EDX + 0x19) = param_4;
    *(undefined1 *)(in_EDX + 7) = param_5;
    if (param_4 == 3) {
      *(undefined1 *)((int)in_EDX + 0x1d) = 1;
      cVar1 = '\x01';
    }
    else {
      cVar1 = '\x03';
      if ((param_4 & 2) == 0) {
        cVar1 = '\x01';
      }
      *(char *)((int)in_EDX + 0x1d) = cVar1;
      if ((param_4 & 4) != 0) {
        cVar1 = cVar1 + '\x01';
        *(char *)((int)in_EDX + 0x1d) = cVar1;
      }
    }
    bVar3 = param_3 * cVar1;
    *(byte *)((int)in_EDX + 0x1e) = bVar3;
    if ((uint)(0x7fffffff / (ulonglong)(bVar3 + 7 >> 3)) < param_1) {
      if (*(code **)(in_ECX + 0x44) != (code *)0x0) {
        (**(code **)(in_ECX + 0x44))();
        in_EDX[3] = 0;
        return;
      }
      uVar2 = __acrt_iob_func(2,"libpng warning: %s\n",
                              "Width too large to process image data; rowbytes will overflow.");
      FUN_008c5d50(uVar2);
      in_EDX[3] = 0;
      return;
    }
    in_EDX[3] = bVar3 * param_1 + 7 >> 3;
  }
  return;
}

