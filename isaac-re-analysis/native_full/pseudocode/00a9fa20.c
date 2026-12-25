/* Static decompiler output; not original source. Address 0x00a9fa20 */

void FUN_00a9fa20(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  
  puVar1 = in_ECX + 5;
  *in_ECX = KAGE::Sound::SoundSourceBase::vftable;
  *(undefined2 *)(in_ECX + 2) = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  *puVar1 = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  puVar2 = (undefined4 *)FUN_00a0f4c0(8);
  puVar2[1] = 0;
  *puVar1 = puVar2;
  *puVar2 = puVar1;
  *in_ECX = KAGE::Sound::SoundSourcePlatformBase::vftable;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0x3f800000;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0x3f800000;
  return;
}

