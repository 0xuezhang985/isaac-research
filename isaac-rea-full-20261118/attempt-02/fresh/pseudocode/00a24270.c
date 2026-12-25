/* Static decompiler output; not original source. Address 0x00a24270 */

void FUN_00a24270(char param_1)

{
  byte *_Time;
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  tm *ptVar5;
  byte *in_ECX;
  __time64_t _Var6;
  
  _Time = in_ECX + 8;
  _Time[0] = 0;
  _Time[1] = 0;
  _Time[2] = 0;
  _Time[3] = 0;
  *in_ECX = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x23] = 0;
  in_ECX[0x24] = 0;
  in_ECX[0x25] = 0;
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0;
  in_ECX[0x28] = 0;
  in_ECX[0x29] = 0;
  in_ECX[0x2a] = 0;
  in_ECX[0x2b] = 0;
  in_ECX[0x2c] = 0;
  in_ECX[0x2d] = 0;
  in_ECX[0x2e] = 0;
  in_ECX[0x2f] = 0;
  in_ECX[0x30] = 0;
  in_ECX[0x31] = 0;
  in_ECX[0x32] = 0;
  in_ECX[0x33] = 0;
  if (param_1 != '\0') {
    _Var6 = _time64((__time64_t *)0x0);
    bVar4 = *in_ECX;
    *(__time64_t *)_Time = _Var6;
    *in_ECX = bVar4 & 0xfd;
    if ((bVar4 & 1) == 0) {
      bVar4 = bVar4 & 0xfc;
    }
    else {
      ptVar5 = _gmtime64((__time64_t *)_Time);
      iVar1 = ptVar5->tm_min;
      iVar2 = ptVar5->tm_hour;
      iVar3 = ptVar5->tm_mday;
      *(int *)(in_ECX + 0x10) = ptVar5->tm_sec;
      *(int *)(in_ECX + 0x14) = iVar1;
      *(int *)(in_ECX + 0x18) = iVar2;
      *(int *)(in_ECX + 0x1c) = iVar3;
      iVar1 = ptVar5->tm_year;
      iVar2 = ptVar5->tm_wday;
      iVar3 = ptVar5->tm_yday;
      *(int *)(in_ECX + 0x20) = ptVar5->tm_mon;
      *(int *)(in_ECX + 0x24) = iVar1;
      *(int *)(in_ECX + 0x28) = iVar2;
      *(int *)(in_ECX + 0x2c) = iVar3;
      *(int *)(in_ECX + 0x30) = ptVar5->tm_isdst;
      bVar4 = *in_ECX & 0xfd;
    }
    *in_ECX = bVar4 | 1;
    ptVar5 = _gmtime64((__time64_t *)_Time);
    iVar1 = ptVar5->tm_min;
    iVar2 = ptVar5->tm_hour;
    iVar3 = ptVar5->tm_mday;
    *(int *)(in_ECX + 0x10) = ptVar5->tm_sec;
    *(int *)(in_ECX + 0x14) = iVar1;
    *(int *)(in_ECX + 0x18) = iVar2;
    *(int *)(in_ECX + 0x1c) = iVar3;
    iVar1 = ptVar5->tm_year;
    iVar2 = ptVar5->tm_wday;
    iVar3 = ptVar5->tm_yday;
    *(int *)(in_ECX + 0x20) = ptVar5->tm_mon;
    *(int *)(in_ECX + 0x24) = iVar1;
    *(int *)(in_ECX + 0x28) = iVar2;
    *(int *)(in_ECX + 0x2c) = iVar3;
    iVar1 = ptVar5->tm_isdst;
    *in_ECX = *in_ECX & 0xfc;
    *(int *)(in_ECX + 0x30) = iVar1;
  }
  return;
}

