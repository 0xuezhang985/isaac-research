/* Static decompiler output; not original source. Address 0x00a6c650 */

undefined4 FUN_00a6c650(void)

{
  char cVar1;
  byte bVar2;
  int *piVar3;
  int *in_ECX;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar5;
  undefined4 extraout_ECX_03;
  int unaff_ESI;
  undefined4 *puVar6;
  undefined4 *puVar7;
  double dVar8;
  int iStack_98;
  float local_8c [2];
  int *local_84;
  undefined8 local_80;
  undefined8 uStack_78;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  undefined8 uStack_5c;
  int iStack_48;
  int iStack_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  
  bVar2 = (byte)DAT_00c57b1c & 4;
  puVar6 = (undefined4 *)&DAT_00c78c10;
  puVar7 = (undefined4 *)&DAT_00c78950;
  for (iVar4 = 0x57; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
  puVar6 = &DAT_00c78ab0;
  puVar7 = (undefined4 *)&DAT_00c78c10;
  for (iVar4 = 0x57; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
  iVar4 = DAT_00c7999c;
  local_84 = in_ECX;
  if (bVar2 != 0) {
    uVar5 = 0;
    if (DAT_00c7999c == 0) {
      _wassert(L"window != NULL",
               L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
               ,0x2f9);
      uVar5 = extraout_ECX;
    }
    if (DAT_00c73680 != 0) {
      cVar1 = *(char *)(iVar4 + 0x74);
      if (cVar1 == '\x03') {
        *(undefined1 *)(iVar4 + 0x74) = 0;
      }
      else if (cVar1 != '\x01') goto LAB_00a6c6cb;
      iVar4 = DAT_00c7999c;
      if (DAT_00c7999c == 0) {
        _wassert(L"window != NULL",
                 L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
                 ,0x310);
        uVar5 = extraout_ECX_00;
      }
      local_80 = 0.0;
      uStack_78 = 0.0;
      if (DAT_00c73680 == 0) {
        FUN_00a69f60(0x10001,0);
        uVar5 = extraout_ECX_01;
      }
      else if (*(int *)(iVar4 + 0x70) == 0x34003) {
        local_80 = *(double *)(iVar4 + 0x1e0);
        uStack_78 = *(double *)(iVar4 + 0x1e8);
      }
      else {
        (*DAT_00c736a0)(iVar4,&local_80,&uStack_78);
        uVar5 = extraout_ECX_02;
      }
      piVar3 = (int *)FUN_00a19530(local_8c,uVar5);
      if (local_80 <= 0.0) {
        local_80 = 0.0;
      }
      dVar8 = (double)*piVar3 + (double)(&DAT_00bacb00)[-(*piVar3 >> 0x1f)];
      if (dVar8 <= local_80) {
        local_80 = dVar8;
      }
      iVar4 = FUN_00a19530(local_8c,extraout_ECX_03);
      if (uStack_78 <= 0.0) {
        uStack_78 = 0.0;
      }
      local_38 = 0;
      local_3c = 0;
      local_30 = 0;
      local_34 = 0;
      local_28 = 0;
      dVar8 = (double)*(int *)(iVar4 + 4) + (double)(&DAT_00bacb00)[-(*(int *)(iVar4 + 4) >> 0x1f)];
      local_2c = 0;
      if (dVar8 <= uStack_78) {
        uStack_78 = dVar8;
      }
      local_8c[0] = (float)uStack_78;
      (**(code **)(*local_84 + 0x68))(&local_40,1,0xcdcd);
      iStack_68 = local_38;
      iStack_64 = local_34;
      uStack_5c._0_4_ = local_2c;
      uStack_5c._4_4_ = local_28;
      iStack_6c = iStack_98;
      local_80._4_4_ = 1;
      iStack_60 = 0xcdcd;
      iStack_70 = unaff_ESI;
      memset(local_84 + 0x3a,0,0x284);
      if ((local_2c & 3) == 0) {
        iStack_64 = iStack_98;
        uStack_78._4_4_ = iStack_98;
        uStack_5c = CONCAT44(uStack_5c._4_4_,3);
        iStack_68 = unaff_ESI;
        uStack_78._0_4_ = unaff_ESI;
      }
      else {
        iStack_68 = local_40;
        iStack_64 = local_3c;
        uStack_78._0_4_ = iStack_48;
        uStack_78._4_4_ = iStack_44;
        uStack_5c = CONCAT44(uStack_5c._4_4_,2);
      }
      if ((char)uStack_5c == '\0') {
        return 1;
      }
      local_84[0x3a] = local_80._4_4_;
      local_84[0x3b] = (int)uStack_78;
      local_84[0x3c] = uStack_78._4_4_;
      local_84[0x3d] = iStack_70;
      local_84[0x3e] = iStack_6c;
      local_84[0x3f] = iStack_68;
      local_84[0x40] = iStack_64;
      local_84[0x41] = iStack_60;
      *(undefined8 *)(local_84 + 0x42) = uStack_5c;
      local_84[0xda] = local_84[0xda] + 1;
      return 1;
    }
    FUN_00a69f60(0x10001,0);
  }
LAB_00a6c6cb:
  memset(local_84 + 0x3a,0,0x284);
  return 1;
}

