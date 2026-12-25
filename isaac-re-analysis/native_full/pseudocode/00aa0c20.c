/* Static decompiler output; not original source. Address 0x00aa0c20 */

/* Library Function - Single Match
    int __cdecl cmpAddrMapByPos(void const *,void const *)
   
   Library: Visual Studio 2017 Release */

int __cdecl cmpAddrMapByPos(void *param_1,void *param_2)

{
  if (*(uint *)param_1 < *(uint *)param_2) {
    return -1;
  }
  return (uint)(*(uint *)param_2 < *(uint *)param_1);
}

