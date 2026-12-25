/* Static decompiler output; not original source. Address 0x00a12430 */

/* WARNING: Removing unreachable block (ram,0x00a1260c) */
/* WARNING: Removing unreachable block (ram,0x00a1261b) */
/* WARNING: Removing unreachable block (ram,0x00a1262b) */
/* WARNING: Removing unreachable block (ram,0x00a12631) */

void FUN_00a12430(undefined4 param_1,uint param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  int *extraout_ECX;
  int *piVar3;
  undefined **local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b10b9d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = (**(code **)(*in_ECX + 8))(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  if (cVar1 == '\0') {
    FUN_00a112c0(0x10,"Attempting to set palette on an image that isn\'t indexed\n");
  }
  if (0x100 < param_2) {
    FUN_00a112c0(0x10,"Specified palette is larger than 256 texels in size\n");
  }
  if ((param_3 == (char *)0x0) &&
     (param_3 = (char *)in_ECX[0x11], (char *)in_ECX[0x11] == (char *)0x0)) {
    param_3 = "unknown";
    if ((char *)in_ECX[0x10] != (char *)0x0) {
      param_3 = (char *)in_ECX[0x10];
    }
  }
  FUN_00420a80(&DAT_00c943d8,"%s - Palette",param_3);
  if ((int *)in_ECX[0xb] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0xb] + 0x34))(1);
    in_ECX[0xb] = 0;
  }
  iVar2 = FUN_00a0f4c0(0x60);
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    FUN_00a69950();
    *extraout_ECX = (int)KAGE::Graphics::ImagePalette::vftable;
    extraout_ECX[2] = extraout_ECX[2] | 4;
    extraout_ECX[3] = extraout_ECX[3];
    piVar3 = extraout_ECX;
  }
  in_ECX[0xb] = (int)piVar3;
  local_14 = KAGE::Filesys::BufferedStream::vftable;
  local_8 = 0;
  cVar1 = (**(code **)(*piVar3 + 0x38))(&local_14,&DAT_00c943d8);
  if ((cVar1 == '\0') && ((int *)in_ECX[0xb] != (int *)0x0)) {
    (**(code **)(*(int *)in_ECX[0xb] + 0x34))(1);
    in_ECX[0xb] = 0;
  }
  piVar3 = (int *)in_ECX[0xb];
  if ((piVar3[0xc] != 0) || (piVar3[0xd] != 0)) {
    (**(code **)(*piVar3 + 0x44))(0,0);
    piVar3[0xc] = 0;
    piVar3[0xd] = 0;
    piVar3 = (int *)in_ECX[0xb];
  }
  if ((piVar3[0xe] != 1) || (piVar3[0xf] != 1)) {
    (**(code **)(*piVar3 + 0x48))(1,1);
    piVar3[0xe] = 1;
    piVar3[0xf] = 1;
  }
  ExceptionList = local_10;
  return;
}

