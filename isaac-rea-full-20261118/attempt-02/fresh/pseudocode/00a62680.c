/* Static decompiler output; not original source. Address 0x00a62680 */

uint FUN_00a62680(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *in_ECX;
  byte *pbVar5;
  byte in_DL;
  bool bVar6;
  byte *local_8;
  
  local_8 = in_ECX;
  iVar2 = FUN_00a62590();
  if (iVar2 < 0x1e) {
    iVar2 = (*(code *)epoxy_glGetString)(0x1f03);
    if (iVar2 != 0) {
      uVar3 = FUN_00a62620();
      return uVar3;
    }
  }
  else {
    (*(code *)epoxy_glGetIntegerv)(0x821d,&local_8);
    if (local_8 != (byte *)0x0) {
      iVar2 = 0;
      pbVar5 = local_8;
      if (0 < (int)local_8) {
        do {
          pbVar4 = (byte *)(*(code *)epoxy_glGetStringi)(0x1f03,iVar2);
          pbVar5 = in_ECX;
          do {
            bVar1 = *pbVar5;
            bVar6 = bVar1 < *pbVar4;
            if (bVar1 != *pbVar4) {
LAB_00a62710:
              pbVar5 = (byte *)(-(uint)bVar6 | 1);
              goto LAB_00a62715;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar5[1];
            bVar6 = bVar1 < pbVar4[1];
            if (bVar1 != pbVar4[1]) goto LAB_00a62710;
            pbVar5 = pbVar5 + 2;
            pbVar4 = pbVar4 + 2;
          } while (bVar1 != 0);
          pbVar5 = (byte *)0x0;
LAB_00a62715:
          if (pbVar5 == (byte *)0x0) {
            return 1;
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < (int)local_8);
      }
      return (uint)pbVar5 & 0xffffff00;
    }
  }
  return (uint)in_DL;
}

