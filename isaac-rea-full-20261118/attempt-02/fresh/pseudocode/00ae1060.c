/* Static decompiler output; not original source. Address 0x00ae1060 */

void FUN_00ae1060(int param_1,int param_2,size_t param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *_Dst;
  byte *pbVar5;
  byte *pbVar6;
  
  iVar1 = param_3;
  if ((param_3 == 0) || (param_3 = 8, (*(byte *)(param_1 + 0x30) & 1) != 0)) {
    param_3 = 0x10;
  }
  iVar1 = iVar1 + param_2 * 3;
  iVar2 = *(int *)(param_1 + 0x11c + iVar1 * 0x10);
  iVar3 = *(int *)(param_1 + 0x120 + iVar1 * 0x10);
  pbVar5 = (byte *)(iVar2 * param_4 + iVar3);
  pbVar4 = (byte *)(iVar2 * param_5 + iVar3);
  pbVar6 = pbVar5 + *(int *)(param_1 + 0x114 + iVar1 * 0x10) + -1;
  if (pbVar5 != pbVar4) {
    _Dst = pbVar5 + -param_3;
    do {
      memset(_Dst,(uint)*pbVar5,param_3);
      memset(pbVar6 + 1,(uint)*pbVar6,param_3);
      pbVar5 = pbVar5 + iVar2;
      _Dst = _Dst + iVar2;
      pbVar6 = pbVar6 + iVar2;
    } while (pbVar5 != pbVar4);
  }
  return;
}

