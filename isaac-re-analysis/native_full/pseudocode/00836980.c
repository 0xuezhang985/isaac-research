/* Static decompiler output; not original source. Address 0x00836980 */

uint FUN_00836980(undefined4 param_1,byte *param_2,uint param_3)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  byte *in_ECX;
  uint in_EDX;
  byte *pbVar5;
  bool bVar7;
  int iVar6;
  
  if (param_3 == 0) {
    uVar4 = 0xffffffff;
    if (in_EDX != 0xffffffff) {
      uVar4 = in_EDX;
    }
    return uVar4;
  }
  if (in_EDX < param_3) {
    return 0xffffffff;
  }
  iVar6 = -1;
  if (in_EDX - param_3 != -1) {
    iVar6 = in_EDX - param_3;
  }
  pbVar5 = in_ECX + iVar6;
  do {
    pbVar2 = pbVar5;
    pbVar3 = param_2;
    uVar4 = param_3;
    if (*pbVar5 == *param_2) {
      while (uVar1 = uVar4 - 4, 3 < uVar4) {
        if (*(int *)pbVar2 != *(int *)pbVar3) goto LAB_008369e6;
        pbVar2 = pbVar2 + 4;
        pbVar3 = pbVar3 + 4;
        uVar4 = uVar1;
      }
      if (uVar1 == 0xfffffffc) {
LAB_00836a1a:
        uVar4 = 0;
      }
      else {
LAB_008369e6:
        bVar7 = *pbVar2 < *pbVar3;
        if ((*pbVar2 == *pbVar3) &&
           ((uVar1 == 0xfffffffd ||
            ((bVar7 = pbVar2[1] < pbVar3[1], pbVar2[1] == pbVar3[1] &&
             ((uVar1 == 0xfffffffe ||
              ((bVar7 = pbVar2[2] < pbVar3[2], pbVar2[2] == pbVar3[2] &&
               ((uVar1 == 0xffffffff || (bVar7 = pbVar2[3] < pbVar3[3], pbVar2[3] == pbVar3[3]))))))
             )))))) goto LAB_00836a1a;
        uVar4 = -(uint)bVar7 | 1;
      }
      if (uVar4 == 0) {
        return (int)pbVar5 - (int)in_ECX;
      }
    }
    if (pbVar5 == in_ECX) {
      return 0xffffffff;
    }
    pbVar5 = pbVar5 + -1;
  } while( true );
}

