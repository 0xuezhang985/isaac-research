/* Static decompiler output; not original source. Address 0x00a8c7e0 */

void FUN_00a8c7e0(void)

{
  void *pvVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *in_ECX;
  undefined4 *puVar4;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00b14b40;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = theoraplayer::VideoClip_Theora::vftable;
  if (in_ECX[0x101] != 0) {
    FUN_00adeb70(in_ECX[0x101],uVar3);
    FUN_00ae0010(in_ECX[0x100]);
    if (in_ECX[8] != 0) {
      FUN_00aacf20();
      pvVar1 = (void *)in_ECX[0x140];
      FUN_00aacae0();
      if ((void *)in_ECX[0x137] != (void *)0x0) {
        free((void *)in_ECX[0x137]);
      }
      if (pvVar1 != (void *)0x0) {
        puVar4 = (undefined4 *)((int)pvVar1 + 0xc);
        local_14 = 0;
        do {
          puVar2 = (undefined4 *)*puVar4;
          if ((void *)puVar2[2] != (void *)0x0) {
            free((void *)puVar2[2]);
          }
          *puVar2 = 0;
          puVar2[1] = 0;
          puVar2[2] = 0;
          puVar2[3] = 0;
          puVar2[4] = 0;
          if (local_14 != 7) {
            free((void *)*puVar4);
          }
          local_14 = local_14 + 1;
          puVar4 = puVar4 + 1;
        } while (local_14 < 0xf);
        free(pvVar1);
      }
      memset(in_ECX + 0x126,0,0x70);
    }
    if (in_ECX + 0x92 != (undefined4 *)0x0) {
      pvVar1 = (void *)in_ECX[0x92];
      if (pvVar1 != (void *)0x0) {
        free(pvVar1);
      }
      if ((void *)in_ECX[0x96] != (void *)0x0) {
        free((void *)in_ECX[0x96]);
      }
      if ((void *)in_ECX[0x97] != (void *)0x0) {
        free((void *)in_ECX[0x97]);
      }
      memset(in_ECX + 0x92,0,0x168);
    }
    FUN_00adf8f0(in_ECX + 0xfc);
    FUN_00adf950(in_ECX + 0xec);
    if (in_ECX + 0x38 != (undefined4 *)0x0) {
      pvVar1 = (void *)in_ECX[0x38];
      if (pvVar1 != (void *)0x0) {
        free(pvVar1);
      }
      if ((void *)in_ECX[0x3c] != (void *)0x0) {
        free((void *)in_ECX[0x3c]);
      }
      if ((void *)in_ECX[0x3d] != (void *)0x0) {
        free((void *)in_ECX[0x3d]);
      }
      memset(in_ECX + 0x38,0,0x168);
    }
    FUN_00aa9bb0();
    FUN_00aa9c20();
    if (in_ECX + 0x2c != (undefined4 *)0x0) {
      pvVar1 = (void *)in_ECX[0x2c];
      if (pvVar1 != (void *)0x0) {
        free(pvVar1);
      }
      in_ECX[0x2c] = 0;
      in_ECX[0x2d] = 0;
      in_ECX[0x2e] = 0;
      in_ECX[0x2f] = 0;
      *(undefined8 *)(in_ECX + 0x30) = 0;
      in_ECX[0x32] = 0;
    }
  }
  FUN_00aadc80();
  FUN_00a90a00();
  ExceptionList = local_10;
  return;
}

