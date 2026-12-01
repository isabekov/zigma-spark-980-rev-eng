// rea decompile_all
// name: FUN_003bd980
// address: 0x3bd980
// body: available
// range: 0x3bd980-0x3bd9c1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003bd980(undefined4 *param_1)

{
  byte *__nptr;
  ushort **ppuVar1;
  long lVar2;
  byte *pbVar3;
  uint uVar4;
  long *plVar5;
  
  __nptr = (byte *)getenv((char *)*param_1);
  if (__nptr != (byte *)0x0) {
    uVar4 = (uint)*__nptr;
    if (uVar4 != 0) {
      ppuVar1 = __ctype_b_loc();
      pbVar3 = __nptr;
      do {
        if ((-1 < (int)((uint)(*ppuVar1)[uVar4] << 0x14)) && (__nptr != pbVar3 || uVar4 != 0x2d)) {
          return;
        }
        pbVar3 = pbVar3 + 1;
        uVar4 = (uint)*pbVar3;
      } while (uVar4 != 0);
    }
    plVar5 = (long *)param_1[2];
    lVar2 = strtol((char *)__nptr,(char **)0x0,10);
    *plVar5 = lVar2;
  }
  return;
}

