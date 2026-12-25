/* Static decompiler output; not original source. Address 0x0078dff0 */

void FUN_0078dff0(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  uint *puVar4;
  
  if ((*(char *)(in_ECX + 0x171) != '\0') && (cVar1 = FUN_007cb580(), cVar1 == '\0')) {
    uVar3 = 4;
    puVar4 = (uint *)(in_ECX + 0x1270);
    do {
      uVar2 = uVar3;
      if (-1 < (int)puVar4[-1]) {
        uVar2 = *puVar4;
      }
      FUN_0040a140(uVar2,param_1,&DAT_00c7b640,&DAT_00c7b640);
      uVar3 = uVar3 + 1;
      puVar4 = puVar4 + 4;
    } while (uVar3 < 0xb);
    cVar1 = FUN_007706e0(0x1ba,0);
    if ((cVar1 != '\0') && (*(char *)(in_ECX + 0x74d) != '\0')) {
      if (*(char *)(in_ECX + 0x6b4) == '\0') {
        FUN_0040a030(param_1,&DAT_00c7b640,&DAT_00c7b640);
      }
      else {
        FUN_0040a030(param_1,&DAT_00c7b640,&DAT_00c7b640);
      }
      FUN_0040a030(param_1,&DAT_00c7b640,&DAT_00c7b640);
    }
    cVar1 = FUN_007706e0(0x19f,0);
    if ((cVar1 != '\0') && (*(char *)(in_ECX + 0x639) != '\0')) {
      if (*(char *)(in_ECX + 0x5a0) == '\0') {
        FUN_0040a030(param_1,&DAT_00c7b640,&DAT_00c7b640);
      }
      else {
        FUN_0040a030(param_1,&DAT_00c7b640,&DAT_00c7b640);
      }
      FUN_0040a030(param_1,&DAT_00c7b640,&DAT_00c7b640);
    }
  }
  return;
}

