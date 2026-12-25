/* Static decompiler output; not original source. Address 0x00aa7e80 */

void FUN_00aa7e80(int param_1,int param_2,int param_3,int param_4)

{
  int in_ECX;
  int iVar1;
  uint uVar2;
  undefined4 *in_EDX;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  float fVar6;
  
  if (((in_ECX == param_1) || (2 < in_ECX)) || (6 < param_1)) {
    if (in_ECX < param_1) {
      param_1 = in_ECX;
    }
    if (0 < param_4) {
      param_3 = param_3 << 2;
      do {
        iVar4 = 0;
        if (0 < param_1) {
          do {
            fVar6 = *(float *)(*(int *)(param_2 + iVar4 * 4) + param_3) + 384.0;
            iVar1 = (int)fVar6 + -0x43c00000;
            if (0xffff < (int)fVar6 + 0xbc408000U) {
              iVar1 = (iVar1 >> 0x1f & 0xffff0001U) + 0x7fff;
            }
            *(short *)in_EDX = (short)iVar1;
            iVar4 = iVar4 + 1;
            in_EDX = (undefined4 *)((int)in_EDX + 2);
          } while (iVar4 < param_1);
        }
        if (iVar4 < in_ECX) {
          uVar3 = in_ECX - iVar4;
          puVar5 = in_EDX;
          for (uVar2 = (uVar3 & 0x7fffffff) >> 1; uVar2 != 0; uVar2 = uVar2 - 1) {
            *puVar5 = 0;
            puVar5 = puVar5 + 1;
          }
          in_EDX = (undefined4 *)((int)in_EDX + uVar3 * 2);
          for (uVar2 = (uint)((uVar3 & 1) != 0); uVar2 != 0; uVar2 = uVar2 - 1) {
            *(undefined2 *)puVar5 = 0;
            puVar5 = (undefined4 *)((int)puVar5 + 2);
          }
        }
        param_3 = param_3 + 4;
        param_4 = param_4 + -1;
      } while (param_4 != 0);
    }
  }
  else if ((in_ECX == 2) ||
          (_wassert(L"buf_c == 2",
                    L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\ogg.cpp",
                    0x1441), 0 < in_ECX)) {
    do {
      FUN_00aa7a10(param_2,param_3,param_4);
      in_ECX = in_ECX + -1;
    } while (in_ECX != 0);
    return;
  }
  return;
}

