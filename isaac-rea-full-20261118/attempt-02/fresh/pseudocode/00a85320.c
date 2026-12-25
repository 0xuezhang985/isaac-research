/* Static decompiler output; not original source. Address 0x00a85320 */

int FUN_00a85320(undefined4 param_1,int param_2,uint param_3)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *in_ECX;
  byte bVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint local_14;
  uint local_10;
  
  uVar4 = param_3;
  iVar3 = param_2;
  local_10 = FUN_00a85090((char)in_ECX[1]);
  param_3 = FUN_00a85020(local_10,&param_1,(int)&param_2 + 3);
  uVar10 = 0;
  local_14 = 0;
  if (uVar4 != 0) {
    bVar8 = 0;
    uVar9 = 0;
    while( true ) {
      if (0xfff < *in_ECX + 1) {
        iVar5 = 0;
        do {
          *(undefined4 *)(in_ECX[2] + 4 + iVar5) = 0xffffffff;
          iVar5 = iVar5 + 0x10;
        } while (iVar5 < 0x1000);
        *in_ECX = 0x100;
        in_ECX[1] = 8;
        for (; bVar8 < 8; bVar8 = bVar8 + 8) {
          pbVar1 = (byte *)(uVar10 + iVar3);
          uVar10 = uVar10 + 1;
          uVar9 = uVar9 << 8 | (uint)*pbVar1;
          local_14 = uVar10;
        }
        bVar8 = bVar8 - 8;
        local_10 = uVar9 >> (bVar8 & 0x1f) & 0xff;
        iVar5 = FUN_00a85020(local_10,&param_1,(int)&param_2 + 3);
        param_3 = param_3 + iVar5;
      }
      if (uVar4 <= uVar10) break;
      uVar7 = in_ECX[1];
      uVar2 = *in_ECX;
      if ((uint)(1 << ((byte)uVar7 & 0x1f)) <= uVar2) {
        do {
          uVar7 = uVar7 + 1;
        } while ((uint)(1 << ((byte)uVar7 & 0x1f)) <= uVar2);
        in_ECX[1] = uVar7;
        uVar10 = local_14;
      }
      bVar6 = (byte)uVar7;
      for (; bVar8 < bVar6; bVar8 = bVar8 + 8) {
        pbVar1 = (byte *)(uVar10 + iVar3);
        uVar10 = uVar10 + 1;
        uVar9 = uVar9 << 8 | (uint)*pbVar1;
        local_14 = uVar10;
      }
      bVar8 = bVar8 - bVar6;
      uVar7 = uVar9 >> (bVar8 & 0x1f) & (1 << (bVar6 & 0x1f)) - 1U;
      if (uVar7 == uVar2) {
        if ((local_10 != 0xffffffff) && (uVar2 < 0x1000)) {
          puVar11 = (uint *)(uVar2 * 0x10 + in_ECX[2]);
          iVar5 = local_10 * 0x10 + in_ECX[2];
          *(undefined1 *)(puVar11 + 3) = param_2._3_1_;
          *puVar11 = local_10;
          puVar11[1] = 0xffffffff;
          puVar11[2] = *(uint *)(iVar5 + 4);
          *(uint *)(iVar5 + 4) = *in_ECX;
          *in_ECX = *in_ECX + 1;
          uVar10 = local_14;
        }
        iVar5 = FUN_00a85020(uVar7,&param_1,(int)&param_2 + 3);
        param_3 = param_3 + iVar5;
      }
      else {
        if (uVar2 < uVar7) {
          FUN_00a112c0(1,"ERROR! wrong code %u\n",uVar7);
          return 0;
        }
        iVar5 = FUN_00a85020(uVar7,&param_1,(int)&param_2 + 3);
        param_3 = param_3 + iVar5;
        if ((local_10 != 0xffffffff) && (*in_ECX < 0x1000)) {
          iVar5 = local_10 * 0x10 + in_ECX[2];
          puVar11 = (uint *)(*in_ECX * 0x10 + in_ECX[2]);
          *(undefined1 *)(puVar11 + 3) = param_2._3_1_;
          *puVar11 = local_10;
          puVar11[1] = 0xffffffff;
          puVar11[2] = *(uint *)(iVar5 + 4);
          *(uint *)(iVar5 + 4) = *in_ECX;
          *in_ECX = *in_ECX + 1;
          uVar10 = local_14;
        }
      }
      local_10 = uVar7;
      if (uVar4 <= uVar10) {
        return param_3;
      }
    }
  }
  return param_3;
}

