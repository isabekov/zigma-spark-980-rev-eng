// rea decompile_all
// name: FUN_00061724
// address: 0x61724
// body: available
// range: 0x61724-0x6177f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00061724(void)

{
  size_t __size;
  void *__src;
  undefined4 *__msgp;
  int iVar1;
  
  __size = FUN_000a4718();
  __src = malloc(__size);
  FUN_000a47e8();
  iVar1 = DAT_00468b50;
  if (DAT_00468b50 != -1) {
    __msgp = malloc(__size + 8);
    memcpy(__msgp + 2,__src,__size);
    *__msgp = 0x11;
    __msgp[1] = __size;
    iVar1 = msgsnd(iVar1,__msgp,__size + 8,0x800);
    free(__msgp);
  }
  free(__src);
  return iVar1;
}

