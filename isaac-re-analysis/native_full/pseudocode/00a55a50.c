/* Static decompiler output; not original source. Address 0x00a55a50 */

void FUN_00a55a50(char *param_1,int param_2)

{
  char cVar1;
  undefined4 *in_ECX;
  
  *in_ECX = KAGE::Util::String::CharacterIterator<char>::vftable;
  in_ECX[1] = param_1;
  in_ECX[2] = param_1;
  if (param_2 == -1) {
    cVar1 = *param_1;
    while (cVar1 != '\0') {
      param_1 = param_1 + 1;
      in_ECX[2] = param_1;
      cVar1 = *param_1;
    }
    *in_ECX = KAGE::Util::String::CharacterIteratorUTF8::vftable;
    return;
  }
  *in_ECX = KAGE::Util::String::CharacterIteratorUTF8::vftable;
  in_ECX[2] = param_1 + param_2;
  return;
}

