/* Static decompiler output; not original source. Address 0x00a69f60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a69f60(int param_1,int param_2)

{
  char cVar1;
  uint *puVar2;
  undefined4 *lpTlsValue;
  void *_Dst;
  char *pcVar3;
  undefined1 auStack_414 [4];
  char local_410 [12];
  undefined4 uStack_404;
  undefined8 local_400;
  undefined4 uStack_3f8;
  char acStack_3f4 [4];
  ulonglong local_3f0;
  uint uStack_3e8;
  char acStack_3e4 [16];
  undefined4 uStack_3d4;
  char local_3d0 [959];
  undefined1 uStack_11;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_414;
  if (param_2 == 0) {
    if (param_1 == 0x10001) {
      local_3f0 = CONCAT44(local_3f0._4_4_,0x64657a);
      builtin_strncpy(local_410,"The GLFW lib",0xc);
      uStack_404._0_1_ = 'r';
      uStack_404._1_1_ = 'a';
      uStack_404._2_1_ = 'r';
      uStack_404._3_1_ = 'y';
      local_400 = 0x20746f6e20736920;
      uStack_3f8._0_1_ = 'i';
      uStack_3f8._1_1_ = 'n';
      uStack_3f8._2_1_ = 'i';
      uStack_3f8._3_1_ = 't';
      builtin_strncpy(acStack_3f4,"iali",4);
    }
    else {
      if (param_1 == 0x10002) {
        uStack_3f8._0_1_ = 'e';
        uStack_3f8._1_1_ = 'x';
        uStack_3f8._2_1_ = 't';
        uStack_3f8._3_1_ = '\0';
        builtin_strncpy(local_410,"There is no ",0xc);
        uStack_404._0_1_ = 'c';
        uStack_404._1_1_ = 'u';
        uStack_404._2_1_ = 'r';
        uStack_404._3_1_ = 'r';
        local_400 = 0x746e6f6320746e65;
      }
      else {
        if (param_1 == 0x10003) {
          local_3f0 = CONCAT44(local_3f0._4_4_,0x726574);
          builtin_strncpy(local_410,"Invalid argu",0xc);
          uStack_404._0_1_ = 'm';
          uStack_404._1_1_ = 'e';
          uStack_404._2_1_ = 'n';
          uStack_404._3_1_ = 't';
          local_400 = 0x756e6520726f6620;
          uStack_3f8._0_1_ = 'm';
          uStack_3f8._1_1_ = ' ';
          uStack_3f8._2_1_ = 'p';
          uStack_3f8._3_1_ = 'a';
          builtin_strncpy(acStack_3f4,"rame",4);
          goto LAB_00a6a2d2;
        }
        if (param_1 == 0x10004) {
          uStack_3f8._0_1_ = 't';
          uStack_3f8._1_1_ = 'e';
          uStack_3f8._2_1_ = 'r';
          uStack_3f8._3_1_ = '\0';
          builtin_strncpy(local_410,"Invalid valu",0xc);
          uStack_404._0_1_ = 'e';
          uStack_404._1_1_ = ' ';
          uStack_404._2_1_ = 'f';
          uStack_404._3_1_ = 'o';
          local_400 = 0x656d617261702072;
        }
        else {
          if (param_1 == 0x10005) {
            builtin_strncpy(local_410 + 8,"emor",4);
            builtin_strncpy(local_410,"Out of m",8);
            uStack_404._0_1_ = 'y';
            uStack_404._1_1_ = '\0';
            goto LAB_00a6a2d2;
          }
          if (param_1 == 0x10006) {
            local_3f0 = local_3f0 & 0xffffffffffffff00;
            builtin_strncpy(local_410,"The requeste",0xc);
            uStack_404._0_1_ = 'd';
            uStack_404._1_1_ = ' ';
            uStack_404._2_1_ = 'A';
            uStack_404._3_1_ = 'P';
            local_400 = 0x616e752073692049;
            uStack_3f8._0_1_ = 'v';
            uStack_3f8._1_1_ = 'a';
            uStack_3f8._2_1_ = 'i';
            uStack_3f8._3_1_ = 'l';
            builtin_strncpy(acStack_3f4,"able",4);
            goto LAB_00a6a2d2;
          }
          if (param_1 == 0x10007) {
            uStack_3e8 = uStack_3e8 & 0xffffff00;
            builtin_strncpy(local_410,"The requeste",0xc);
            uStack_404._0_1_ = 'd';
            uStack_404._1_1_ = ' ';
            uStack_404._2_1_ = 'A';
            uStack_404._3_1_ = 'P';
            local_400 = 0x6f69737265762049;
            uStack_3f8._0_1_ = 'n';
            uStack_3f8._1_1_ = ' ';
            uStack_3f8._2_1_ = 'i';
            uStack_3f8._3_1_ = 's';
            builtin_strncpy(acStack_3f4," una",4);
            local_3f0 = 0x656c62616c696176;
            goto LAB_00a6a2d2;
          }
          if (param_1 == 0x10008) {
            builtin_strncpy(local_410,"A platform-s",0xc);
            uStack_404._0_1_ = 'p';
            uStack_404._1_1_ = 'e';
            uStack_404._2_1_ = 'c';
            uStack_404._3_1_ = 'i';
            local_3f0 = CONCAT53(local_3f0._3_5_,0x6465);
            local_400 = 0x6f72726520636966;
            uStack_3f8._0_1_ = 'r';
            uStack_3f8._1_1_ = ' ';
            uStack_3f8._2_1_ = 'o';
            uStack_3f8._3_1_ = 'c';
            builtin_strncpy(acStack_3f4,"curr",4);
            goto LAB_00a6a2d2;
          }
          if (param_1 == 0x10009) {
            local_3f0 = CONCAT44(local_3f0._4_4_,0x656c62);
            builtin_strncpy(local_410,"The requeste",0xc);
            uStack_404._0_1_ = 'd';
            uStack_404._1_1_ = ' ';
            uStack_404._2_1_ = 'f';
            uStack_404._3_1_ = 'o';
            local_400 = 0x2073692074616d72;
            uStack_3f8._0_1_ = 'u';
            uStack_3f8._1_1_ = 'n';
            uStack_3f8._2_1_ = 'a';
            uStack_3f8._3_1_ = 'v';
            builtin_strncpy(acStack_3f4,"aila",4);
            goto LAB_00a6a2d2;
          }
          if (param_1 == 0x1000a) {
            local_3f0 = CONCAT44(local_3f0._4_4_,0x747865);
            builtin_strncpy(local_410,"The specifie",0xc);
            uStack_404._0_1_ = 'd';
            uStack_404._1_1_ = ' ';
            uStack_404._2_1_ = 'w';
            uStack_404._3_1_ = 'i';
            local_400 = 0x73616820776f646e;
            uStack_3f8._0_1_ = ' ';
            uStack_3f8._1_1_ = 'n';
            uStack_3f8._2_1_ = 'o';
            uStack_3f8._3_1_ = ' ';
            builtin_strncpy(acStack_3f4,"cont",4);
            goto LAB_00a6a2d2;
          }
          if (param_1 == 0x1000b) {
            uStack_3e8 = CONCAT22(uStack_3e8._2_2_,0x65);
            builtin_strncpy(local_410,"The specifie",0xc);
            uStack_404._0_1_ = 'd';
            uStack_404._1_1_ = ' ';
            uStack_404._2_1_ = 'c';
            uStack_404._3_1_ = 'u';
            local_400 = 0x61687320726f7372;
            uStack_3f8._0_1_ = 'p';
            uStack_3f8._1_1_ = 'e';
            uStack_3f8._2_1_ = ' ';
            uStack_3f8._3_1_ = 'i';
            builtin_strncpy(acStack_3f4,"s un",4);
            local_3f0 = 0x6c62616c69617661;
            goto LAB_00a6a2d2;
          }
          if (param_1 == 0x1000c) {
            builtin_strncpy(acStack_3e4 + 0xc,"tfor",4);
            builtin_strncpy(local_410,"The requeste",0xc);
            uStack_404._0_1_ = 'd';
            uStack_404._1_1_ = ' ';
            uStack_404._2_1_ = 'f';
            uStack_404._3_1_ = 'e';
            uStack_3d4._0_1_ = 'm';
            uStack_3d4._1_1_ = '\0';
            local_400 = 0x6163206572757461;
            uStack_3f8._0_1_ = 'n';
            uStack_3f8._1_1_ = 'n';
            uStack_3f8._2_1_ = 'o';
            uStack_3f8._3_1_ = 't';
            builtin_strncpy(acStack_3f4," be ",4);
            local_3f0 = 0x6e656d656c706d69;
            uStack_3e8._0_1_ = 't';
            uStack_3e8._1_1_ = 'e';
            uStack_3e8._2_1_ = 'd';
            uStack_3e8._3_1_ = ' ';
            builtin_strncpy(acStack_3e4,"for this pla",0xc);
            goto LAB_00a6a2d2;
          }
          if (param_1 == 0x1000d) {
            builtin_strncpy(local_3d0,"form",5);
            builtin_strncpy(local_410,"The requeste",0xc);
            uStack_404._0_1_ = 'd';
            uStack_404._1_1_ = ' ';
            uStack_404._2_1_ = 'f';
            uStack_404._3_1_ = 'e';
            local_400 = 0x6168206572757461;
            uStack_3f8._0_1_ = 's';
            uStack_3f8._1_1_ = ' ';
            uStack_3f8._2_1_ = 'n';
            uStack_3f8._3_1_ = 'o';
            builtin_strncpy(acStack_3f4,"t ye",4);
            local_3f0 = 0x69206e6565622074;
            uStack_3e8._0_1_ = 'm';
            uStack_3e8._1_1_ = 'p';
            uStack_3e8._2_1_ = 'l';
            uStack_3e8._3_1_ = 'e';
            builtin_strncpy(acStack_3e4,"mented for this ",0x10);
            uStack_3d4._0_1_ = 'p';
            uStack_3d4._1_1_ = 'l';
            uStack_3d4._2_1_ = 'a';
            uStack_3d4._3_1_ = 't';
            goto LAB_00a6a2d2;
          }
          if (param_1 == 0x1000e) {
            builtin_strncpy(local_410,"The requeste",0xc);
            uStack_404._0_1_ = 'd';
            uStack_404._1_1_ = ' ';
            uStack_404._2_1_ = 'p';
            uStack_404._3_1_ = 'l';
            local_3f0 = CONCAT26(local_3f0._6_2_,0x656c62616c);
            local_400 = 0x69206d726f667461;
            uStack_3f8._0_1_ = 's';
            uStack_3f8._1_1_ = ' ';
            uStack_3f8._2_1_ = 'u';
            uStack_3f8._3_1_ = 'n';
            builtin_strncpy(acStack_3f4,"avai",4);
            goto LAB_00a6a2d2;
          }
          uStack_3f8._0_1_ = 'R';
          uStack_3f8._1_1_ = '\0';
          builtin_strncpy(local_410,"ERROR: UNKNO",0xc);
          uStack_404._0_1_ = 'W';
          uStack_404._1_1_ = 'N';
          uStack_404._2_1_ = ' ';
          uStack_404._3_1_ = 'G';
          local_400 = 0x4f5252452057464c;
        }
      }
    }
  }
  else {
    puVar2 = (uint *)FUN_0041d4c0(local_410,0x400,param_2,0,&stack0x0000000c);
    __stdio_common_vsprintf(*puVar2 | 2,puVar2[1]);
    uStack_11 = 0;
  }
LAB_00a6a2d2:
  if (DAT_00c73680 == 0) {
    lpTlsValue = (undefined4 *)&DAT_00c7de90;
  }
  else {
    if (DAT_00c74b78 != 1) {
      _wassert(L"tls->win32.allocated == GLFW_TRUE",
               L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\win32_thread.c"
               ,0x3f);
    }
    lpTlsValue = TlsGetValue(DAT_00c74b7c);
    if (lpTlsValue == (undefined4 *)0x0) {
      _Dst = (void *)(*DAT_00c73684)(0x408,DAT_00c73690);
      if (_Dst == (void *)0x0) {
        FUN_00a69f60(0x10005,0);
        lpTlsValue = (undefined4 *)0x0;
      }
      else {
        lpTlsValue = memset(_Dst,0,0x408);
      }
      if (DAT_00c74b78 != 1) {
        _wassert(L"tls->win32.allocated == GLFW_TRUE",
                 L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\win32_thread.c"
                 ,0x45);
      }
      TlsSetValue(DAT_00c74b7c,lpTlsValue);
      if (DAT_00c74b88 != 1) {
        _wassert(L"mutex->win32.allocated == GLFW_TRUE",
                 L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\win32_thread.c"
                 ,0x59);
      }
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c74b8c);
      *lpTlsValue = DAT_00c73c98;
      DAT_00c73c98 = lpTlsValue;
      if (DAT_00c74b88 != 1) {
        _wassert(L"mutex->win32.allocated == GLFW_TRUE",
                 L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\win32_thread.c"
                 ,0x5f);
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c74b8c);
    }
  }
  lpTlsValue[1] = param_1;
  pcVar3 = local_410;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar3[(int)((int)lpTlsValue + (7 - (int)local_410))] = cVar1;
  } while (cVar1 != '\0');
  if (DAT_00c7de7c != (code *)0x0) {
    (*DAT_00c7de7c)(param_1,local_410);
  }
  return;
}

