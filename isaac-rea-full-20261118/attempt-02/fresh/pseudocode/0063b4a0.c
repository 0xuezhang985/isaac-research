/* Static decompiler output; not original source. Address 0x0063b4a0 */

undefined4 * FUN_0063b4a0(undefined4 *param_1,char param_2)

{
  char cVar1;
  float *pfVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  float fVar6;
  float fVar7;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  undefined1 local_10 [12];
  
  if (*(int *)(DAT_00c71678 + 0x182cc) != 0) {
    if (-1 < *(int *)(in_ECX + 0xd70)) {
      local_48 = *(float *)(*(int *)(in_ECX + 0x410) + 0x33c);
      local_44 = *(float *)(*(int *)(in_ECX + 0x410) + 0x340);
      FUN_006139b0(param_1,&local_48);
      return param_1;
    }
    iVar5 = *(int *)(in_ECX + 0x2c);
    if (iVar5 == 0x78) {
      local_48 = *(float *)(*(int *)(in_ECX + 0x410) + 0x33c);
      local_44 = *(float *)(*(int *)(in_ECX + 0x410) + 0x340);
      FUN_00813520(param_1,&local_48,0,0,0,0);
      return param_1;
    }
    if (iVar5 == 900) {
      uVar3 = *(undefined4 *)(in_ECX + 0x340);
      *param_1 = *(undefined4 *)(in_ECX + 0x33c);
      param_1[1] = uVar3;
      return param_1;
    }
    if (((iVar5 != 0x30) && (iVar5 != 0x4e)) && (iVar5 != 0xf3)) {
      local_50 = *(float *)(*(int *)(in_ECX + 0x410) + 0x33c);
      local_44 = *(float *)(*(int *)(in_ECX + 0x410) + 0x340);
      if (param_2 != '\0') {
        local_48 = local_50;
        pfVar2 = (float *)FUN_0067f070(&local_40);
        local_50 = *pfVar2 * 20.0 + local_48;
        local_44 = pfVar2[1] * 20.0 + local_44;
      }
      local_4c = local_44;
      local_48 = local_50;
      cVar1 = FUN_00612890();
      if ((cVar1 != '\0') && (cVar1 = FUN_00771550(0xb3,0), cVar1 != '\0')) {
        pfVar2 = (float *)FUN_0067f070(local_38);
        local_50 = local_50 + *pfVar2;
        local_4c = local_4c + pfVar2[1];
        local_48 = local_50;
        local_44 = local_4c;
      }
      if (param_2 == '\0') {
        iVar5 = *(int *)(in_ECX + 0x2c);
        if (iVar5 == 0xee) {
          pfVar2 = (float *)FUN_0067f070(local_30);
          local_48 = local_50 + *pfVar2;
          local_44 = local_4c + pfVar2[1];
          iVar5 = *(int *)(in_ECX + 0x2c);
        }
        if ((iVar5 == 0xf1) && (*(int *)(in_ECX + 0xdc0) != 0)) {
          uVar3 = FUN_00812d00(local_28);
          pfVar2 = (float *)FUN_00813520(local_20,uVar3,0,0,0,0);
          iVar5 = 0;
          local_48 = *pfVar2;
          local_44 = pfVar2[1];
          do {
            fVar7 = local_44;
            fVar6 = local_48;
            iVar4 = FUN_00703950(&local_48);
            fVar6 = *(float *)(iVar4 + 0x33c) - fVar6;
            fVar7 = *(float *)(iVar4 + 0x340) - fVar7;
            if (25600.0 <= fVar7 * fVar7 + fVar6 * fVar6) break;
            pfVar2 = (float *)FUN_00812d00(local_18);
            iVar4 = FUN_006eef60();
            fVar7 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                    2.3283064e-10 * 3.14;
            fVar7 = fVar7 + fVar7;
            fVar6 = fVar7;
            FUN_0041d540();
            local_40 = fVar6 * 100.0 + *pfVar2;
            FUN_0041d520();
            local_3c = fVar7 * 100.0 + pfVar2[1];
            pfVar2 = (float *)FUN_00813520(local_10,&local_40,0x42700000,1,0,0);
            iVar5 = iVar5 + 1;
            local_48 = *pfVar2;
            local_44 = pfVar2[1];
          } while (iVar5 < 0x14);
        }
      }
      FUN_00812f50(param_1,&local_48,0x41a00000,0x41a00000,0x41a00000);
      return param_1;
    }
  }
  uVar3 = *(undefined4 *)(*(int *)(in_ECX + 0x410) + 0x340);
  *param_1 = *(undefined4 *)(*(int *)(in_ECX + 0x410) + 0x33c);
  param_1[1] = uVar3;
  return param_1;
}

