/* Static decompiler output; not original source. Address 0x00572cc0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00572cc0(int *param_1)

{
  byte bVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  byte *pbVar9;
  int iVar10;
  float in_ECX;
  char *pcVar11;
  bool bVar12;
  float fVar13;
  float local_6c;
  float local_68;
  int local_64;
  int *local_60;
  int *local_5c;
  int *local_58;
  float local_54;
  int *local_50;
  undefined1 local_4c [16];
  char *local_3c [4];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af506d;
  local_1c = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_58 = param_1;
  param_1[0x5a] = param_1[0x5a] | 0x10;
  param_1[0x5b] = param_1[0x5b];
  pcVar2 = *(code **)(*param_1 + 0x24);
  local_54 = in_ECX;
  local_24 = uVar6;
  FUN_00431310(in_ECX);
  (*pcVar2)(local_4c,uVar6);
  uVar7 = FUN_006eef60();
  local_64 = local_58[0xcf];
  local_60 = (int *)local_58[0xd0];
  piVar8 = (int *)FUN_00428b20(0x21,0xd,&local_64,&DAT_00c7b640,in_ECX,0,uVar7);
  local_2c = 0;
  local_5c = piVar8 + 0x12;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_50 = piVar8;
  local_3c[0] = (char *)FUN_0040cf00();
  local_2c = 0x20;
  local_28 = 0x2f;
  builtin_strncpy(local_3c[0],"gfx/009.002_Fire Projectile.anm2",0x21);
  local_14 = 0;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar6 = local_28 + 1;
    pcVar11 = local_3c[0];
    if (0xfff < uVar6) {
      pcVar11 = *(char **)(local_3c[0] + -4);
      uVar6 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar11)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar11,uVar6);
  }
  pbVar9 = (byte *)piVar8[0x1f];
  if (pbVar9 != (byte *)0x0) {
    if (0xf < *(uint *)(pbVar9 + 0x14)) {
      pbVar9 = *(byte **)pbVar9;
    }
    pcVar11 = "Flickering";
    do {
      bVar1 = *pbVar9;
      bVar12 = bVar1 < (byte)*pcVar11;
      if (bVar1 != *pcVar11) {
LAB_00572e46:
        uVar6 = -(uint)bVar12 | 1;
        goto LAB_00572e4b;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar9[1];
      bVar12 = bVar1 < (byte)pcVar11[1];
      if (bVar1 != pcVar11[1]) goto LAB_00572e46;
      pbVar9 = pbVar9 + 2;
      pcVar11 = pcVar11 + 2;
    } while (bVar1 != 0);
    uVar6 = 0;
LAB_00572e4b:
    if ((uVar6 == 0) && ((*(char *)(piVar8[0x1f] + 0x34) == '\0' || ((char)piVar8[0x23] != '\0'))))
    goto LAB_00572e7c;
  }
  cVar5 = FUN_0040a5d0("Flickering",1);
  if (cVar5 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(piVar8 + 0x23) = 1;
  }
LAB_00572e7c:
  uVar6 = 0;
  if (local_50[0x32] != 0) {
    do {
      iVar10 = FUN_0040b220(uVar6);
      uVar4 = uRam00c34e34;
      uVar3 = uRam00c34e30;
      uVar7 = uRam00c34e2c;
      if ((undefined4 *)(iVar10 + 0x48) != (undefined4 *)&DAT_00c34e28) {
        *(undefined4 *)(iVar10 + 0x48) = _DAT_00c34e28;
        *(undefined4 *)(iVar10 + 0x4c) = uVar7;
        *(undefined4 *)(iVar10 + 0x50) = uVar3;
        *(undefined4 *)(iVar10 + 0x54) = uVar4;
        uVar4 = uRam00c34e44;
        uVar3 = uRam00c34e40;
        uVar7 = uRam00c34e3c;
        *(undefined4 *)(iVar10 + 0x58) = _DAT_00c34e38;
        *(undefined4 *)(iVar10 + 0x5c) = uVar7;
        *(undefined4 *)(iVar10 + 0x60) = uVar3;
        *(undefined4 *)(iVar10 + 100) = uVar4;
        *(undefined8 *)(iVar10 + 0x68) = DAT_00c34e48;
        *(undefined4 *)(iVar10 + 0x70) = DAT_00c34e50;
      }
      uVar6 = uVar6 + 1;
      in_ECX = local_54;
    } while (uVar6 < (uint)local_50[0x32]);
  }
  (**(code **)(*local_50 + 0xc))();
  local_50 = (int *)0x2;
  do {
    uVar7 = FUN_006eef60();
    local_54 = (float)local_58[0xcf];
    local_60 = (int *)local_58[0xd0];
    iVar10 = FUN_006eef60();
    fVar13 = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) * 2.3283064e-10 *
             3.14;
    piVar8 = (int *)(fVar13 + fVar13);
    local_5c = piVar8;
    FUN_0041d540();
    local_6c = (float)piVar8 * 10.0 + local_54;
    piVar8 = local_5c;
    FUN_0041d520();
    local_68 = (float)piVar8 * 10.0 + (float)local_60;
    local_54 = (float)FUN_00428b20(0x399,1,&local_6c,&DAT_00c7b640,in_ECX,0,uVar7);
    piVar8 = (int *)((int)local_54 + 0x3bc);
    if (*(int *)((int)local_54 + 0x3bc) != 0) {
      local_60 = piVar8;
      FUN_004cf210(&local_60);
    }
    *piVar8 = (int)in_ECX;
    if (in_ECX != 0.0) {
      FUN_004cdcf0(piVar8);
    }
    iVar10 = FUN_006eef60();
    local_50 = (int *)((int)local_50 + -1);
    *(float *)((int)local_54 + 0xbb0) =
         (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) * 2.3283064e-10 *
         360.0;
  } while (local_50 != (int *)0x0);
  ExceptionList = local_1c;
  return;
}

