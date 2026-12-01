// rea decompile_all
// name: FUN_00101f54
// address: 0x101f54
// body: available
// range: 0x101f54-0x102035 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00101f54(int *param_1,int *param_2)

{
  int *__src;
  int iVar1;
  int *__src_00;
  int *piVar2;
  size_t __n;
  bool bVar3;
  undefined1 auStack_1a4 [384];
  
  if ((param_1 == param_2) || (param_2 == param_1 + 0x5f)) {
    return;
  }
  __n = 0x17c;
  __src = param_1;
  piVar2 = param_1 + 0xbe;
  do {
    while( true ) {
      iVar1 = __src[0x5f];
      __src_00 = __src + 0x5f;
      HintPreloadData(__src + 0x17c);
      if (*param_1 <= iVar1) break;
      memcpy(auStack_1a4,__src_00,0x17c);
      if (((int)__n >> 2) * -0x2b1da461 != 0) {
        memmove((void *)((0x17c - __n) + (int)__src_00),param_1,__n);
      }
      memcpy(param_1,auStack_1a4,0x17c);
      bVar3 = param_2 == piVar2;
      __n = __n + 0x17c;
      __src = __src_00;
      piVar2 = piVar2 + 0x5f;
      if (bVar3) {
        return;
      }
    }
    memcpy(auStack_1a4,__src_00,0x17c);
    if (iVar1 < *__src) {
      while( true ) {
        memcpy(__src + 0x5f,__src,0x17c);
        if (__src[-0x5f] <= iVar1) break;
        __src = __src + -0x5f;
      }
    }
    else {
      __src = __src_00;
    }
    memcpy(__src,auStack_1a4,0x17c);
    bVar3 = param_2 != piVar2;
    __n = __n + 0x17c;
    __src = __src_00;
    piVar2 = piVar2 + 0x5f;
  } while (bVar3);
  return;
}

