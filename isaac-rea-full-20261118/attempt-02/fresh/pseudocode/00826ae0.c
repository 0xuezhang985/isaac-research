/* Static decompiler output; not original source. Address 0x00826ae0 */

void FUN_00826ae0(void)

{
  code *pcVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char cVar7;
  undefined4 *puVar8;
  undefined *puVar9;
  int iVar10;
  undefined4 uVar11;
  int in_ECX;
  int iVar12;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int iVar13;
  int iVar14;
  undefined8 *local_10c;
  float *local_108;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 local_60;
  int local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined1 local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  undefined8 local_20;
  undefined8 *local_18;
  float local_14;
  float local_10;
  int local_c;
  int local_8;
  
  if ((*(int *)(in_ECX + 0x1d18) == 0x20) &&
     ((*(uint *)(*(int *)(in_ECX + 4) + 0x44) >> 5 & 1) != 0)) {
    local_108 = (float *)&local_20;
    local_20 = 0;
    local_10c = (undefined8 *)0x826b20;
    local_8 = in_ECX;
    FUN_006856c0();
    local_108 = (float *)0x826b25;
    puVar8 = (undefined4 *)FUN_00684f30();
    if ((byte *)(puVar8 + 1) != (byte *)0x0) {
      *(byte *)(puVar8 + 1) = (byte)(DAT_00c798e4 >> 5) & 1;
    }
    *puVar8 = DAT_00c79948;
    uVar6 = DAT_00c7990c;
    uVar5 = DAT_00c79908;
    uVar4 = DAT_00c79904;
    uVar3 = DAT_00c79900;
    local_108 = (float *)0x0;
    local_10c = DAT_00c7981c;
    local_60 = DAT_00c79910;
    FUN_00a18300();
    DAT_00c798e4 = DAT_00c798e4 & 0xfffffffd;
    local_108 = (float *)0x826b83;
    FUN_00a18230();
    DAT_00c79904 = 1;
    DAT_00c79900 = 0;
    if ((DAT_00c798e4 & 4) == 0) {
      DAT_00c79904 = 6;
    }
    DAT_00c79908 = 7;
    DAT_00c7990c = 1;
    DAT_00c79910 = 7;
    DAT_00c33910 = 0;
    local_10 = (float)((double)*(int *)(DAT_00c7981c + 2) +
                      (double)(&DAT_00bacb00)[-(*(int *)(DAT_00c7981c + 2) >> 0x1f)]);
    puVar9 = &DAT_00c79118;
    if ((DAT_00c7911c & 1) == 0) {
      puVar9 = DAT_00c379b8;
    }
    local_c = 0;
    local_14 = (float)((double)*(int *)((int)DAT_00c7981c + 0x14) +
                      (double)(&DAT_00bacb00)[-(*(int *)((int)DAT_00c7981c + 0x14) >> 0x1f)]);
    local_20 = CONCAT44(local_14,local_10);
    DAT_00c379b8 = puVar9;
    if (0 < *(int *)(in_ECX + 0x10)) {
      do {
        iVar10 = *(int *)(in_ECX + 0xc);
        iVar14 = 0;
        iVar13 = local_c;
        if (0 < iVar10) {
          do {
            piVar2 = DAT_00c79808;
            if (((((-1 < iVar14) && (iVar14 < iVar10)) && (-1 < iVar13)) &&
                ((iVar13 < *(int *)(in_ECX + 0x10) &&
                 (iVar12 = iVar10 * iVar13 + iVar14, -1 < iVar12)))) &&
               ((local_5c = *(int *)(in_ECX + 0x24 + iVar12 * 4), in_ECX = local_8, local_5c != 0 &&
                (*(int *)(local_5c + 4) == 7)))) {
              local_10c = (undefined8 *)0x0;
              local_108 = (float *)0x0;
              local_18 = DAT_00c79804;
              if ((DAT_00c79808 != (int *)0x0) &&
                 (cVar7 = (**(code **)(*DAT_00c79808 + 4))(), iVar10 = extraout_ECX, cVar7 != '\0'))
              {
                iVar10 = 0;
                if ((local_108 != (float *)0x0) &&
                   ((cVar7 = (**(code **)((int)*local_108 + 0xc))(), iVar10 = extraout_ECX_00,
                    cVar7 != '\0' && (DAT_00c7163c != (code *)0x0)))) {
                  (*DAT_00c7163c)(&local_10c);
                  iVar10 = extraout_ECX_01;
                }
                local_108 = (float *)piVar2;
                local_10c = local_18;
              }
              FUN_007135d0(iVar10);
              iVar10 = *(int *)(local_8 + 0xc);
              iVar13 = local_c;
              in_ECX = local_8;
            }
            iVar14 = iVar14 + 1;
          } while (iVar14 < iVar10);
        }
        local_c = iVar13 + 1;
      } while (local_c < *(int *)(in_ECX + 0x10));
    }
    DAT_00c79900 = 0;
    DAT_00c79904 = 6;
    DAT_00c79908 = 7;
    DAT_00c7990c = 0;
    DAT_00c79910 = 1;
    local_30 = *(float *)(in_ECX + 0x7740);
    DAT_00c33910 = 1;
    pcVar1 = *(code **)(*DAT_00c7980c + 0x14);
    local_108 = (float *)&local_74;
    local_10c = &local_20;
    local_24 = 0;
    local_34 = local_30 * 0.5 + 0.5;
    local_28 = 1.0;
    local_64 = 0;
    local_74 = 0x3f800000;
    uStack_70 = 0x3f800000;
    uStack_6c = 0x3f800000;
    uStack_68 = 0x3f800000;
    local_2c = local_30;
    local_10c = (undefined8 *)FUN_00a10e70(&DAT_00c7b640);
    local_108 = &local_34;
    local_50 = local_10 + DAT_00c7b640;
    local_48 = DAT_00c7b640;
    local_58 = DAT_00c7b640;
    local_44 = local_14 + DAT_00c7b644;
    local_4c = DAT_00c7b644;
    local_54 = DAT_00c7b644;
    local_38 = 1;
    local_40 = local_50;
    local_3c = local_44;
    (*pcVar1)(&local_58);
    if (0.0 < *(float *)(in_ECX + 0x7240)) {
      local_24 = 0;
      local_34 = 1.0;
      local_28 = 1.0 - *(float *)(in_ECX + 0x7740) * *(float *)(in_ECX + 0x7740);
      local_30 = 1.0;
      pcVar1 = *(code **)(*DAT_00c79814 + 0x14);
      local_2c = 1.0;
      local_64 = 0;
      local_74 = 0x3f800000;
      uStack_70 = 0x3f800000;
      uStack_6c = 0x3f800000;
      uStack_68 = 0x3f800000;
      uVar11 = FUN_00a10e70(&DAT_00c7b640,&local_20,&local_74);
      local_50 = local_10 + DAT_00c7b640;
      local_48 = DAT_00c7b640;
      local_58 = DAT_00c7b640;
      local_44 = local_14 + DAT_00c7b644;
      local_4c = DAT_00c7b644;
      local_54 = DAT_00c7b644;
      local_38 = 1;
      local_40 = local_50;
      local_3c = local_44;
      (*pcVar1)(&local_58,uVar11,&local_34);
    }
    FUN_00a19180(1);
    DAT_00c79910 = local_60;
    DAT_00c798e4 = DAT_00c798e4 | 2;
    DAT_00c79900 = uVar3;
    DAT_00c79904 = uVar4;
    DAT_00c79908 = uVar5;
    DAT_00c7990c = uVar6;
    if (DAT_00c79790 == 0) {
      FUN_00a112c0(0x10,"PopRenderTarget: stack is empty!\n");
    }
    puVar8 = (undefined4 *)FUN_00684f30();
    FUN_00a18300(*puVar8,*(undefined1 *)(puVar8 + 1));
    DAT_00c79790 = DAT_00c79790 + -1;
    if (DAT_00c79790 == 0) {
      DAT_00c7978c = 0;
    }
    FUN_00a14050(0);
  }
  return;
}

