/* Static decompiler output; not original source. Address 0x00a7d2a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00a7d2a0(void)

{
  char cVar1;
  int iVar2;
  HMODULE hModule;
  undefined4 uVar3;
  undefined4 uVar4;
  int *in_ECX;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  WCHAR *lpFilename;
  char *pcVar8;
  DWORD nSize;
  undefined4 local_250;
  undefined4 uStack_24c;
  undefined1 *puStack_248;
  undefined4 uStack_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 local_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  WCHAR local_21c [260];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b1456a;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar2 = alcOpenDevice(0,local_14);
  in_ECX[0xe] = iVar2;
  if (iVar2 == 0) {
    pcVar8 = "Failed to open OpenAL device\n";
  }
  else {
    local_238 = 0x1991;
    uStack_234 = 0x1402;
    uStack_230 = 0x1990;
    uStack_22c = 0x1501;
    local_228 = 0x19ac;
    local_224 = 0x19ae;
    local_220 = 0;
    iVar2 = alcCreateContext(iVar2,&local_238);
    in_ECX[0xd] = iVar2;
    if (iVar2 == 0) {
      pcVar8 = "Failed to create OpenAL context\n";
    }
    else {
      cVar1 = alcMakeContextCurrent(iVar2);
      if (cVar1 == '\0') {
        pcVar8 = "Failed to make current OpenAL context\n";
      }
      else {
        alcProcessContext(in_ECX[0xd]);
        iVar2 = FUN_00a0f4e0();
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar6 = 0x40;
          puVar5 = (undefined4 *)(iVar2 + 8);
          do {
            puVar5[-2] = 0;
            puVar5[-1] = 0;
            *puVar5 = 0;
            iVar6 = iVar6 + -1;
            puVar5 = puVar5 + 3;
          } while (iVar6 != 0);
        }
        local_8 = 0xffffffff;
        uVar7 = 0;
        in_ECX[0xf] = iVar2;
        do {
          cVar1 = (**(code **)(*in_ECX + 0x30))(in_ECX[0xf] + uVar7,in_ECX[0xf] + uVar7 + 4,1);
          if (cVar1 == '\0') {
            ExceptionList = local_10;
            return 0;
          }
          uVar7 = uVar7 + 0xc;
        } while (uVar7 < 0x300);
        alListener3f(0x1004,0,0,0);
        local_250 = 0;
        uStack_24c = 0;
        puStack_248 = &DAT_bf800000;
        uStack_244 = 0;
        local_240 = 0x3f800000;
        local_23c = 0;
        alListenerfv(0x100f,&local_250);
        cVar1 = (**(code **)(in_ECX[0x10] + 8))(FUN_00a7da80,3,0x1000);
        if (cVar1 != '\0') {
          nSize = 0x104;
          lpFilename = local_21c;
          hModule = GetModuleHandleW(L"OpenAL32.dll");
          GetModuleFileNameW(hModule,lpFilename,nSize);
          FUN_00a112c0(1,"OpenAL DLL loaded from: %ls\n",local_21c);
          uVar3 = alcGetString(in_ECX[0xe],0x1006);
          uVar4 = alGetString(0xb001);
          FUN_00a112c0(1,"OpenAL AL_VENDOR : %s\n",uVar4);
          uVar4 = alGetString(0xb003);
          FUN_00a112c0(1,"OpenAL AL_RENDERER : %s\n",uVar4);
          uVar4 = alGetString(0xb002);
          FUN_00a112c0(1,"OpenAL AL_VERSION : %s\n",uVar4);
          FUN_00a112c0(1,"OpenAL ALC_EXTENSIONS : %s\n",uVar3);
          (**(code **)(in_ECX[4] + 4))();
          (**(code **)(in_ECX[10] + 4))();
          in_ECX[1] = in_ECX[1] | 1;
          DAT_00c7f484 = FUN_00a2bb10;
          ExceptionList = local_10;
          return 1;
        }
        pcVar8 = "Failed to start up OpenAL processing thread\n";
      }
    }
  }
  FUN_00a112c0(8,pcVar8);
  ExceptionList = local_10;
  return 0;
}

