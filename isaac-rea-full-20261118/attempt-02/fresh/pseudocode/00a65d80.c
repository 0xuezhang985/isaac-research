/* Static decompiler output; not original source. Address 0x00a65d80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00a65d80(int *param_1,undefined4 param_2)

{
  ushort uVar1;
  ushort uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int *in_ECX;
  undefined4 extraout_ECX;
  byte bVar6;
  byte bVar7;
  size_t _Size;
  undefined4 uVar8;
  undefined1 auStack_bc [3];
  byte bStack_b9;
  undefined4 local_b8;
  void *pvStack_b4;
  uint uStack_b0;
  int *local_ac;
  uint uStack_a8;
  int *local_a4;
  size_t sStack_a0;
  int iStack_9c;
  undefined4 uStack_94;
  undefined1 local_90 [4];
  ushort uStack_8c;
  ushort uStack_8a;
  ushort uStack_88;
  ushort uStack_86;
  char cStack_50;
  byte bStack_4f;
  short sStack_4e;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_bc;
  local_b8 = param_2;
  local_ac = param_1;
  if (param_1 != (int *)0x0) {
    local_a4 = in_ECX;
    (**(code **)(*param_1 + 0x14))(local_90,0x80,1);
    cVar3 = FUN_00a12d50(((uint)uStack_88 - (uint)uStack_8c) + 1,
                         ((uint)uStack_86 - (uint)uStack_8a) + 1,extraout_ECX);
    if (cVar3 != '\0') {
      _Size = (uint)bStack_4f * in_ECX[7] * in_ECX[6];
      iStack_9c = (int)_Size >> 0x1f;
      sStack_a0 = _Size;
      pvStack_b4 = (void *)FUN_00a230b0(2,&sStack_a0);
      if (pvStack_b4 == (void *)0x0) {
        FUN_00a112c0(8,
                     "Failed to load image \'%s\' because texel buffer allocation of size %d failed\n"
                     ,param_2);
        return 0;
      }
      memset(pvStack_b4,0,_Size);
      bVar7 = 0;
      uStack_b0 = 0;
      bVar6 = 0;
      if (in_ECX[5] != 0) {
        do {
          uVar4 = (uint)bStack_4f;
          uStack_a8 = 0;
          if (uVar4 != 0) {
            do {
              uStack_94 = 0;
              uStack_94._0_2_ = 0;
              sStack_a0 = uVar4 * uStack_b0 * in_ECX[6] + uStack_a8 + (int)pvStack_b4;
              uVar1 = (ushort)bStack_4f * sStack_4e;
              uVar2 = (ushort)uStack_94;
              do {
                for (; bVar7 != 0; bVar7 = bVar7 - 1) {
                  if (uVar1 <= uVar2) goto LAB_00a65f4c;
                  *(byte *)(uVar2 + sStack_a0) = bVar6;
                  uVar2 = uVar2 + bStack_4f;
                }
                bStack_b9 = 0;
                (**(code **)(*local_ac + 0x14))(&bStack_b9,1,1);
                bVar7 = bStack_b9;
                if ((bStack_b9 & 0xc0) == 0xc0) {
                  bStack_b9 = 0;
                  bVar7 = bVar7 & 0x3f;
                  (**(code **)(*local_ac + 0x14))(&bStack_b9,1,1);
                }
                else {
                  bVar7 = 1;
                }
                bVar6 = bStack_b9;
              } while (uVar2 < uVar1);
LAB_00a65f4c:
              uVar4 = (uint)bStack_4f;
              uStack_a8 = uStack_a8 + 1;
              in_ECX = local_a4;
            } while (uStack_a8 < uVar4);
          }
          uStack_b0 = uStack_b0 + 1;
        } while (uStack_b0 < (uint)in_ECX[5]);
      }
      uVar8 = local_b8;
      in_ECX[10] = 0xb;
      if (bStack_4f == 3) {
        iVar5 = 6;
      }
      else {
        if (bStack_4f != 4) {
          FUN_00a112c0(8,
                       "Failed to load image \'%s\' because it has a unsupported number of channels (%d)\n"
                       ,local_b8,bStack_4f);
          FUN_00a23160(2,pvStack_b4);
          return 0;
        }
        iVar5 = 8;
      }
      in_ECX[10] = iVar5;
      if (((byte)DAT_00c798e4 & 4) == 0) {
        if (cStack_50 == '\x01') {
          FUN_00a112c0(4,
                       "Pcx image \"%s\" has premultiplied alpha but premultipled alpha rendering is not turned on in KAGE\n"
                       ,local_b8);
        }
      }
      else if ((iVar5 == 8) && (cStack_50 == '\0')) {
        FUN_00a663c0(in_ECX[7]);
        uVar8 = local_b8;
      }
      cVar3 = (**(code **)(*in_ECX + 0x58))(&pvStack_b4);
      if (cVar3 != '\0') {
        return 1;
      }
      FUN_00a112c0(8,"Failed to load image \'%s\' because bind_texel_data failed\n",uVar8);
      FUN_00a23160(2,local_b8);
      return 0;
    }
    FUN_00a112c0(8,"Failed to load image \'%s\' because set_size failed\n",param_2);
  }
  return 0;
}

