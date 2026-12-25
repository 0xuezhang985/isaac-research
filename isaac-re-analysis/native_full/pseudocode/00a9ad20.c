/* Static decompiler output; not original source. Address 0x00a9ad20 */

void FUN_00a9ad20(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  int *in_ECX;
  byte *in_EDX;
  int iVar3;
  byte *pbVar4;
  int local_8;
  
  cVar1 = (char)in_ECX[2];
  iVar3 = *in_ECX;
  local_8 = iVar3;
  if (cVar1 == '\x02') {
    if ((param_1 != 0) && (*(char *)((int)in_ECX + 9) == '\b')) {
      bVar2 = 8;
      pbVar4 = in_EDX;
      if (iVar3 != 0) {
        do {
          local_8 = local_8 + -1;
          *pbVar4 = *(byte *)((((*in_EDX & 0xf8) << 5 | in_EDX[1] & 0xf8) << 2 |
                              (uint)(in_EDX[2] >> 3)) + param_1);
          in_EDX = in_EDX + 3;
          pbVar4 = pbVar4 + 1;
        } while (local_8 != 0);
        *(byte *)((int)in_ECX + 0xb) = *(byte *)((int)in_ECX + 9);
        *(undefined1 *)(in_ECX + 2) = 3;
        *(undefined1 *)((int)in_ECX + 10) = 1;
        in_ECX[1] = (uint)*(byte *)((int)in_ECX + 9) * iVar3 + 7 >> 3;
        return;
      }
LAB_00a9ae2e:
      *(byte *)((int)in_ECX + 0xb) = bVar2;
      *(undefined1 *)(in_ECX + 2) = 3;
      *(undefined1 *)((int)in_ECX + 10) = 1;
      in_ECX[1] = (uint)bVar2 * iVar3 + 7 >> 3;
      return;
    }
  }
  else if (cVar1 == '\x06') {
    if ((param_1 != 0) && (*(char *)((int)in_ECX + 9) == '\b')) {
      bVar2 = 8;
      pbVar4 = in_EDX;
      if (iVar3 != 0) {
        do {
          local_8 = local_8 + -1;
          *pbVar4 = *(byte *)((((*in_EDX & 0xf8) << 5 | in_EDX[1] & 0xf8) << 2 |
                              (uint)(in_EDX[2] >> 3)) + param_1);
          in_EDX = in_EDX + 4;
          pbVar4 = pbVar4 + 1;
        } while (local_8 != 0);
        bVar2 = *(byte *)((int)in_ECX + 9);
      }
      goto LAB_00a9ae2e;
    }
  }
  else if (((cVar1 == '\x03') && (param_2 != 0)) && (*(char *)((int)in_ECX + 9) == '\b')) {
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      *in_EDX = *(byte *)((uint)*in_EDX + param_2);
      in_EDX = in_EDX + 1;
    }
  }
  return;
}

