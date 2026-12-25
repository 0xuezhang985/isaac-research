/* Static decompiler output; not original source. Address 0x00413f90 */

/* Library Function - Single Match
    protected: virtual int __thiscall std::basic_stringbuf<char,struct std::char_traits<char>,class
   std::allocator<char> >::underflow(void)
   
   Library: Visual Studio 2019 Release */

int __thiscall
std::basic_stringbuf<char,std::char_traits<char>,std::allocator<char>_>::underflow
          (basic_stringbuf<char,std::char_traits<char>,std::allocator<char>_> *this)

{
  int *piVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  
  piVar1 = *(int **)(this + 0x1c);
  pbVar2 = (byte *)*piVar1;
  if (pbVar2 != (byte *)0x0) {
    if (pbVar2 < pbVar2 + **(int **)(this + 0x2c)) {
      return (uint)*pbVar2;
    }
    pbVar3 = (byte *)**(undefined4 **)(this + 0x20);
    if ((pbVar3 != (byte *)0x0) && (((byte)this[0x3c] & 4) == 0)) {
      pbVar5 = *(byte **)(this + 0x38);
      if (*(byte **)(this + 0x38) < pbVar3) {
        pbVar5 = pbVar3;
      }
      if (pbVar2 < pbVar5) {
        *(byte **)(this + 0x38) = pbVar5;
        iVar4 = *piVar1;
        *piVar1 = iVar4;
        **(int **)(this + 0x2c) = (int)pbVar5 - iVar4;
        return (uint)*(byte *)**(undefined4 **)(this + 0x1c);
      }
    }
  }
  return -1;
}

