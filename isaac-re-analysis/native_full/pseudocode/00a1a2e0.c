/* Static decompiler output; not original source. Address 0x00a1a2e0 */

undefined4 FUN_00a1a2e0(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  int iVar6;
  int local_c;
  int local_8;
  
  iVar3 = DAT_00c73ca8;
  puVar2 = DAT_00c73ca4;
  if (DAT_00c73680 == 0) {
    FUN_00a69f60(0x10001,0);
  }
  else {
    iVar6 = 0;
    if (0 < DAT_00c73ca8) {
      do {
        iVar1 = puVar2[iVar6];
        local_8 = 0;
        local_c = 0;
        if (iVar1 == 0) {
          _wassert(L"monitor != NULL",
                   L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\monitor.c"
                   ,0x149);
        }
        local_8 = 0;
        local_c = 0;
        if (DAT_00c73680 == 0) {
          FUN_00a69f60(0x10001,0);
        }
        else {
          (*DAT_00c736ec)(iVar1,&local_8,&local_c);
        }
        iVar1 = puVar2[iVar6];
        if (iVar1 == 0) {
          _wassert(L"monitor != NULL",
                   L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\monitor.c"
                   ,0x1c1);
        }
        if (DAT_00c73680 == 0) {
          FUN_00a69f60(0x10001,0);
          piVar5 = (int *)0x0;
        }
        else {
          iVar4 = (*DAT_00c736fc)(iVar1,iVar1 + 0x98U);
          piVar5 = (int *)(-(uint)(iVar4 != 0) & iVar1 + 0x98U);
        }
        if ((((local_8 < *(int *)(in_ECX + 0xd0)) && (*(int *)(in_ECX + 0xd0) < *piVar5 + local_8))
            && (local_c < *(int *)(in_ECX + 0xd4))) &&
           (*(int *)(in_ECX + 0xd4) < piVar5[1] + local_c)) {
          return puVar2[iVar6];
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar3);
    }
  }
  if (DAT_00c73680 == 0) {
    FUN_00a69f60(0x10001,0);
  }
  else if (DAT_00c73ca8 != 0) {
    return *DAT_00c73ca4;
  }
  return 0;
}

