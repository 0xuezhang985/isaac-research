/* Static decompiler output; not original source. Address 0x00931050 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00931050(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  DWORD dwMilliseconds;
  int iVar9;
  bool bVar10;
  double dVar11;
  double dVar12;
  __time64_t _Var13;
  uint uStack_560;
  double local_538;
  uint local_530;
  undefined1 local_520 [1024];
  undefined1 local_120 [256];
  uint local_20;
  undefined1 *local_1c;
  void *local_14;
  code *pcStack_10;
  uint local_c;
  undefined4 local_8;
  
  pcStack_10 = __except_handler4;
  local_14 = ExceptionList;
  local_c = DAT_00bf93b4 ^ 0xbcc178;
  uStack_560 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_1c = (undefined1 *)&uStack_560;
  ExceptionList = &local_14;
  local_8 = 0;
  local_20 = uStack_560;
  FUN_009a9510();
  iVar9 = 0;
  do {
    if (param_1 <= iVar9) {
      FUN_0041e420(local_520,0x400,&DAT_00b60c28,&DAT_00c72a28,"log.txt");
      uVar5 = extraout_ECX_00;
LAB_0093112d:
      FUN_00a5f3a0(local_520,uVar5);
      PTR_FUN_00c5aa7c = FUN_00930ec0;
      CoInitialize((LPVOID)0x0);
      FUN_004307c0();
      FUN_00a5f0e0();
      FUN_00a1d610(FUN_00930ee0,0);
      FUN_00a112c0(1,"Command Line: \n");
      for (iVar9 = 0; iVar9 < param_1; iVar9 = iVar9 + 1) {
        FUN_00a112c0(1,&DAT_00b7b3f4);
        FUN_00a112c0(1,*(undefined4 *)(param_2 + iVar9 * 4));
        FUN_00a112c0(1,&DAT_00b66310);
      }
      FUN_0041e420(local_120,0x100,"Game Version: %s \n",&DAT_00b784d8);
      FUN_00a112c0(1,local_120);
      cVar2 = FUN_00a62680();
      if ((cVar2 != '\0') || (iVar9 = FUN_00a62590(), 0x1d < iVar9)) {
        (*(code *)epoxy_glClampColorARB)(0x891a,0);
      }
      FUN_009aa040(param_2);
      local_538 = 0.0;
      local_530 = 0;
      uVar4 = 0;
      bVar10 = false;
      dVar12 = 0.0;
      do {
        do {
          dVar11 = dVar12;
          FUN_00a266a0();
          floor(1.0 / (dVar11 - local_538) + 0.5);
          uVar5 = thunk_FUN_00af0780();
          *(undefined4 *)(DAT_00c7169c + 0x4b12c) = uVar5;
          dVar12 = 0.016666666666666666 / (dVar11 - local_538);
          if (dVar12 <= 1.1) {
            local_530 = 0;
          }
          else {
            local_530 = local_530 + 1;
            if (0x1e < local_530) {
              bVar10 = true;
              uVar4 = 0;
            }
          }
          local_538 = dVar11;
        } while ((DAT_00c35e68 & 1) != 0);
        FUN_009ab6d0();
        FUN_009555c0();
        if (DAT_00c71678 != 0) {
          FUN_008657c0();
        }
        iVar9 = DAT_00c7999c;
        if (DAT_00c7999c == 0) {
          _wassert(L"window != NULL",
                   L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\window.c"
                   ,0x1f9);
        }
        if (DAT_00c73680 == 0) {
          FUN_00a69f60(0x10001,0);
        }
        else if (*(int *)(iVar9 + 0x1c) == 1) {
          FUN_009ab700();
          SteamAPI_Shutdown();
          _DAT_00c5af9c = _DAT_00c5af9c & 0xfffffffe;
          DAT_00c5ab14 = DAT_00c5ab14 & 0xfffffffe;
          SetThreadExecutionState(0x80000000);
          timeEndPeriod(DAT_00c7de70);
          FUN_00a71770();
          CoUninitialize();
          ExceptionList = local_14;
          return 0;
        }
        if ((bVar10) || ((DAT_00c798e4 & 0x200) == 0)) {
          FUN_00a266a0();
          dVar12 = dVar12 - dVar11;
          uVar6 = (uint)((0.016666666666666666 - dVar12) * -1000.0);
          uVar7 = ~uVar6;
          dwMilliseconds = 0;
          if (uVar7 != 0 && (int)uVar6 < 0) {
            dwMilliseconds = uVar7;
          }
          if (dwMilliseconds == 0) {
            uVar4 = uVar4 + 1;
            if (0x1e < uVar4) {
              bVar10 = false;
              local_530 = 0;
            }
          }
          else {
            uVar4 = 0;
            cVar2 = FUN_0095dee0();
            if (cVar2 == '\0') {
              Sleep(dwMilliseconds);
            }
          }
          do {
            FUN_00a266a0();
            dVar12 = dVar12 - dVar11;
          } while (dVar12 < 0.016666666666666666);
        }
      } while( true );
    }
    pcVar8 = "--localhost_match";
    pbVar3 = *(byte **)(param_2 + iVar9 * 4);
    do {
      bVar1 = *pbVar3;
      bVar10 = bVar1 < (byte)*pcVar8;
      if (bVar1 != *pcVar8) {
LAB_009310d0:
        uVar4 = -(uint)bVar10 | 1;
        goto LAB_009310d5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar10 = bVar1 < (byte)pcVar8[1];
      if (bVar1 != pcVar8[1]) goto LAB_009310d0;
      pbVar3 = pbVar3 + 2;
      pcVar8 = pcVar8 + 2;
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_009310d5:
    if (uVar4 == 0) {
      _Var13 = _time64((__time64_t *)0x0);
      FUN_0041e420(local_520,0x400,"%s%s%llu.txt",&DAT_00c72a28,"localhost/log_",(int)_Var13,
                   (int)((ulonglong)_Var13 >> 0x20));
      uVar5 = extraout_ECX;
      goto LAB_0093112d;
    }
    iVar9 = iVar9 + 1;
  } while( true );
}

