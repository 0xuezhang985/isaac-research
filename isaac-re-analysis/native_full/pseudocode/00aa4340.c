/* Static decompiler output; not original source. Address 0x00aa4340 */

undefined4 FUN_00aa4340(int *param_1,int *param_2,int *param_3,int *param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int *in_EDX;
  int iVar5;
  int local_c;
  
  *(undefined4 *)(in_ECX + 0x5f4) = 0;
  *(undefined4 *)(in_ECX + 0x5f0) = 0;
  if (*(int *)(in_ECX + 0x70) == 0) {
    while (iVar2 = FUN_00aa19b0(), iVar2 != 0) {
      iVar2 = FUN_00aa1c60();
      if (iVar2 == 0) {
        if ((*(int *)(in_ECX + 0x60) != 0) && (*(int *)(in_ECX + 100) != *(int *)(in_ECX + 0x6c))) {
          _wassert(L"f->alloc.alloc_buffer_length_in_bytes == f->temp_offset",
                   L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\ogg.cpp",0xc5d
                  );
        }
        FUN_00aa08f0();
        iVar2 = FUN_00aa1c60();
        if (iVar2 == -1) {
          return 0;
        }
        if (*(int *)(in_ECX + 0x1a8) <= iVar2) {
          return 0;
        }
        *param_4 = iVar2;
        iVar2 = iVar2 * 3 + 0xd6;
        pcVar1 = (char *)(in_ECX + iVar2 * 2);
        if (*(char *)(in_ECX + iVar2 * 2) == '\0') {
          iVar2 = *(int *)(in_ECX + 0x80);
          local_c = 0;
          iVar5 = iVar2 >> 1;
        }
        else {
          iVar2 = *(int *)(in_ECX + 0x84);
          iVar3 = FUN_00aa1c60();
          local_c = FUN_00aa1c60();
          iVar5 = iVar2 >> 1;
          if ((*pcVar1 != '\0') && (iVar3 == 0)) {
            iVar4 = iVar2 - *(int *)(in_ECX + 0x80) >> 2;
            iVar3 = *(int *)(in_ECX + 0x80) + iVar2 >> 2;
            goto LAB_00aa4483;
          }
        }
        iVar4 = 0;
        iVar3 = iVar5;
LAB_00aa4483:
        *in_EDX = iVar4;
        *param_1 = iVar3;
        if ((*pcVar1 != '\0') && (local_c == 0)) {
          iVar5 = iVar2 * 3;
          iVar2 = iVar5 + *(int *)(in_ECX + 0x80) >> 2;
          iVar5 = iVar5 - *(int *)(in_ECX + 0x80) >> 2;
        }
        *param_2 = iVar5;
        *param_3 = iVar2;
        return 1;
      }
      if (*(char *)(in_ECX + 0x30) != '\0') {
        *(undefined4 *)(in_ECX + 0x74) = 0x23;
        return 0;
      }
      do {
        iVar2 = FUN_00aa1b10();
        *(undefined4 *)(in_ECX + 0x584) = 0;
      } while (iVar2 != -1);
      if (*(int *)(in_ECX + 0x70) != 0) {
        return 0;
      }
    }
  }
  return 0;
}

