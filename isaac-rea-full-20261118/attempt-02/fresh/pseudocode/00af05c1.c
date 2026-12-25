/* Static decompiler output; not original source. Address 0x00af05c1 */

NTSTATUS BCryptGenRandom(BCRYPT_ALG_HANDLE hAlgorithm,PUCHAR pbBuffer,ULONG cbBuffer,ULONG dwFlags)

{
  NTSTATUS NVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00af05c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  NVar1 = BCryptGenRandom(hAlgorithm,pbBuffer,cbBuffer,dwFlags);
  return NVar1;
}

