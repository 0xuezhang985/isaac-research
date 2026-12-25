/* Static decompiler output; not original source. Address 0x0085aeb0 */

int FUN_0085aeb0(byte param_1,undefined4 param_2,__time64_t param_3,int param_4,int param_5,
                int param_6,int param_7,int param_8,int param_9,int param_10,int param_11)

{
  short sVar1;
  tm *ptVar2;
  char cVar3;
  
  if ((param_1 & 2) != 0) {
    param_3 = _mkgmtime64((tm *)&param_4);
  }
  if ((param_1 & 3) == 0) {
    sVar1 = (short)param_9;
    cVar3 = (char)param_8;
  }
  else {
    ptVar2 = _gmtime64(&param_3);
    param_7 = ptVar2->tm_mday;
    cVar3 = (char)ptVar2->tm_mon;
    sVar1 = (short)ptVar2->tm_year;
  }
  return ((short)(sVar1 + 0x76c) * 100 + (int)(char)(cVar3 + '\x01')) * 100 + (int)(char)param_7;
}

