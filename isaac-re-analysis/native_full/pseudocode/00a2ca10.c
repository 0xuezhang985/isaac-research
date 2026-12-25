/* Static decompiler output; not original source. Address 0x00a2ca10 */

/* WARNING: Type propagation algorithm not settling */

void FUN_00a2ca10(int param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int *in_EDX;
  int iVar4;
  bool bVar5;
  
  iVar4 = 0;
  for (iVar3 = *in_EDX; iVar3 != 0; iVar3 = in_EDX[iVar3]) {
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    switch(iVar3) {
    case 0:
      goto switchD_00a2ca3b_caseD_0;
    case 1:
      if (((DAT_00c7de6c != 0) ||
          (pcVar2 = (char *)(*(code *)epoxy_glGetString)(0x1f02), pcVar2 == (char *)0x0)) ||
         (iVar3 = strncmp("OpenGL ES",pcVar2,9), iVar3 != 0)) goto switchD_00a2ca3b_caseD_169;
      goto switchD_00a2ca3b_default;
    case 2:
      if ((DAT_00c7de6c != 0) ||
         (((pcVar2 = (char *)(*(code *)epoxy_glGetString)(0x1f02), pcVar2 == (char *)0x0 ||
           (iVar3 = strncmp("OpenGL ES",pcVar2,9), iVar3 != 0)) &&
          ((DAT_00c7de6c != 0 || (iVar3 = FUN_00a62590(), 10 < iVar3))))))
      goto switchD_00a2ca3b_caseD_169;
      goto switchD_00a2ca3b_default;
    case 3:
      if ((DAT_00c7de6c != 0) ||
         (((pcVar2 = (char *)(*(code *)epoxy_glGetString)(0x1f02), pcVar2 == (char *)0x0 ||
           (iVar3 = strncmp("OpenGL ES",pcVar2,9), iVar3 != 0)) &&
          ((DAT_00c7de6c != 0 || (iVar3 = FUN_00a62590(), 0xb < iVar3)))))) goto LAB_00a2cb28;
      goto switchD_00a2ca3b_default;
    case 4:
      if ((DAT_00c7de6c != 0) ||
         (((pcVar2 = (char *)(*(code *)epoxy_glGetString)(0x1f02), pcVar2 == (char *)0x0 ||
           (iVar3 = strncmp("OpenGL ES",pcVar2,9), iVar3 != 0)) &&
          ((DAT_00c7de6c != 0 || (iVar3 = FUN_00a62590(), 0xc < iVar3)))))) goto LAB_00a2cb28;
      goto switchD_00a2ca3b_default;
    case 5:
      if ((DAT_00c7de6c != 0) ||
         (((pcVar2 = (char *)(*(code *)epoxy_glGetString)(0x1f02), pcVar2 == (char *)0x0 ||
           (iVar3 = strncmp("OpenGL ES",pcVar2,9), iVar3 != 0)) &&
          ((DAT_00c7de6c != 0 || (iVar3 = FUN_00a62590(), 0xd < iVar3)))))) goto LAB_00a2cb28;
      goto switchD_00a2ca3b_default;
    case 6:
      if ((DAT_00c7de6c != 0) ||
         (((pcVar2 = (char *)(*(code *)epoxy_glGetString)(0x1f02), pcVar2 == (char *)0x0 ||
           (iVar3 = strncmp("OpenGL ES",pcVar2,9), iVar3 != 0)) &&
          ((DAT_00c7de6c != 0 || (iVar3 = FUN_00a62590(), 0xe < iVar3)))))) goto LAB_00a2cb28;
      goto switchD_00a2ca3b_default;
    case 7:
      if ((DAT_00c7de6c != 0) ||
         (((pcVar2 = (char *)(*(code *)epoxy_glGetString)(0x1f02), pcVar2 == (char *)0x0 ||
           (iVar3 = strncmp("OpenGL ES",pcVar2,9), iVar3 != 0)) &&
          ((DAT_00c7de6c != 0 || (iVar3 = FUN_00a62590(), 0x13 < iVar3)))))) goto LAB_00a2cb28;
      goto switchD_00a2ca3b_default;
    case 8:
      if ((DAT_00c7de6c != 0) ||
         (((pcVar2 = (char *)(*(code *)epoxy_glGetString)(0x1f02), pcVar2 == (char *)0x0 ||
           (iVar3 = strncmp("OpenGL ES",pcVar2,9), iVar3 != 0)) &&
          ((DAT_00c7de6c != 0 || (iVar3 = FUN_00a62590(), 0x14 < iVar3)))))) goto LAB_00a2cb28;
      goto switchD_00a2ca3b_default;
    case 9:
      if ((DAT_00c7de6c != 0) ||
         (((pcVar2 = (char *)(*(code *)epoxy_glGetString)(0x1f02), pcVar2 == (char *)0x0 ||
           (iVar3 = strncmp("OpenGL ES",pcVar2,9), iVar3 != 0)) &&
          ((DAT_00c7de6c != 0 || (iVar3 = FUN_00a62590(), 0x1d < iVar3)))))) goto LAB_00a2cb28;
      goto switchD_00a2ca3b_default;
    case 10:
      if ((DAT_00c7de6c != 0) ||
         (((pcVar2 = (char *)(*(code *)epoxy_glGetString)(0x1f02), pcVar2 == (char *)0x0 ||
           (iVar3 = strncmp("OpenGL ES",pcVar2,9), iVar3 != 0)) &&
          ((DAT_00c7de6c != 0 || (iVar3 = FUN_00a62590(), 0x1e < iVar3)))))) goto LAB_00a2cb28;
      goto switchD_00a2ca3b_default;
    case 0xb:
      if ((DAT_00c7de6c != 0) ||
         (((pcVar2 = (char *)(*(code *)epoxy_glGetString)(0x1f02), pcVar2 == (char *)0x0 ||
           (iVar3 = strncmp("OpenGL ES",pcVar2,9), iVar3 != 0)) &&
          ((DAT_00c7de6c != 0 || (iVar3 = FUN_00a62590(), 0x1f < iVar3)))))) goto LAB_00a2cb28;
      goto switchD_00a2ca3b_default;
    case 0xc:
      if ((DAT_00c7de6c != 0) ||
         (((pcVar2 = (char *)(*(code *)epoxy_glGetString)(0x1f02), pcVar2 == (char *)0x0 ||
           (iVar3 = strncmp("OpenGL ES",pcVar2,9), iVar3 != 0)) &&
          ((DAT_00c7de6c != 0 || (iVar3 = FUN_00a62590(), 0x20 < iVar3)))))) goto LAB_00a2cb28;
      goto switchD_00a2ca3b_default;
    case 0xd:
      if ((DAT_00c7de6c != 0) ||
         (((pcVar2 = (char *)(*(code *)epoxy_glGetString)(0x1f02), pcVar2 == (char *)0x0 ||
           (iVar3 = strncmp("OpenGL ES",pcVar2,9), iVar3 != 0)) &&
          ((DAT_00c7de6c != 0 || (iVar3 = FUN_00a62590(), 0x27 < iVar3)))))) goto LAB_00a2cb28;
      goto switchD_00a2ca3b_default;
    case 0xe:
      if ((DAT_00c7de6c != 0) ||
         (((pcVar2 = (char *)(*(code *)epoxy_glGetString)(0x1f02), pcVar2 == (char *)0x0 ||
           (iVar3 = strncmp("OpenGL ES",pcVar2,9), iVar3 != 0)) &&
          ((DAT_00c7de6c != 0 || (iVar3 = FUN_00a62590(), 0x28 < iVar3)))))) goto LAB_00a2cb28;
      goto switchD_00a2ca3b_default;
    case 0xf:
      if ((DAT_00c7de6c != 0) ||
         (((pcVar2 = (char *)(*(code *)epoxy_glGetString)(0x1f02), pcVar2 == (char *)0x0 ||
           (iVar3 = strncmp("OpenGL ES",pcVar2,9), iVar3 != 0)) &&
          ((DAT_00c7de6c != 0 || (iVar3 = FUN_00a62590(), 0x29 < iVar3)))))) goto LAB_00a2cb28;
      goto switchD_00a2ca3b_default;
    case 0x10:
      if ((DAT_00c7de6c != 0) ||
         (((pcVar2 = (char *)(*(code *)epoxy_glGetString)(0x1f02), pcVar2 == (char *)0x0 ||
           (iVar3 = strncmp("OpenGL ES",pcVar2,9), iVar3 != 0)) &&
          ((DAT_00c7de6c != 0 || (iVar3 = FUN_00a62590(), 0x2a < iVar3)))))) goto LAB_00a2cb28;
      goto switchD_00a2ca3b_default;
    case 0x11:
      if ((DAT_00c7de6c != 0) ||
         (((pcVar2 = (char *)(*(code *)epoxy_glGetString)(0x1f02), pcVar2 == (char *)0x0 ||
           (iVar3 = strncmp("OpenGL ES",pcVar2,9), iVar3 != 0)) &&
          ((DAT_00c7de6c != 0 || (iVar3 = FUN_00a62590(), 0x2b < iVar3)))))) goto LAB_00a2cb28;
      goto switchD_00a2ca3b_default;
    case 0x12:
      if ((DAT_00c7de6c != 0) ||
         (((pcVar2 = (char *)(*(code *)epoxy_glGetString)(0x1f02), pcVar2 == (char *)0x0 ||
           (iVar3 = strncmp("OpenGL ES",pcVar2,9), iVar3 != 0)) &&
          ((DAT_00c7de6c != 0 || (iVar3 = FUN_00a62590(), 0x2c < iVar3)))))) goto LAB_00a2cb28;
      goto switchD_00a2ca3b_default;
    case 0x13:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x14:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x15:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x16:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x17:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x18:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x19:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x1a:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x1b:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x1c:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x1d:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x1e:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x1f:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x20:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x21:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x22:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x23:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x24:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x25:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x26:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x27:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x28:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x29:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x2a:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x2b:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x2c:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x2d:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x2e:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x2f:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x30:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x31:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x32:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x33:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x34:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x35:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x36:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x37:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x38:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x39:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x3a:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x3b:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x3c:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x3d:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x3e:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x3f:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x40:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x41:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x42:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x43:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x44:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x45:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x46:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x47:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x48:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x49:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x4a:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x4b:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x4c:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x4d:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x4e:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x4f:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x50:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x51:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x52:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x53:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x54:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x55:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x56:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x57:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x58:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x59:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x5a:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x5b:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x5c:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x5d:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x5e:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x5f:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x60:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x61:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x62:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 99:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 100:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x65:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x66:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x67:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x68:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x69:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x6a:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x6b:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x6c:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x6d:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x6e:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x6f:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x70:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x71:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x72:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x73:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x74:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x75:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x76:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x77:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x78:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x79:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x7a:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x7b:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x7c:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x7d:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x7e:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x7f:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x80:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x81:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x82:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x83:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x84:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x85:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x86:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x87:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x88:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x89:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x8a:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x8b:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x8c:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x8d:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x8e:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x8f:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x90:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x91:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x92:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x93:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x94:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x95:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x96:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x97:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x98:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x99:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x9a:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x9b:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x9c:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x9d:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x9e:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x9f:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xa0:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xa1:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xa2:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xa3:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xa4:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xa5:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xa6:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xa7:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xa8:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xa9:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xaa:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xab:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xac:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xad:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xae:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xaf:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xb0:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xb1:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xb2:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xb3:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xb4:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xb5:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xb6:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xb7:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xb8:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xb9:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xba:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xbb:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xbc:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xbd:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xbe:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xbf:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xc0:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xc1:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xc2:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xc3:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xc4:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xc5:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xc6:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 199:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 200:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xc9:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xca:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xcb:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xcc:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xcd:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xce:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xcf:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xd0:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xd1:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xd2:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xd3:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xd4:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xd5:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xd6:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xd7:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xd8:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xd9:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xda:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xdb:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xdc:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xdd:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xde:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xdf:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xe0:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xe1:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xe2:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xe3:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xe4:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xe5:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xe6:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xe7:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xe8:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xe9:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xea:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xeb:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xec:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xed:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xee:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xef:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xf0:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xf1:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xf2:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xf3:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xf4:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xf5:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xf6:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xf7:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xf8:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xf9:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xfa:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xfb:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xfc:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xfd:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xfe:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0xff:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x100:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x101:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x102:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x103:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x104:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x105:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x106:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x107:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x108:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x109:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x10a:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x10b:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x10c:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x10d:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x10e:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x10f:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x110:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x111:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x112:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x113:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x114:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x115:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x116:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x117:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x118:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x119:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x11a:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x11b:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x11c:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x11d:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x11e:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x11f:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x120:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x121:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x122:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x123:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x124:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x125:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x126:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x127:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x128:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x129:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x12a:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 299:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 300:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x12d:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x12e:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x12f:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x130:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x131:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x132:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x133:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x134:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x135:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x136:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x137:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x138:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x139:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x13a:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x13b:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x13c:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x13d:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x13e:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x13f:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x140:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x141:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x142:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x143:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x144:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x145:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x146:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x147:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x148:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x149:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x14a:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x14b:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x14c:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x14d:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x14e:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x14f:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x150:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x151:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x152:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x153:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x154:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x155:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x156:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x157:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x158:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x159:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x15a:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x15b:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x15c:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x15d:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x15e:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x15f:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x160:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x161:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x162:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x163:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x164:
      if (DAT_00c7de6c != 0) goto LAB_00a2cb28;
      cVar1 = FUN_00a62680();
      break;
    case 0x165:
      cVar1 = epoxy_is_desktop_gl();
      if (((cVar1 == '\0') && (iVar3 = FUN_00a62590(), 9 < iVar3)) &&
         (iVar3 = FUN_00a62590(), iVar3 < 0x14)) {
        FUN_00a624c0("glAccum" + *(ushort *)(param_1 + iVar4 * 2),1);
        return;
      }
      goto switchD_00a2ca3b_default;
    case 0x166:
      cVar1 = epoxy_is_desktop_gl();
      if ((cVar1 == '\0') && (iVar3 = FUN_00a62590(), 0x13 < iVar3)) {
        FUN_00a624c0("glAccum" + *(ushort *)(param_1 + iVar4 * 2),1);
        return;
      }
      goto switchD_00a2ca3b_default;
    case 0x167:
      cVar1 = epoxy_is_desktop_gl();
      if (cVar1 == '\0') {
        iVar3 = FUN_00a62590();
        bVar5 = SBORROW4(iVar3,0x1e);
        iVar3 = iVar3 + -0x1e;
LAB_00a3031c:
        if (bVar5 == iVar3 < 0) {
          FUN_00a62770();
          return;
        }
      }
      goto switchD_00a2ca3b_default;
    case 0x168:
      cVar1 = epoxy_is_desktop_gl();
      if (cVar1 == '\0') {
        iVar3 = FUN_00a62590();
        bVar5 = SBORROW4(iVar3,0x1f);
        iVar3 = iVar3 + -0x1f;
        goto LAB_00a3031c;
      }
      goto switchD_00a2ca3b_default;
    case 0x169:
switchD_00a2ca3b_caseD_169:
      FUN_00a624c0("glAccum" + *(ushort *)(param_1 + iVar4 * 2),1);
      return;
    default:
      goto switchD_00a2ca3b_default;
    }
    if (cVar1 != '\0') {
LAB_00a2cb28:
      (*(code *)epoxy_wglGetProcAddress)("glAccum" + *(ushort *)(param_1 + iVar4 * 2));
      return;
    }
switchD_00a2ca3b_default:
    iVar3 = iVar4 + 1;
    iVar4 = iVar4 + 1;
  }
switchD_00a2ca3b_caseD_0:
                    /* WARNING: Subroutine does not return */
                    /* WARNING: This code block may not be properly labeled as switch case */
  abort();
}

