/* Static decompiler output; not original source. Address 0x00aa2310 */

undefined4 FUN_00aa2310(int param_1,int param_2,int *param_3,int *param_4,int param_5,int param_6)

{
  int iVar1;
  int *piVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  int *in_EDX;
  int iVar6;
  int iVar7;
  float local_18;
  int local_10;
  int local_c;
  
  iVar6 = *param_3;
  local_c = *in_EDX;
  iVar5 = *param_4;
  if (*(char *)((int)in_EDX + 0x15) == '\0') {
LAB_00aa256c:
    *(undefined4 *)(in_ECX + 0x74) = 0x15;
    return 0;
  }
  do {
    if (param_6 < 1) {
      *param_3 = iVar6;
      *param_4 = iVar5;
      return 1;
    }
    local_18 = 0.0;
    if (*(int *)(in_ECX + 0x584) < 10) {
      if (*(int *)(in_ECX + 0x584) == 0) {
        *(undefined4 *)(in_ECX + 0x580) = 0;
      }
      do {
        if (((*(int *)(in_ECX + 0x578) != 0) && (*(char *)(in_ECX + 0x570) == '\0')) ||
           (iVar4 = FUN_00aa1b10(), iVar4 == -1)) break;
        *(int *)(in_ECX + 0x580) =
             *(int *)(in_ECX + 0x580) + (iVar4 << ((byte)*(int *)(in_ECX + 0x584) & 0x1f));
        iVar4 = *(int *)(in_ECX + 0x584) + 8;
        *(int *)(in_ECX + 0x584) = iVar4;
      } while (iVar4 < 0x19);
    }
    local_10 = (int)*(short *)((int)in_EDX + (*(uint *)(in_ECX + 0x580) & 0x3ff) * 2 + 0x24);
    if (local_10 < 0) {
      local_10 = FUN_00aa1dc0();
    }
    else {
      bVar3 = *(byte *)(in_EDX[2] + local_10);
      piVar2 = (int *)(in_ECX + 0x584);
      *piVar2 = *piVar2 - (uint)bVar3;
      *(uint *)(in_ECX + 0x580) = *(uint *)(in_ECX + 0x580) >> (bVar3 & 0x1f);
      if (*piVar2 < 0) {
        *(undefined4 *)(in_ECX + 0x584) = 0;
        local_10 = -1;
      }
    }
    if ((*(char *)((int)in_EDX + 0x17) != '\0') && (in_EDX[0x20b] <= local_10)) {
      _wassert(L"!c->sparse || z < c->sorted_entries",
               L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\ogg.cpp",0x70f);
    }
    if (local_10 < 0) {
      if ((*(char *)(in_ECX + 0x570) == '\0') && (*(int *)(in_ECX + 0x578) != 0)) {
        return 0;
      }
      goto LAB_00aa256c;
    }
    if (param_2 * param_5 < iVar5 * param_2 + local_c + iVar6) {
      local_c = (param_5 - iVar5) * param_2 + iVar6;
    }
    if (*(char *)((int)in_EDX + 0x16) == '\0') {
      if (0 < local_c) {
        iVar4 = *in_EDX * local_10 * 4;
        iVar7 = iVar5;
        local_18 = (float)local_c;
        do {
          iVar5 = *(int *)(param_1 + iVar6 * 4);
          *(float *)(iVar5 + iVar7 * 4) =
               *(float *)(iVar4 + in_EDX[7]) + 0.0 + *(float *)(iVar5 + iVar7 * 4);
          iVar1 = iVar6 + 1;
          iVar5 = iVar7 + 1;
          if (iVar1 != param_2) {
            iVar5 = iVar7;
          }
          iVar6 = 0;
          if (iVar1 != param_2) {
            iVar6 = iVar1;
          }
          iVar4 = iVar4 + 4;
          local_18 = (float)((int)local_18 + -1);
          iVar7 = iVar5;
        } while (local_18 != 0.0);
      }
    }
    else if (0 < local_c) {
      iVar4 = *in_EDX * local_10 * 4;
      iVar7 = iVar5;
      local_10 = local_c;
      do {
        iVar1 = iVar6 + 1;
        local_18 = local_18 + *(float *)(iVar4 + in_EDX[7]);
        iVar6 = *(int *)(param_1 + iVar6 * 4);
        *(float *)(iVar6 + iVar7 * 4) = local_18 + *(float *)(iVar6 + iVar7 * 4);
        iVar5 = iVar7 + 1;
        if (iVar1 != param_2) {
          iVar5 = iVar7;
        }
        iVar6 = 0;
        if (iVar1 != param_2) {
          iVar6 = iVar1;
        }
        iVar4 = iVar4 + 4;
        local_10 = local_10 + -1;
        iVar7 = iVar5;
      } while (local_10 != 0);
    }
    param_6 = param_6 - local_c;
  } while( true );
}

