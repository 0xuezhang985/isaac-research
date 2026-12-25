/* Static decompiler output; not original source. Address 0x0078dc60 */

void FUN_0078dc60(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  int extraout_EDX;
  int extraout_EDX_00;
  float fVar3;
  undefined4 uVar4;
  float local_8;
  
  if (*(char *)(in_ECX + 0x171) != '\0') {
    cVar1 = FUN_007cb580();
    if (cVar1 == '\0') {
      if (*(int *)(in_ECX + 0x122c) < 0) {
        iVar2 = FUN_0040b220(0);
        local_8 = *(float *)(iVar2 + 0x54);
        if (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) {
          fVar3 = local_8;
          cVar1 = FUN_0090b100(*(undefined4 *)(in_ECX + 0x1618));
          if (cVar1 == '\0') {
            FUN_0040b220(0);
            FUN_00925df0();
            *(float *)(extraout_EDX_00 + 0x54) = fVar3 * local_8;
          }
        }
        FUN_0040a140(0,param_1,&DAT_00c7b640,&DAT_00c7b640);
        uVar4 = 0;
      }
      else {
        iVar2 = FUN_0040b220(*(undefined4 *)(in_ECX + 0x1230));
        local_8 = *(float *)(iVar2 + 0x54);
        if (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) {
          fVar3 = local_8;
          cVar1 = FUN_0090b100(*(undefined4 *)(in_ECX + 0x1618));
          if (cVar1 == '\0') {
            FUN_0040b220(*(undefined4 *)(in_ECX + 0x1230));
            FUN_00925df0();
            *(float *)(extraout_EDX + 0x54) = fVar3 * local_8;
          }
        }
        FUN_0040a140(*(undefined4 *)(in_ECX + 0x1230),param_1,&DAT_00c7b640,&DAT_00c7b640);
        uVar4 = *(undefined4 *)(in_ECX + 0x1230);
      }
      iVar2 = FUN_0040b220(uVar4);
      *(float *)(iVar2 + 0x54) = local_8;
    }
  }
  return;
}

