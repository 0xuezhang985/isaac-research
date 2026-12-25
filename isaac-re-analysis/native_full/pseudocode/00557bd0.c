/* Static decompiler output; not original source. Address 0x00557bd0 */

uint FUN_00557bd0(uint param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  int in_ECX;
  uint in_EDX;
  bool bVar8;
  
  if ((param_3 <= in_EDX) && (param_1 <= in_EDX - param_3)) {
    if (param_3 == 0) {
      return param_1;
    }
    iVar5 = (in_ECX - param_3) + in_EDX + 1;
    bVar1 = *param_2;
    for (pbVar6 = memchr((void *)(in_ECX + param_1),(int)(char)bVar1,iVar5 - (int)(in_ECX + param_1)
                        ); pbVar3 = pbVar6, pbVar4 = param_2, uVar7 = param_3, pbVar6 != (byte *)0x0
        ; pbVar6 = memchr(pbVar6 + 1,(int)(char)bVar1,iVar5 - (int)(pbVar6 + 1))) {
      while (uVar2 = uVar7 - 4, 3 < uVar7) {
        if (*(int *)pbVar3 != *(int *)pbVar4) goto LAB_00557c56;
        pbVar3 = pbVar3 + 4;
        pbVar4 = pbVar4 + 4;
        uVar7 = uVar2;
      }
      if (uVar2 == 0xfffffffc) {
LAB_00557c8a:
        uVar7 = 0;
      }
      else {
LAB_00557c56:
        bVar8 = *pbVar3 < *pbVar4;
        if ((*pbVar3 == *pbVar4) &&
           ((uVar2 == 0xfffffffd ||
            ((bVar8 = pbVar3[1] < pbVar4[1], pbVar3[1] == pbVar4[1] &&
             ((uVar2 == 0xfffffffe ||
              ((bVar8 = pbVar3[2] < pbVar4[2], pbVar3[2] == pbVar4[2] &&
               ((uVar2 == 0xffffffff || (bVar8 = pbVar3[3] < pbVar4[3], pbVar3[3] == pbVar4[3]))))))
             )))))) goto LAB_00557c8a;
        uVar7 = -(uint)bVar8 | 1;
      }
      if (uVar7 == 0) {
        return (int)pbVar6 - in_ECX;
      }
    }
  }
  return 0xffffffff;
}

