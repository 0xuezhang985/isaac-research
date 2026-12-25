/* Static decompiler output; not original source. Address 0x00aedb40 */

int FUN_00aedb40(int *param_1,int *param_2,char param_3)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint local_14;
  int *local_10;
  uint local_c;
  uint local_8;
  
  iVar4 = *param_2;
  while( true ) {
    iVar1 = iVar4;
    if (iVar1 == 0) {
      uVar5 = 0x4a;
      local_8 = 0;
      local_c = 0x4a;
      uVar6 = param_1[0x18c];
      if (uVar6 <= (uint)param_1[0x18d]) {
        do {
          iVar4 = uVar6 * 3 + 0x82;
          iVar1 = param_1[iVar4];
          local_10 = param_1 + iVar4;
          if ((iVar1 != 0) && (bVar2 = *(byte *)(iVar1 + 0xf), 1 < bVar2)) {
            uVar3 = CONCAT11(bVar2,bVar2) & 0x1ff;
            bVar2 = (byte)(uVar3 >> 8);
            if (*(int *)(iVar1 + 0x14) == 0) {
              bVar2 = (((byte)uVar3 >> 1) - 1) * '\x02' | bVar2;
              *(byte *)(iVar1 + 0xf) = bVar2;
              if (bVar2 < 2) {
                iVar4 = *local_10;
                *(byte *)(iVar4 + 0xe) = *(byte *)(iVar4 + 0xe) & 0xfd;
                iVar1 = **(int **)(iVar4 + 0x24);
                FUN_00aedda0(local_10,iVar4);
                *(undefined4 *)(iVar4 + 0x24) = 0;
                FUN_00aeb3a0(iVar4,0,iVar1 + 0x14);
                uVar5 = local_c;
              }
              else {
                local_c = uVar6;
                if (uVar5 <= uVar6) {
                  local_c = uVar5;
                }
                uVar5 = local_c;
                if (local_8 < uVar6) {
                  local_8 = uVar6;
                }
              }
            }
            else {
              *(byte *)(iVar1 + 0xf) = bVar2;
            }
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 <= (uint)param_1[0x18d]);
      }
      param_1[0x18d] = local_8;
      param_1[0x18c] = uVar5;
      uVar6 = param_2[2];
      local_c = FUN_00aeb300(param_1,uVar6,0,*param_1 + 0x14,*param_1 + 0x1dc);
      if (local_c == 0) {
        if (param_3 != '\0') {
          iVar4 = FUN_00aedb40(param_1,param_2,0);
          return iVar4;
        }
        return 0;
      }
      iVar4 = *param_1;
      *(int **)(local_c + 0x24) = param_1;
      uVar5 = 0x80000000;
      if (uVar6 < 0x80000000) {
        uVar5 = uVar6;
      }
      *(uint *)(local_c + 0x18) = uVar5;
      FUN_00aeb3f0(local_c - 1 & 0xffc00000,local_c,&local_14);
      *(short *)(local_c + 0xc) = (short)(local_14 / uVar6);
      *(byte *)(local_c + 0xf) =
           *(byte *)(local_c + 0xf) ^ (*(byte *)(local_c + 8) >> 2 ^ *(byte *)(local_c + 0xf)) & 1;
      FUN_00aed9b0(param_1,local_c,iVar4);
      uVar6 = local_c;
      FUN_00aedd50(param_1,param_2,local_c);
      return uVar6;
    }
    iVar4 = *(int *)(iVar1 + 0x28);
    FUN_00aed1f0(iVar1,0);
    if (*(int *)(iVar1 + 0x10) != 0) break;
    if (*(ushort *)(iVar1 + 10) < *(ushort *)(iVar1 + 0xc)) {
      FUN_00aed9b0(param_1,iVar1,*param_1);
      break;
    }
    if ((*(byte *)(iVar1 + 0xe) & 1) == 0) {
      FUN_00aedab0(*(int *)(iVar1 + 0x24) + 0x580,param_2,iVar1);
      FUN_00aed1f0(iVar1,0);
    }
  }
  *(byte *)(iVar1 + 0xf) = *(byte *)(iVar1 + 0xf) & 1;
  return iVar1;
}

