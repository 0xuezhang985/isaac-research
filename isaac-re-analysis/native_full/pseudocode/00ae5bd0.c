/* Static decompiler output; not original source. Address 0x00ae5bd0 */

int FUN_00ae5bd0(byte *param_1,undefined4 param_2,int param_3,char *param_4,byte *param_5,
                undefined1 *param_6,undefined1 *param_7,int param_8,uint *param_9,int param_10)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  char *pcVar4;
  char cVar5;
  undefined1 uVar6;
  uint uVar7;
  int iVar8;
  uint local_c;
  char local_5;
  
  iVar3 = param_3;
  pbVar2 = param_1;
  if (((param_1[4] == 0) && (param_8 == 0)) || (*(int *)param_1 == param_8)) {
    cVar5 = FUN_00ae9280(param_1 + 0x28,*(undefined4 *)(param_1 + 0x10),0,param_3,&local_c);
    if (cVar5 != '\0') {
      *(uint *)(pbVar2 + 0x1c) = local_c >> 5;
      iVar8 = local_c * 0x400000 + *(int *)(pbVar2 + 8);
      uVar7 = 0;
      if (pbVar2[4] != 0) {
        uVar7 = 0x80;
      }
      *param_9 = *pbVar2 & 0x7f | uVar7 | local_c << 8;
      uVar6 = FUN_00ae8fb0(*(undefined4 *)(pbVar2 + 0x20),*(undefined4 *)(pbVar2 + 0x10),iVar3,
                           local_c,0);
      pcVar4 = param_4;
      *param_7 = uVar6;
      *param_5 = pbVar2[0x1a];
      if ((pbVar2[0x1a] == 0) && (pbVar2[0x19] != 0)) {
        uVar6 = 0;
      }
      else {
        uVar6 = 1;
      }
      *param_6 = uVar6;
      iVar1 = *(int *)(pbVar2 + 0x24);
      if (iVar1 == 0) {
        *param_4 = '\x01';
        return iVar8;
      }
      if (*param_4 == '\0') {
        cVar5 = FUN_00ae9090(iVar1,*(undefined4 *)(pbVar2 + 0x10),iVar3,local_c);
        *pcVar4 = cVar5;
      }
      else {
        FUN_00ae8fb0(iVar1,*(undefined4 *)(pbVar2 + 0x10),iVar3,local_c,(int)&param_1 + 3);
        if (param_1._3_1_ != '\0') {
          FUN_00ae8330(iVar8,iVar3 << 0x16,&local_5,*(undefined4 *)(param_10 + 4));
          if (local_5 != '\0') {
            *param_7 = 1;
            return iVar8;
          }
        }
      }
      return iVar8;
    }
  }
  return 0;
}

