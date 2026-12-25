/* Static decompiler output; not original source. Address 0x00aa0490 */

void FUN_00aa0490(void)

{
  uint uVar1;
  int *in_ECX;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint local_14;
  int local_10;
  int *local_c;
  uint local_8;
  
  local_14 = 0;
  local_c = in_ECX + 0x17;
  do {
    if (*local_c == 3) {
      local_8 = 0;
      alGetSourcei(in_ECX[0xd],0x1016,&local_8);
      uVar3 = 0;
      if (local_8 != 0) {
        do {
          local_10 = 0;
          alSourceUnqueueBuffers(in_ECX[0xd],1,&local_10);
          piVar2 = in_ECX + 0x11;
          uVar1 = 0;
          do {
            if (local_10 == *piVar2) {
              *(undefined1 *)(uVar1 + 0x54 + (int)in_ECX) = 1;
              break;
            }
            uVar1 = uVar1 + 1;
            piVar2 = piVar2 + 1;
          } while (uVar1 < 4);
          uVar3 = uVar3 + 1;
        } while (uVar3 < local_8);
      }
      if (*(char *)((int)in_ECX + local_14 + 0x54) != '\0') {
        *local_c = 0;
      }
    }
    piVar2 = in_ECX + 0x17;
    if (((char)in_ECX[0x24] == '\0') && (*local_c == 0)) {
      if (in_ECX[local_14 * 3 + 0x18] != 0) {
        iVar4 = (**(code **)(*in_ECX + 0x6c))(in_ECX[local_14 * 3 + 0x18]);
        if (iVar4 < 1) {
          in_ECX[local_14 * 3 + 0x17] = 0;
          if ((iVar4 == 0) && (*(char *)((int)in_ECX + 9) == '\0')) {
            *(undefined1 *)(in_ECX + 0x24) = 1;
          }
        }
        else {
          in_ECX[local_14 * 3 + 0x19] = iVar4;
          in_ECX[local_14 * 3 + 0x17] = 2;
        }
      }
      goto LAB_00aa0580;
    }
    local_14 = local_14 + 1;
    local_c = local_c + 3;
    if (3 < local_14) {
LAB_00aa0580:
      iVar4 = 4;
      do {
        if (*piVar2 == 2) {
          (**(code **)(*in_ECX + 4))(piVar2[1],piVar2[2]);
          *piVar2 = 3;
        }
        piVar2 = piVar2 + 3;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      (**(code **)(*in_ECX + 0x78))();
      return;
    }
  } while( true );
}

