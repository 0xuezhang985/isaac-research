/* Static decompiler output; not original source. Address 0x00a66180 */

undefined4 FUN_00a66180(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined2 unaff_DI;
  void *pvVar4;
  undefined4 *puVar5;
  void *pvStack_30;
  uint uStack_2c;
  uint uVar6;
  undefined4 auStack_1c [2];
  undefined4 local_14 [4];
  
  if (param_1 != (int *)0x0) {
    puVar5 = local_14;
    uStack_2c = 1;
    pvStack_30 = (void *)0x2;
    local_14[0] = 0;
    (**(code **)(*param_1 + 0x14))(puVar5);
    auStack_1c[0] = 0;
    (**(code **)(*param_1 + 0x14))(auStack_1c,2,1);
    cVar3 = FUN_00a12d50(unaff_DI,uStack_2c & 0xffff,extraout_ECX);
    if (cVar3 != '\0') {
      iVar1 = in_ECX[6];
      iVar2 = in_ECX[7];
      pvStack_30 = (void *)FUN_00a230b0(2,&stack0xffffffd8);
      if (pvStack_30 == (void *)0x0) {
        FUN_00a112c0(8,
                     "Failed to load image \'%s\' because texel buffer allocation of size %d failed\n"
                     ,param_2);
        return 0;
      }
      memset(pvStack_30,0,iVar1 * iVar2 * 4);
      uVar6 = 0;
      pvVar4 = pvStack_30;
      if (in_ECX[5] != 0) {
        do {
          (**(code **)(*param_1 + 0x14))(pvVar4,1,in_ECX[4] << 2);
          uVar6 = uVar6 + 1;
          pvVar4 = (void *)((int)pvVar4 + in_ECX[6] * 4);
        } while (uVar6 < (uint)in_ECX[5]);
      }
      if (((byte)DAT_00c798e4 & 4) != 0) {
        FUN_00a663c0(in_ECX[7]);
      }
      in_ECX[10] = 8;
      cVar3 = (**(code **)(*in_ECX + 0x58))(&pvStack_30);
      if (cVar3 != '\0') {
        return 1;
      }
      FUN_00a112c0(8,"Failed to load image \'%s\' because bind_texel_data failed\n",param_2);
      FUN_00a23160(2,puVar5);
      return 0;
    }
    FUN_00a112c0(8,"Failed to load image \'%s\' because set_size failed\n",param_2);
  }
  return 0;
}

