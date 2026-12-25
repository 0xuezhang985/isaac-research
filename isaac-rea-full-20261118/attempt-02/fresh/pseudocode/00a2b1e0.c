/* Static decompiler output; not original source. Address 0x00a2b1e0 */

undefined4 * FUN_00a2b1e0(undefined4 *param_1,char *param_2,int *param_3,undefined4 *param_4)

{
  code *pcVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int iVar6;
  int *in_ECX;
  char *_Dest;
  int local_2c;
  undefined1 local_28 [4];
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  iVar6 = (int)param_3;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b12184;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  local_18 = in_ECX;
  if (((in_ECX[1] & 1U) == 0) &&
     (FUN_00a112c0(0x10,"Sound manager has not been initialized\n",
                   DAT_00bf93b4 ^ (uint)&stack0xfffffffc), (in_ECX[1] & 1U) == 0)) {
    *param_1 = 0;
    param_1[1] = 0;
    puVar4 = (undefined4 *)FUN_00a0f4c0(0x18);
    local_8 = 1;
    param_4 = puVar4;
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      FUN_0040cc10();
      *puVar4 = ReferenceCount<KAGE::Sound::SoundSourceBase>::vftable;
      puVar4[5] = 0;
    }
    local_8 = local_8 & 0xffffff00;
    if ((((int *)param_1[1] != (int *)0x0) &&
        (cVar3 = (**(code **)(*(int *)param_1[1] + 0xc))(), cVar3 != '\0')) &&
       (DAT_00c7f484 != (code *)0x0)) {
      (*DAT_00c7f484)(param_1);
    }
    param_1[1] = puVar4;
    *param_1 = 0;
    ExceptionList = local_10;
    return param_1;
  }
  (**(code **)(*in_ECX + 0x28))(&local_20,param_2,param_3);
  local_8 = 2;
  param_3 = local_20;
  if (local_20 == (int *)0x0) {
    param_3 = (int *)0x0;
  }
  else if ((char)param_4 == '\0') {
    FUN_008f2d20(&local_20);
    local_14 = 1;
    local_8 = 3;
    if (local_1c == (int *)0x0) {
      ExceptionList = local_10;
      return param_1;
    }
    cVar3 = (**(code **)(*local_1c + 0xc))();
    if (cVar3 == '\0') {
      ExceptionList = local_10;
      return param_1;
    }
    if (DAT_00c7f484 == (code *)0x0) {
      ExceptionList = local_10;
      return param_1;
    }
    (*DAT_00c7f484)(&local_20);
    ExceptionList = local_10;
    return param_1;
  }
  pcVar5 = strstr(param_2,".wav");
  if (pcVar5 == (char *)0x0) {
    pcVar5 = strstr(param_2,".ogg");
    if (pcVar5 == (char *)0x0) {
      pcVar5 = strstr(param_2,".org");
      if (pcVar5 == (char *)0x0) {
        FUN_00a112c0(8,"Failed to load sound \'%s\'. Unknown sound source type\n",param_2);
        FUN_008f2d20(&local_20);
        FUN_007e2740();
        ExceptionList = local_10;
        return param_1;
      }
      if (iVar6 == 0) {
        puVar4 = (undefined4 *)FUN_00a0f4c0(0x4c);
        local_8._0_1_ = 0xb;
        if (puVar4 == (undefined4 *)0x0) goto LAB_00a2b5b3;
        FUN_00a9fa20();
        puVar4[0x11] = 0;
        puVar4[0x12] = 0;
        *puVar4 = KAGE::Sound::SampleSourceOrg::vftable;
      }
      else {
        if (iVar6 != 1) goto LAB_00a2b5c2;
        puVar4 = (undefined4 *)FUN_00a0f4c0(0x20740);
        local_8._0_1_ = 0xc;
        if (puVar4 == (undefined4 *)0x0) goto LAB_00a2b5b3;
        FUN_00aa0110();
        *puVar4 = KAGE::Sound::StreamSourceOrg::vftable;
        puVar4[0x81cc] = 0;
        puVar4[0x81cd] = 0;
        memset(puVar4 + 0x25,0,0x2069c);
        puVar4[0x81ce] = 0;
        puVar4[0x81cf] = 0;
      }
    }
    else if (iVar6 == 0) {
      puVar4 = (undefined4 *)FUN_00a0f4c0(0x58);
      local_8._0_1_ = 6;
      if (puVar4 == (undefined4 *)0x0) goto LAB_00a2b5b3;
      FUN_00a9fa20();
      puVar4[0x11] = 0;
      puVar4[0x12] = 0;
      *puVar4 = KAGE::Sound::SampleSourceOgg::vftable;
    }
    else {
      if (iVar6 != 1) goto LAB_00a2b5c2;
      puVar4 = (undefined4 *)FUN_00a0f4c0(0xc4);
      local_8._0_1_ = 7;
      if (puVar4 == (undefined4 *)0x0) goto LAB_00a2b5b3;
      FUN_00aa0110();
      *puVar4 = KAGE::Sound::StreamSourceOgg::vftable;
      puVar4[0x25] = 0;
      *(undefined1 *)(puVar4 + 0x29) = 0;
      puVar4[0x28] = KAGE::Mutex::vftable;
      puVar4[0x2a] = 0;
      puVar4[0x2b] = 0;
      puVar4[0x2f] = 0;
      puVar4[0x30] = 0xf;
      *(undefined1 *)(puVar4 + 0x2b) = 0;
      local_8._0_1_ = 10;
      pcVar1 = *(code **)(puVar4[0x28] + 4);
      if (pcVar1 == FUN_00a15770) {
        FUN_00a15770();
        puVar4[0x26] = 0;
      }
      else {
        (*pcVar1)();
        puVar4[0x26] = 0;
      }
    }
  }
  else if (iVar6 == 0) {
    puVar4 = (undefined4 *)FUN_00a0f4c0(100);
    local_8._0_1_ = 4;
    if (puVar4 == (undefined4 *)0x0) {
LAB_00a2b5b3:
      puVar4 = (undefined4 *)0x0;
    }
    else {
      FUN_00a9fa20();
      puVar4[0x11] = 0;
      puVar4[0x12] = 0;
      *puVar4 = KAGE::Sound::SampleSourceWav::vftable;
      puVar4[0x14] = 0;
      puVar4[0x13] = 0;
    }
  }
  else {
    if (iVar6 != 1) goto LAB_00a2b5c2;
    puVar4 = (undefined4 *)FUN_00a0f4c0(0xa8);
    local_8._0_1_ = 5;
    if (puVar4 == (undefined4 *)0x0) goto LAB_00a2b5b3;
    FUN_00aa0110();
    *puVar4 = KAGE::Sound::StreamSourceWav::vftable;
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_00a2ae60(puVar4);
LAB_00a2b5c2:
  if (((((char)param_4 == '\0') || (param_3 == (int *)0x0)) ||
      ((iVar6 != 0 || (cVar3 = (**(code **)(*param_3 + 0x20))(local_20), cVar3 == '\0')))) &&
     (cVar3 = (**(code **)(*local_20 + 0x1c))(param_2), cVar3 == '\0')) {
    FUN_00a2ae60(0);
    pcVar5 = "sample";
    if (iVar6 != 0) {
      pcVar5 = "stream";
    }
    FUN_00a112c0(1,"Failed to open %s \"%s\"\n",pcVar5,param_2);
  }
  else {
    local_20[1] = iVar6;
    pcVar5 = param_2;
    if (param_2 == (char *)0x0) {
      _Dest = (char *)0x0;
    }
    else {
      do {
        cVar3 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar3 != '\0');
      _Dest = (char *)FUN_00a0f4e0();
      pcVar5 = param_2;
      do {
        cVar3 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar3 != '\0');
      strncpy(_Dest,param_2,(size_t)(pcVar5 + (1 - (int)(param_2 + 1))));
    }
    piVar2 = local_20;
    local_20[3] = (int)_Dest;
    iVar6 = FUN_00a159d0();
    piVar2[4] = iVar6;
    (**(code **)(local_18[4] + 0xc))(0xffffffff);
    local_2c = local_20[4];
    FUN_008f2d20(&local_20);
    local_8._0_1_ = 0xd;
    FUN_00a2bd60(&param_4,&local_2c);
    local_8._0_1_ = 0xe;
    if (((local_24 != (int *)0x0) && (cVar3 = (**(code **)(*local_24 + 0xc))(), cVar3 != '\0')) &&
       (DAT_00c7f484 != (code *)0x0)) {
      (*DAT_00c7f484)(local_28);
    }
    local_8 = CONCAT31(local_8._1_3_,2);
    (**(code **)(local_18[4] + 0x10))();
  }
  FUN_008f2d20(&local_20);
  local_14 = 1;
  local_8 = 0xf;
  if (((local_1c != (int *)0x0) && (cVar3 = (**(code **)(*local_1c + 0xc))(), cVar3 != '\0')) &&
     (DAT_00c7f484 != (code *)0x0)) {
    (*DAT_00c7f484)(&local_20);
    ExceptionList = local_10;
    return param_1;
  }
  ExceptionList = local_10;
  return param_1;
}

