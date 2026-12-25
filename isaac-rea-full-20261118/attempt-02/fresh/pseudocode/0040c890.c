/* Static decompiler output; not original source. Address 0x0040c890 */

void FUN_0040c890(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  void *_Dst;
  void *pvVar8;
  undefined4 uVar9;
  uint uVar10;
  size_t sVar11;
  size_t sVar12;
  
  uVar6 = DAT_00c78dbc;
  if (DAT_00c78dc0 + 1U < DAT_00c78db8) {
LAB_0040c9f5:
    DAT_00c78dbc = DAT_00c78dbc & DAT_00c78db8 - 1;
    iVar1 = (DAT_00c78dbc + DAT_00c78dc0 & DAT_00c78db8 - 1) * 4;
    if (*(int *)(iVar1 + (int)DAT_00c78db4) == 0) {
      uVar9 = FUN_00a0f4c0(0x2c);
      *(undefined4 *)(iVar1 + (int)DAT_00c78db4) = uVar9;
    }
    puVar2 = *(undefined4 **)(iVar1 + (int)DAT_00c78db4);
    uVar9 = param_1[1];
    uVar4 = param_1[2];
    uVar5 = param_1[3];
    *puVar2 = *param_1;
    puVar2[1] = uVar9;
    puVar2[2] = uVar4;
    puVar2[3] = uVar5;
    uVar9 = param_1[5];
    uVar4 = param_1[6];
    uVar5 = param_1[7];
    puVar2[4] = param_1[4];
    puVar2[5] = uVar9;
    puVar2[6] = uVar4;
    puVar2[7] = uVar5;
    *(undefined8 *)(puVar2 + 8) = *(undefined8 *)(param_1 + 8);
    puVar2[10] = param_1[10];
    DAT_00c78dc0 = DAT_00c78dc0 + 1;
    return;
  }
  uVar7 = 1;
  if (DAT_00c78db8 != 0) {
    uVar7 = DAT_00c78db8;
  }
  for (; (uVar10 = uVar7 - DAT_00c78db8, uVar10 == 0 || (uVar7 < 8)); uVar7 = uVar7 * 2) {
    if (0x5d1745d - uVar7 < uVar7) goto LAB_0040ca65;
  }
  if (uVar7 < 0x40000000) {
    _Dst = (void *)FUN_0040cf00();
    sVar11 = uVar6 * 4;
    sVar12 = (DAT_00c78db8 * 4 - (int)(sVar11 + (int)DAT_00c78db4)) + (int)DAT_00c78db4;
    memmove((void *)((int)_Dst + sVar11),(void *)(sVar11 + (int)DAT_00c78db4),sVar12);
    pvVar8 = (void *)((int)_Dst + sVar12 + sVar11);
    if (uVar10 < uVar6) {
      sVar12 = uVar10 * 4;
      memmove(pvVar8,DAT_00c78db4,sVar12);
      sVar11 = (sVar11 - (int)(sVar12 + (int)DAT_00c78db4)) + (int)DAT_00c78db4;
      memmove(_Dst,(void *)(sVar12 + (int)DAT_00c78db4),sVar11);
      pvVar8 = (void *)(sVar11 + (int)_Dst);
    }
    else {
      memmove(pvVar8,DAT_00c78db4,sVar11);
      memset((void *)((int)pvVar8 + sVar11),0,(uVar10 - uVar6) * 4);
      pvVar8 = _Dst;
      sVar12 = sVar11;
    }
    memset(pvVar8,0,sVar12);
    if (DAT_00c78db4 != (void *)0x0) {
      deallocate(DAT_00c78db4,DAT_00c78db8);
    }
    DAT_00c78db8 = DAT_00c78db8 + uVar10;
    DAT_00c78db4 = _Dst;
    goto LAB_0040c9f5;
  }
  FUN_0040cee0();
LAB_0040ca65:
  FUN_0040cad0();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

