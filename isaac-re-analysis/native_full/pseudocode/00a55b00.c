/* Static decompiler output; not original source. Address 0x00a55b00 */

void FUN_00a55b00(short *param_1,int param_2)

{
  short sVar1;
  undefined4 *in_ECX;
  
  *in_ECX = KAGE::Util::String::CharacterIterator<unsigned_short>::vftable;
  in_ECX[1] = param_1;
  in_ECX[2] = param_1;
  if (param_2 == -1) {
    sVar1 = *param_1;
    while (sVar1 != 0) {
      param_1 = param_1 + 1;
      in_ECX[2] = param_1;
      sVar1 = *param_1;
    }
    return;
  }
  in_ECX[2] = param_1 + param_2;
  return;
}

