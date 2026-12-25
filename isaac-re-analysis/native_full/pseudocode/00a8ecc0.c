/* Static decompiler output; not original source. Address 0x00a8ecc0 */

void FUN_00a8ecc0(int param_1)

{
  char cVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  int *in_EDX;
  int iVar5;
  
  iVar5 = 0;
  iVar2 = *in_EDX;
  while (iVar2 != 0) {
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    switch(iVar2) {
    case 0:
      goto switchD_00a8ece9_caseD_0;
    case 1:
      FUN_00a62750();
      return;
    case 2:
      iVar2 = (*(code *)epoxy_wglGetCurrentDC)();
      if (iVar2 == 0) goto LAB_00a8f2d4;
      pcVar3 = (code *)(*(code *)epoxy_wglGetProcAddress)("wglGetExtensionsStringARB");
      if (pcVar3 == (code *)0x0) break;
      (*pcVar3)(iVar2);
LAB_00a8f2b4:
      cVar1 = FUN_00a62620();
      if (cVar1 != '\0') {
LAB_00a8f2d4:
        (*(code *)epoxy_wglGetProcAddress)("wglAllocateMemoryNV" + *(ushort *)(param_1 + iVar5 * 2))
        ;
        return;
      }
      goto switchD_00a8ece9_default;
    case 3:
      iVar2 = (*(code *)epoxy_wglGetCurrentDC)();
      if (iVar2 == 0) goto LAB_00a8f2d4;
      pcVar3 = (code *)(*(code *)epoxy_wglGetProcAddress)("wglGetExtensionsStringARB");
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(iVar2);
        goto LAB_00a8f2b4;
      }
      break;
    case 4:
      iVar2 = (*(code *)epoxy_wglGetCurrentDC)();
      if (iVar2 == 0) goto LAB_00a8f2d4;
      pcVar3 = (code *)(*(code *)epoxy_wglGetProcAddress)("wglGetExtensionsStringARB");
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(iVar2);
        goto LAB_00a8f2b4;
      }
      break;
    case 5:
      iVar2 = (*(code *)epoxy_wglGetCurrentDC)();
      if (iVar2 == 0) goto LAB_00a8f2d4;
      pcVar3 = (code *)(*(code *)epoxy_wglGetProcAddress)("wglGetExtensionsStringARB");
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(iVar2);
        goto LAB_00a8f2b4;
      }
      break;
    case 6:
      iVar2 = (*(code *)epoxy_wglGetCurrentDC)();
      if (iVar2 == 0) goto LAB_00a8f2d4;
      pcVar3 = (code *)(*(code *)epoxy_wglGetProcAddress)("wglGetExtensionsStringARB");
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(iVar2);
        goto LAB_00a8f2b4;
      }
      break;
    case 7:
      iVar2 = (*(code *)epoxy_wglGetCurrentDC)();
      if (iVar2 == 0) goto LAB_00a8f2d4;
      pcVar3 = (code *)(*(code *)epoxy_wglGetProcAddress)("wglGetExtensionsStringARB");
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(iVar2);
        goto LAB_00a8f2b4;
      }
      break;
    case 8:
      iVar2 = (*(code *)epoxy_wglGetCurrentDC)();
      if (iVar2 == 0) goto LAB_00a8f2d4;
      pcVar3 = (code *)(*(code *)epoxy_wglGetProcAddress)("wglGetExtensionsStringARB");
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(iVar2);
        goto LAB_00a8f2b4;
      }
      break;
    case 9:
      iVar2 = (*(code *)epoxy_wglGetCurrentDC)();
      if (iVar2 == 0) goto LAB_00a8f2d4;
      pcVar3 = (code *)(*(code *)epoxy_wglGetProcAddress)("wglGetExtensionsStringARB");
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(iVar2);
        goto LAB_00a8f2b4;
      }
      break;
    case 10:
      iVar2 = (*(code *)epoxy_wglGetCurrentDC)();
      if (iVar2 == 0) goto LAB_00a8f2d4;
      pcVar3 = (code *)(*(code *)epoxy_wglGetProcAddress)("wglGetExtensionsStringARB");
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(iVar2);
        goto LAB_00a8f2b4;
      }
      break;
    case 0xb:
      iVar2 = (*(code *)epoxy_wglGetCurrentDC)();
      if (iVar2 == 0) goto LAB_00a8f2d4;
      pcVar3 = (code *)(*(code *)epoxy_wglGetProcAddress)("wglGetExtensionsStringARB");
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(iVar2);
        goto LAB_00a8f2b4;
      }
      break;
    case 0xc:
      iVar2 = (*(code *)epoxy_wglGetCurrentDC)();
      if (iVar2 == 0) goto LAB_00a8f2d4;
      pcVar3 = (code *)(*(code *)epoxy_wglGetProcAddress)("wglGetExtensionsStringARB");
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(iVar2);
        goto LAB_00a8f2b4;
      }
      break;
    case 0xd:
      iVar2 = (*(code *)epoxy_wglGetCurrentDC)();
      if (iVar2 == 0) goto LAB_00a8f2d4;
      pcVar3 = (code *)(*(code *)epoxy_wglGetProcAddress)("wglGetExtensionsStringARB");
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(iVar2);
        goto LAB_00a8f2b4;
      }
      break;
    case 0xe:
      iVar2 = (*(code *)epoxy_wglGetCurrentDC)();
      if (iVar2 == 0) goto LAB_00a8f2d4;
      pcVar3 = (code *)(*(code *)epoxy_wglGetProcAddress)("wglGetExtensionsStringARB");
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(iVar2);
        goto LAB_00a8f2b4;
      }
      break;
    case 0xf:
      iVar2 = (*(code *)epoxy_wglGetCurrentDC)();
      if (iVar2 == 0) goto LAB_00a8f2d4;
      pcVar3 = (code *)(*(code *)epoxy_wglGetProcAddress)("wglGetExtensionsStringARB");
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(iVar2);
        goto LAB_00a8f2b4;
      }
      break;
    case 0x10:
      iVar2 = (*(code *)epoxy_wglGetCurrentDC)();
      if (iVar2 == 0) goto LAB_00a8f2d4;
      pcVar3 = (code *)(*(code *)epoxy_wglGetProcAddress)("wglGetExtensionsStringARB");
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(iVar2);
        goto LAB_00a8f2b4;
      }
      break;
    case 0x11:
      iVar2 = (*(code *)epoxy_wglGetCurrentDC)();
      if (iVar2 == 0) goto LAB_00a8f2d4;
      pcVar3 = (code *)(*(code *)epoxy_wglGetProcAddress)("wglGetExtensionsStringARB");
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(iVar2);
        goto LAB_00a8f2b4;
      }
      break;
    case 0x12:
      iVar2 = (*(code *)epoxy_wglGetCurrentDC)();
      if (iVar2 == 0) goto LAB_00a8f2d4;
      pcVar3 = (code *)(*(code *)epoxy_wglGetProcAddress)("wglGetExtensionsStringARB");
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(iVar2);
        goto LAB_00a8f2b4;
      }
      break;
    case 0x13:
      iVar2 = (*(code *)epoxy_wglGetCurrentDC)();
      if (iVar2 == 0) goto LAB_00a8f2d4;
      pcVar3 = (code *)(*(code *)epoxy_wglGetProcAddress)("wglGetExtensionsStringARB");
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(iVar2);
        goto LAB_00a8f2b4;
      }
      break;
    case 0x14:
      iVar2 = (*(code *)epoxy_wglGetCurrentDC)();
      if (iVar2 == 0) goto LAB_00a8f2d4;
      pcVar3 = (code *)(*(code *)epoxy_wglGetProcAddress)("wglGetExtensionsStringARB");
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(iVar2);
        goto LAB_00a8f2b4;
      }
      break;
    case 0x15:
      iVar2 = (*(code *)epoxy_wglGetCurrentDC)();
      if (iVar2 == 0) goto LAB_00a8f2d4;
      pcVar3 = (code *)(*(code *)epoxy_wglGetProcAddress)("wglGetExtensionsStringARB");
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(iVar2);
        goto LAB_00a8f2b4;
      }
      break;
    case 0x16:
      iVar2 = (*(code *)epoxy_wglGetCurrentDC)();
      if (iVar2 == 0) goto LAB_00a8f2d4;
      pcVar3 = (code *)(*(code *)epoxy_wglGetProcAddress)("wglGetExtensionsStringARB");
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(iVar2);
        goto LAB_00a8f2b4;
      }
      break;
    case 0x17:
      iVar2 = (*(code *)epoxy_wglGetCurrentDC)();
      if (iVar2 == 0) goto LAB_00a8f2d4;
      pcVar3 = (code *)(*(code *)epoxy_wglGetProcAddress)("wglGetExtensionsStringARB");
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(iVar2);
        goto LAB_00a8f2b4;
      }
      break;
    case 0x18:
      iVar2 = (*(code *)epoxy_wglGetCurrentDC)();
      if (iVar2 == 0) goto LAB_00a8f2d4;
      pcVar3 = (code *)(*(code *)epoxy_wglGetProcAddress)("wglGetExtensionsStringARB");
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(iVar2);
        goto LAB_00a8f2b4;
      }
      break;
    case 0x19:
      iVar2 = (*(code *)epoxy_wglGetCurrentDC)();
      if (iVar2 == 0) goto LAB_00a8f2d4;
      pcVar3 = (code *)(*(code *)epoxy_wglGetProcAddress)("wglGetExtensionsStringARB");
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(iVar2);
        goto LAB_00a8f2b4;
      }
      break;
    case 0x1a:
      iVar2 = (*(code *)epoxy_wglGetCurrentDC)();
      if (iVar2 == 0) goto LAB_00a8f2d4;
      pcVar3 = (code *)(*(code *)epoxy_wglGetProcAddress)("wglGetExtensionsStringARB");
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(iVar2);
        goto LAB_00a8f2b4;
      }
      break;
    case 0x1b:
      iVar2 = (*(code *)epoxy_wglGetCurrentDC)();
      if (iVar2 == 0) goto LAB_00a8f2d4;
      pcVar3 = (code *)(*(code *)epoxy_wglGetProcAddress)("wglGetExtensionsStringARB");
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(iVar2);
        goto LAB_00a8f2b4;
      }
      break;
    case 0x1c:
      iVar2 = (*(code *)epoxy_wglGetCurrentDC)();
      if (iVar2 == 0) goto LAB_00a8f2d4;
      pcVar3 = (code *)(*(code *)epoxy_wglGetProcAddress)("wglGetExtensionsStringARB");
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(iVar2);
        goto LAB_00a8f2b4;
      }
      break;
    case 0x1d:
      iVar2 = (*(code *)epoxy_wglGetCurrentDC)();
      if (iVar2 == 0) goto LAB_00a8f2d4;
      pcVar3 = (code *)(*(code *)epoxy_wglGetProcAddress)("wglGetExtensionsStringARB");
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(iVar2);
        goto LAB_00a8f2b4;
      }
      break;
    case 0x1e:
      iVar2 = (*(code *)epoxy_wglGetCurrentDC)();
      if (iVar2 == 0) goto LAB_00a8f2d4;
      pcVar3 = (code *)(*(code *)epoxy_wglGetProcAddress)("wglGetExtensionsStringARB");
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(iVar2);
        goto LAB_00a8f2b4;
      }
      break;
    case 0x1f:
      iVar2 = (*(code *)epoxy_wglGetCurrentDC)();
      if (iVar2 == 0) goto LAB_00a8f2d4;
      pcVar3 = (code *)(*(code *)epoxy_wglGetProcAddress)("wglGetExtensionsStringARB");
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(iVar2);
        goto LAB_00a8f2b4;
      }
      break;
    case 0x20:
      iVar2 = (*(code *)epoxy_wglGetCurrentDC)();
      if (iVar2 == 0) goto LAB_00a8f2d4;
      pcVar3 = (code *)(*(code *)epoxy_wglGetProcAddress)("wglGetExtensionsStringARB");
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(iVar2);
        goto LAB_00a8f2b4;
      }
      break;
    default:
      goto switchD_00a8ece9_default;
    }
    uVar4 = __acrt_iob_func(2,
                            "Implementation unexpectedly missing WGL_ARB_extensions_string.  Probably a libepoxy bug.\n"
                           );
    FUN_008c5d50(uVar4);
switchD_00a8ece9_default:
    iVar5 = iVar5 + 1;
    iVar2 = in_EDX[iVar5];
  }
switchD_00a8ece9_caseD_0:
                    /* WARNING: Subroutine does not return */
                    /* WARNING: This code block may not be properly labeled as switch case */
  abort();
}

