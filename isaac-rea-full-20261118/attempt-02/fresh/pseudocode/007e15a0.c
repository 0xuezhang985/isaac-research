/* Static decompiler output; not original source. Address 0x007e15a0 */

void FUN_007e15a0(char param_1)

{
  float fVar1;
  char cVar2;
  char cVar3;
  int *in_ECX;
  float10 fVar4;
  float fVar5;
  float local_14;
  
  local_14 = DAT_00c7167c;
  if (in_ECX[0xc] != 0) {
    local_14 = DAT_00c7167c * *(float *)(in_ECX[0xc] + 0x174);
  }
  if (in_ECX[0xb] < 0xb) {
    cVar3 = (char)in_ECX[10];
  }
  else if ((int *)*in_ECX == (int *)0x0) {
    cVar3 = '\0';
    *(undefined1 *)(in_ECX + 10) = 0;
  }
  else {
    if ((*(char *)((int)in_ECX + 9) != '\0') &&
       (cVar3 = (**(code **)(*(int *)*in_ECX + 0x38))(), cVar3 != '\0')) {
      *(undefined1 *)((int)in_ECX + 9) = 0;
    }
    cVar2 = (**(code **)(*(int *)*in_ECX + 0x38))();
    cVar3 = '\x01';
    if (cVar2 == '\0') {
      cVar3 = *(char *)((int)in_ECX + 9);
    }
    *(char *)(in_ECX + 10) = cVar3;
  }
  if (cVar3 == '\0') {
    if ((((int *)*in_ECX != (int *)0x0) &&
        (cVar3 = (**(code **)(*(int *)*in_ECX + 0x28))(), cVar3 != '\0')) &&
       ((*in_ECX == 0 || (*(char *)((int)in_ECX + 10) == '\0')))) {
      FUN_00a112c0(1,"music stopped playing\n");
      FUN_00a2abd0();
    }
  }
  else {
    fVar5 = (float)in_ECX[7];
    fVar1 = (float)in_ECX[8];
    in_ECX[0xb] = in_ECX[0xb] + 1;
    if (ABS(fVar5 - fVar1) <= (float)in_ECX[9]) {
      if ((((fVar5 != fVar1) && (in_ECX[7] = (int)fVar1, fVar1 == 0.0)) && (param_1 != '\0')) &&
         (FUN_007e1730(), (char)in_ECX[10] == '\0')) {
        return;
      }
    }
    else {
      in_ECX[7] = (int)((fVar1 - fVar5) * (float)in_ECX[9] + fVar5);
    }
    local_14 = (float)in_ECX[6] * (float)in_ECX[7] * local_14;
    if ((int *)*in_ECX == (int *)0x0) {
      fVar5 = (float)in_ECX[3];
    }
    else {
      fVar4 = (float10)(**(code **)(*(int *)*in_ECX + 0x4c))();
      fVar5 = (float)fVar4;
    }
    if (local_14 != fVar5) {
      in_ECX[3] = (int)local_14;
      if ((int *)*in_ECX != (int *)0x0) {
        (**(code **)(*(int *)*in_ECX + 0x48))(local_14);
        return;
      }
    }
  }
  return;
}

